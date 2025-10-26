//
// Created by Christopher Vaughn on 10/24/25.
//

#ifndef CIRCULARTEMPLATEDLIST_LINKEDLIST_H
#define CIRCULARTEMPLATEDLIST_LINKEDLIST_H

#include "Media.h"
#include <iostream>

template <typename T>
struct Node {
    T* data;
    Node* next;

    // Constructor initializes data and pointer
    Node(T* media) : data(media), next(nullptr) {}
};

template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* current; // this will be used to play the current song or the next song, etc...
public:
    // Constructor: Initializes an empty list
    LinkedList() : head(nullptr), tail(nullptr), current(nullptr)  {}

    // Destructor: Cleans up all nodes and the Media objects they point to.
    ~LinkedList() {
        Node<T>* currentNode = head;
        Node<T>* next_node = nullptr;

        do {
            next_node = currentNode->next;
            delete currentNode->data;
            delete currentNode;
            currentNode = next_node;
        } while (currentNode != head);

        head = nullptr; // Ensure head is reset
        tail = nullptr;
        current = nullptr;
        std::cout << "\n[Playlist cleanup complete. All memory deallocated.]" << std::endl;
    }

    // Insertion: Adds a new Media pointer to the end of the list.
    void insert(Media* newMedia) {
        Node<T>* newNode = new Node(newMedia);

        if (head == nullptr) {
            // Case 1: List is empty. New node becomes the head.
            head = newNode;
            tail = newNode;
            tail->next = head;
            current = head;
        } else {
            // Case 2: Add the new node to the end.
            newNode->next = tail->next;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Traversal: Displays all media items in the list.
    void displayList() const {
        if (head == nullptr) {
            std::cout << "\n[Playlist is empty.]" << std::endl;
            return;
        }

        std::cout << "\n--- Current Playlist ---" << std::endl;
        Node<T>* currentSong = head;
        int index = 1;
        do { 
            // Polymorphism in action: calls the specific toString() method for Song or Podcast
            std::cout << index++ << ". " << currentSong->data->toString() << std::endl;
            currentSong = currentSong->next;
        } while (currentSong != head);
        std::cout << "------------------------" << std::endl;
    }

    // Simple play method for demonstration (students will expand this later)
    void playCurrent() const {
        if (current != nullptr) {
            current->data->play(); // Calls the virtual play() method
        } else {
            std::cout << "[Playlist is empty. Nothing to play.]" << std::endl;
        }
    }

    void playNext() {
        current = current->next;
        playCurrent();
    }
};

#endif //CIRCULARTEMPLATEDLIST_LINKEDLIST_H

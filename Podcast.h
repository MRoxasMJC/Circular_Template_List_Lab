//
// Created by Christopher Vaughn on 10/24/25.
//

#ifndef CIRCULARTEMPLATEDLIST_PODCAST_H
#define CIRCULARTEMPLATEDLIST_PODCAST_H

#include <iostream>
#include "Media.h"

// NOTE: Since `Podcast` represents a single episode,
// The data member episodeTitle was removed.
// `episodeTitle` is redundant because `title` (from Media) already serves
// as a valid episode title. `episodeTitle` would also be an uninitialized string,
// resulting in an empty field when calling toString() or play(). Furthermore,
// the constructor now initializes episodeNumber.

// Represents a podcast episode, showing how multiple types can share the list.
class Podcast : public Media {
private:
    std::string host;
    int episodeNumber;
public:
    // Constructor
    Podcast(const std::string& t, const std::string& h, const int d, const int e)
    : Media(t, d), host(h), episodeNumber(e) {};

    // Override toString() from the Media base class.
    std::string toString() const override;

    // Override play() to provide Podcast-specific behavior.
    void play() const override;
};

#endif //CIRCULARTEMPLATEDLIST_PODCAST_H
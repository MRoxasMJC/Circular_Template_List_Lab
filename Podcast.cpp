//
// Created by Christopher Vaughn on 10/24/25.
//

#include "Podcast.h"
#include <sstream>
// Override toString() from the Media base class.
std::string Podcast::toString() const {
    std::stringstream ss;
    ss << "Podcast: " << title
       << " | Host: " << host
       << " | Ep #: " << episodeNumber
       << " | Duration: " << durationSeconds / 60 << "m " << durationSeconds % 60 << 's' ;
    return ss.str();
}

// Override play() to provide Podcast-specific behavior.
void Podcast::play() const {
    std::cout << "🎙️ Resuming episode " << episodeNumber << ": " << getTitle() << " 🎙️" << std::endl;
}


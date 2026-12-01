#ifndef MEDIAPLAYER_HPP
#define MEDIAPLAYER_HPP

#include "Volume.hpp"

class MediaPlayer
{
public:
    MediaPlayer();
    MediaPlayer(int level, bool muted);
    void setVolume(int level);
    void volumeUp();
    void volumeDown();
    void mute();
    void unmute();
    int getVolume() const;
    int getEffectiveVolume() const;
    void displayVolume() const;

private:
    Volume m_volume;
};

#endif

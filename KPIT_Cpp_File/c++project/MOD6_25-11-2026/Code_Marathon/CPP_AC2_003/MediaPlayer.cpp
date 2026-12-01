#include "MediaPlayer.hpp"

MediaPlayer::MediaPlayer() : m_volume()
{
}

MediaPlayer::MediaPlayer(int level, bool muted) : m_volume(level, muted)
{
}

void MediaPlayer::setVolume(int level)
{
    m_volume = level;
}

void MediaPlayer::volumeUp()
{
    ++m_volume;
}

void MediaPlayer::volumeDown()
{
    --m_volume;
}

void MediaPlayer::mute()
{
    m_volume.mute();
}

void MediaPlayer::unmute()
{
    m_volume.unmute();
}

int MediaPlayer::getVolume() const
{
    return static_cast<int>(m_volume);
}

int MediaPlayer::getEffectiveVolume() const
{
    return m_volume.effectiveLevel();
}

void MediaPlayer::displayVolume() const
{
    std::cout << m_volume << std::endl;
}

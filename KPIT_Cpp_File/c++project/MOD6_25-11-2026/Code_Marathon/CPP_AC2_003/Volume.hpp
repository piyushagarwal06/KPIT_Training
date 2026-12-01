#ifndef VOLUME_HPP
#define VOLUME_HPP

#include <iostream>

class Volume
{
public:
    Volume();
    explicit Volume(int level, bool muted = false);
    Volume& operator=(int level);
    Volume& operator++();
    Volume& operator--();
    explicit operator int() const;
    void mute();
    void unmute();
    bool isMuted() const;
    int effectiveLevel() const;
    friend std::ostream& operator<<(std::ostream& out, const Volume& volume);

private:
    int m_level;
    bool m_muted;
    static int clampLevel(int level);
};

#endif

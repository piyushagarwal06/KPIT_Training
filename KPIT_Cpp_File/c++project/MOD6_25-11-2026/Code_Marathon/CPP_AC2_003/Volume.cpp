#include "Volume.hpp"

Volume::Volume() : m_level(40), m_muted(false)
{
}

Volume::Volume(int level, bool muted) : m_level(clampLevel(level)), m_muted(muted)
{
}

Volume& Volume::operator=(int level)
{
    m_level = clampLevel(level);
    return *this;
}

Volume& Volume::operator++()
{
    m_level = clampLevel(m_level + 5);
    return *this;
}

Volume& Volume::operator--()
{
    m_level = clampLevel(m_level - 5);
    return *this;
}

Volume::operator int() const
{
    return m_level;
}

void Volume::mute()
{
    m_muted = true;
}

void Volume::unmute()
{
    m_muted = false;
}

bool Volume::isMuted() const
{
    return m_muted;
}

int Volume::effectiveLevel() const
{
    return m_muted ? 0 : m_level;
}

int Volume::clampLevel(int level)
{
    if (level < 0)
    {
        return 0;
    }
    if (level > 100)
    {
        return 100;
    }
    return level;
}

std::ostream& operator<<(std::ostream& out, const Volume& volume)
{
    out << "Volume: " << volume.m_level << "%"
        << " | Muted: " << (volume.m_muted ? "yes" : "no")
        << " | Output: " << volume.effectiveLevel() << "%";
    return out;
}

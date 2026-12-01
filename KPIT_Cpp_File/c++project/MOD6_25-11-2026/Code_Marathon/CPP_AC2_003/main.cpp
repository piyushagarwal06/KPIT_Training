#include <iostream>

#include "MediaPlayer.hpp"
#include "Volume.hpp"

int main()
{
    std::cout << "TC01 Default construction" << std::endl;
    MediaPlayer p1;
    std::cout << "  new MediaPlayer() -> selected " << p1.getVolume()
              << ", effective " << p1.getEffectiveVolume() << std::endl;

    std::cout << "TC02 Parameterized construction" << std::endl;
    MediaPlayer p2(65, true);
    std::cout << "  MediaPlayer(65, true) -> selected " << p2.getVolume()
              << ", effective " << p2.getEffectiveVolume() << " (muted)" << std::endl;

    std::cout << "TC03 Mute called twice" << std::endl;
    MediaPlayer p3(65, false);
    p3.mute();
    p3.mute();
    std::cout << "  mute() twice at level 65 -> ";
    p3.displayVolume();
    std::cout << "  selected still " << p3.getVolume()
              << ", effective " << p3.getEffectiveVolume() << std::endl;

    std::cout << "TC04 Adjust while muted" << std::endl;
    MediaPlayer p4(65, false);
    p4.mute();
    p4.setVolume(70);
    p4.volumeUp();
    std::cout << "  muted, set 70 then ++ -> selected " << p4.getVolume()
              << ", effective " << p4.getEffectiveVolume() << std::endl;
    p4.unmute();
    std::cout << "  after unmute -> selected " << p4.getVolume()
              << ", effective " << p4.getEffectiveVolume() << std::endl;

    std::cout << "TC05 Raise volume" << std::endl;
    MediaPlayer p5;
    p5.volumeUp();
    std::cout << "  40 after one ++ -> " << p5.getVolume() << "%"
              << " (effective " << p5.getEffectiveVolume() << "%)" << std::endl;

    std::cout << "TC06 Lower volume" << std::endl;
    MediaPlayer p6;
    p6.volumeDown();
    std::cout << "  40 after one -- -> " << p6.getVolume() << "%"
              << " (effective " << p6.getEffectiveVolume() << "%)" << std::endl;

    std::cout << "TC07 Conversion and display" << std::endl;
    Volume v7(65, true);
    std::cout << "  static_cast<int>(v) = " << static_cast<int>(v7) << std::endl;
    std::cout << "  stream v = " << v7 << std::endl;

    std::cout << "TC08 Upper boundary" << std::endl;
    Volume v8(130);
    std::cout << "  Volume v(130) -> " << v8 << std::endl;
    v8 = 98;
    ++v8;
    std::cout << "  v = 98 then ++v -> " << v8 << std::endl;

    std::cout << "TC09 Lower boundary" << std::endl;
    Volume v9(50, false);
    v9 = -10;
    std::cout << "  v = -10 -> " << v9 << std::endl;
    v9 = 3;
    --v9;
    std::cout << "  v = 3 then --v -> " << v9 << std::endl;

    return 0;
}
// #include <iostream>

// #include "MediaPlayer.hpp"
// #include "Volume.hpp"

// int main()
// {
//     std::cout << "TC01 Default construction" << std::endl;
//     MediaPlayer p1;
//     p1.displayVolume();

//     std::cout << std::endl;

//     std::cout << "TC02 Parameterized construction" << std::endl;
//     MediaPlayer p2(65, true);
//     p2.displayVolume();

//     std::cout << std::endl;

//     std::cout << "TC03 Mute" << std::endl;
//     MediaPlayer p3(65, false);
//     p3.mute();
//     p3.mute();
//     p3.displayVolume();

//     std::cout << std::endl;

//     std::cout << "TC04 Adjust while muted" << std::endl;
//     MediaPlayer p4(65, false);
//     p4.mute();
//     p4.setVolume(70);
//     p4.volumeUp();
//     p4.displayVolume();
//     p4.unmute();
//     p4.displayVolume();

//     std::cout << std::endl;


//     std::cout << "TC05 Raise volume" << std::endl;
//     MediaPlayer p5;
//     p5.volumeUp();
//     p5.displayVolume();


//     std::cout << std::endl;


//     std::cout << "TC06 Lower volume" << std::endl;
//     MediaPlayer p6;
//     p6.volumeDown();
//     p6.displayVolume();

//     std::cout << std::endl;

//     std::cout << "TC07 Conversion and display" << std::endl;
//     Volume v7(65, true);
//     std::cout << "Conversion: " << static_cast<int>(v7) << std::endl;
//     std::cout << v7 << std::endl;

//     std::cout << std::endl;

//     std::cout << "TC08 Upper boundary" << std::endl;
//     Volume v8(130);
//     std::cout << v8 << std::endl;
//     v8 = 98;
//     ++v8;
//     std::cout << v8 << std::endl;

// std::cout << std::endl;

//     std::cout << "TC09 Lower boundary" << std::endl;
//     Volume v9(50, false);
//     v9 = -10;
//     std::cout << v9 << std::endl;
//     v9 = 3;
//     --v9;
//     std::cout << v9 << std::endl;

//     return 0;
// }

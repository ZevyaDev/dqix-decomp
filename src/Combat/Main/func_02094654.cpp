#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02094654_968 = 0x138 };
#else
enum { Enum_02094654_968 = 0x3c8 };
#endif

struct Struct_02094654 {
    char unknown_0_[Enum_02094654_968];
    unsigned char unknown_3c8_0_ : 7;
    unsigned char unknown_3c8_7_ : 1;
};
struct Struct_02094654_2 { unsigned int unknown_0_; unsigned short unknown_4_; };
extern "C" int GetOBJCharBoundaryShift_0209378c(int);
extern "C" unsigned int GetOBJVRAMSize_020937f0(int);
extern "C" int GetWirelessSignalStrength_020d4ac8(void);
extern "C" Struct_02094654_2* func_02093704(int);
extern "C" void func_020946f8(Struct_02094654_2*, int, int, int, int, int, int, int, int, int, int, int);

// USA: DrawWirelessSignalIcon_02094654
extern "C" ARM void DrawWirelessSignalIcon_02094654(Struct_02094654* noticeQueue) {
    int boundaryShift = GetOBJCharBoundaryShift_0209378c(noticeQueue->unknown_3c8_7_);
    unsigned int vramSize = GetOBJVRAMSize_020937f0(noticeQueue->unknown_3c8_7_);
    if (vramSize) {
        unsigned int tileIndex = (vramSize - 0xa00) >> boundaryShift;
        int tilesPerFrame = 0x80 >> boundaryShift;
        int signalStrength = GetWirelessSignalStrength_020d4ac8();
        Struct_02094654_2* oamEntry = func_02093704(noticeQueue->unknown_3c8_7_);
        tileIndex += signalStrength * tilesPerFrame;
        func_020946f8(oamEntry, 0, 0, 0, 0, 0, 0, 0x40000000, 0, tileIndex, 15, 0);
    }
}

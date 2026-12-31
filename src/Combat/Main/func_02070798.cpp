#include <globaldefs.h>

// USA: WriteVertex_02070798
extern "C" ARM void WriteVertex_02070798(int x, int y, int z) {
    *(volatile unsigned int*)0x400048c = (x & 0xffff) | ((unsigned short)y << 16);
    *(volatile unsigned int*)0x400048c = z & 0xffff;
}

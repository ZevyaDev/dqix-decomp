#include <globaldefs.h>

// USA: DrawRect_020292ec
extern "C" ARM void DrawRect_020292ec(int x, int y, int width, int height, int color) {
    *(volatile unsigned int*)0x4000444 = 0;
    *(volatile unsigned int*)0x4000454 = 0;
    *(volatile unsigned int*)0x4000470 = x << 12;
    *(volatile unsigned int*)0x4000470 = y << 12;
    *(volatile unsigned int*)0x4000470 = 0x3ff000;
    *(volatile unsigned int*)0x400046c = width << 12;
    *(volatile unsigned int*)0x400046c = height << 12;
    *(volatile unsigned int*)0x400046c = 0x1000;
    *(volatile unsigned int*)0x4000500 = 1;
    *(volatile unsigned int*)0x4000480 = color & 0xffff;
    *(volatile unsigned int*)0x400048c = 0;
    *(volatile unsigned int*)0x400048c = 0x1000;
    *(volatile unsigned int*)0x400048c = 0x1000;
    *(volatile unsigned int*)0x400048c = 0x1000;
    *(volatile unsigned int*)0x400048c = 0x10001000;
    *(volatile unsigned int*)0x400048c = 0x1000;
    *(volatile unsigned int*)0x400048c = 0x10000000;
    *(volatile unsigned int*)0x400048c = 0x1000;
    *(volatile unsigned int*)0x4000504 = 0;
    *(volatile unsigned int*)0x4000448 = 1;
}

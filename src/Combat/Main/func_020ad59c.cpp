#include <globaldefs.h>

extern "C" void InitGameObject_02032e58(void* object);

// USA: InitStarflight_020ad59c
extern "C" ARM void InitStarflight_020ad59c(void* starflight) {
    char* starflightBytes = (char*)starflight;
    InitGameObject_02032e58(starflight);
    *(int*)(starflightBytes + 0x134) = 0;
    *(int*)(starflightBytes + 0x138) = 0;
    *(unsigned short*)(starflightBytes + 0x14c) = 0;
    *(int*)(starflightBytes + 0x150) = 0;
    *(int*)(starflightBytes + 0x160) = 0;
    *(int*)(starflightBytes + 0x13c) = 0;
    *(int*)(starflightBytes + 0x140) = 0;
    *(int*)(starflightBytes + 0x144) = 0x1eb;
    *(int*)(starflightBytes + 0x148) = 0xcc;
    *(int*)(starflightBytes + 0x154) = 0;
    *(int*)(starflightBytes + 0x158) = 0;
    *(int*)(starflightBytes + 0x15c) = 0;
    *(int*)(starflightBytes + 0x164) = 0;
    *(int*)(starflightBytes + 0x168) = 0;
    *(int*)(starflightBytes + 0x16c) = 0;
    *(int*)(starflightBytes + 0x174) = 0;
    *(int*)(starflightBytes + 0x178) = 0;
    *(int*)(starflightBytes + 0x17c) = 0;
    *(int*)(starflightBytes + 0x170) = 0;
    *(int*)(starflightBytes + 0x180) = 0;
    *(unsigned char*)(starflightBytes + 0x1a2) = 1;
    *(int*)(starflightBytes + 0x130) = 0;
}

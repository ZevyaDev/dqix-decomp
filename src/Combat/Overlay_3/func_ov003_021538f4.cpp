#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


// USA: RequestVocationDisplay_ov003_021538f4
extern "C" ARM void RequestVocationDisplay_ov003_021538f4(void* vocationDisplay, int vocation) {
    unsigned char* vocationDisplayBytes = (unsigned char*)vocationDisplay;
    if (*(unsigned char*)(vocationDisplayBytes + 0x5a) == 0) return;
    signed char memberIndex = *(signed char*)(vocationDisplayBytes + 0x59);
    int var2 = 0;
    if (memberIndex < 0) goto check;
    if (memberIndex <= 3) var2 = 1;
check:
    if (!var2) return;
    if (vocation <= 0) return;
    if (vocation >= 0xd) return;
    if (*(int*)(vocationDisplayBytes + 0x14) == vocation) return;

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int loadTaskId = *(int*)(vocationDisplayBytes + 0x50);
    if (loadTaskId >= 0) ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
    int graphicsLoadTaskId = *(int*)(vocationDisplayBytes + 0x54);
    if (graphicsLoadTaskId >= 0) ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(graphicsLoadTaskId));
    *(int*)(vocationDisplayBytes + 0x50) = -1;
    *(int*)(vocationDisplayBytes + 0x54) = -1;
    *(int*)(vocationDisplayBytes + 0x14) = vocation;
    *(unsigned char*)(vocationDisplayBytes + 0x5b) = 0;
    *(unsigned char*)(vocationDisplayBytes + 0x5c) = 0;
    *(unsigned char*)(vocationDisplayBytes + 0x5d) |= 1;
}

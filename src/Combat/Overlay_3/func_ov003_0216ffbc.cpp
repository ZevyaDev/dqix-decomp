#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

struct StringTable_0201099c_14;
extern "C" void InitChoiceList_0205c790(char* choiceList);

// USA: ResetGuestList_ov003_0216ffbc
extern "C" ARM void ResetGuestList_ov003_0216ffbc(char* guestList) {
    guestList[0] = 1;
    guestList[1] = 0;
    guestList[2] = 0;
    guestList[3] = 0;
    guestList[4] = 0;
    guestList[5] = 0;
    guestList[6] = 0;
    guestList[7] = -1;
    guestList[8] = 0;
    guestList[9] = -1;
    guestList[0xa] = 0;
    *(short*)(guestList + 0xc) = 0;
    *(short*)(guestList + 0xe) = 0;
    *(int*)(guestList + 0x10) = -1;
    *(int*)(guestList + 0x14) = 0;
    *(int*)(guestList + 0x18) = 0;
    *(int*)(guestList + 0x1c) = -1;
    *(short*)(guestList + 0x20) = 0;
    *(int*)(guestList + 0x24) = 0;
    *(short*)(guestList + 0x28) = 0;

    int i;
    for (i = 0; i < 3; i++)
        *(short*)(guestList + i * 2 + 0x2a) = -1;

    memset(guestList + 0x30, 0, 0xb);

    guestList[0x3b] = 0;
    *(int*)(guestList + 0x3c) = 0;
    *(int*)(guestList + 0x40) = 0;
    *(int*)(guestList + 0x44) = 0;
    guestList[0x58] = 0;
    guestList[0x59] = 0;
    *(int*)(guestList + 0x5c) = 0;
    *(int*)(guestList + 0x60) = 0;
    *(int*)(guestList + 0x64) = 0;
    ((OBJSpriteSet*)(guestList + 0x68))->Reset();

    ((SafeAllocator*)(guestList + 0xbc))->ResetAllocatorPointer();

    *(int*)(guestList + 0xd0) = 0;
    *(int*)(guestList + 0xd4) = 0;
    *(int*)(guestList + 0xd8) = 0;
    *(int*)(guestList + 0x16c) = 0;
    *(int*)(guestList + 0x174) = 0;
    ((StringList*)((StringTable_0201099c_14*)(guestList + 0xdc)))->Reset();

    InitChoiceList_0205c790(guestList + 0x178);

#if !defined(jpn)
    memset(guestList + 0x3b0, -1, 0x20);
#endif
}

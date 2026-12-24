#include <globaldefs.h>

struct StringTable_0201099c_14;
struct KeyRepeat_02081ee4;
struct RepeatedKey_02081ee4_2;

extern "C" void func_ov014_021844c4(void* arg0);
extern "C" void func_020972b0(int* arg0);
extern "C" void InitKeyRepeat_02081ee4(KeyRepeat_02081ee4* keyRepeat, RepeatedKey_02081ee4_2* repeatedKey);
#include "std_library_functions.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

// USA: ResetDefeatedMonsterListMenu_ov014_02186a70
extern "C" ARM void ResetDefeatedMonsterListMenu_ov014_02186a70(char* menu) {
    func_ov014_021844c4(menu);
    func_020972b0((int*)(menu + 0xa4));
    *(int*)(menu + 0xb4) = 0;
    *(int*)(menu + 0xb8) = 0;
    *(int*)(menu + 0xbc) = 0;
    *(int*)(menu + 0xc0) = 0;
    *(int*)(menu + 0xc4) = 0;
    *(int*)(menu + 0xc8) = 0;
    *(int*)(menu + 0xcc) = 0;
    *(int*)(menu + 0xd0) = 0;
    *(int*)(menu + 0xd4) = 0;
    *(int*)(menu + 0xd8) = 0;
    *(int*)(menu + 0xdc) = 0;
    ((StringList*)((StringTable_0201099c_14*)(menu + 0xe0)))->Reset();
    ((OBJSpriteSet*)(menu + 0xf8))->Reset();
    InitKeyRepeat_02081ee4((KeyRepeat_02081ee4*)(menu + 0x14c), (RepeatedKey_02081ee4_2*)(menu + 0x158));
    *(int*)(menu + 0x15c) = 0;
    *(int*)(menu + 0x160) = 0;
    *(int*)(menu + 0x164) = 0;
    *(int*)(menu + 0x168) = -1;
    *(short*)(menu + 0x170) = -1;
    *(short*)(menu + 0x172) = -1;
    *(short*)(menu + 0x174) = -1;
    *(short*)(menu + 0x176) = -1;
    *(short*)(menu + 0x178) = -1;
    *(char*)(menu + 0x17a) = 0;
    *(char*)(menu + 0x17b) = 0;
    *(char*)(menu + 0x17c) = 0;
    *(char*)(menu + 0x17d) = -1;
    *(char*)(menu + 0x17e) = 0;
    *(char*)(menu + 0x17f) = 0;
    *(short*)(menu + 0x180) = 0;
    memset(menu + 0x182, 0, 0x10);
}

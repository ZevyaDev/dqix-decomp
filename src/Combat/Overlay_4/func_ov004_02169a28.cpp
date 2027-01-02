#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0(void);
#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#endif
struct StringList_02072a68_2;
extern "C" StringList_02072a68_2* FindMenuStringList_ov004_02168b08(void* menu, int id);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);
extern "C" void __clear(void* arg0, int arg1);
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" void func_02042764(unsigned char* arg0, char* arg1, int arg2);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(struct Struct_02046574_2* window, int index, char* text);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

extern void* gPalsMenu_ov004_02171030;

// USA: QueuePurgePalConfirmation_ov004_02169a28
// KEEP-NAME
extern "C" ARM int QueuePurgePalConfirmation_ov004_02169a28(void* menu) {
#if defined(jpn)
    char* palsList = *(char**)((char*)gPalsMenu_ov004_02171030 + 0x10);
#else
    char* palsList = *(char**)((char*)gPalsMenu_ov004_02171030 + 0x190);
#endif
    if (!palsList) return 0;

    void* messageWindow = (void*)GetMessageWindow_020421a0();
#if defined(jpn)
    char* grid = (char*)func_ov004_02168f08(menu, 0x64);
#else
    char* grid = (char*)func_ov023_021f6524(menu, 0x64);
#endif
    FindMenuStringList_ov004_02168b08(menu, 3);
    short page = *(short*)(grid + 0x5c);
    int cursorIndex = GetMenuGridCursorIndex_ov023_021f9bc8(grid);

#if !defined(jpn)
    char nameText[0x30];
    __clear(nameText, 0x30);
#endif
    ClearMessageParams_02046380(messageWindow);

    char (*palRecords)[0x2c] = (char (*)[0x2c])(palsList + 4);
    char* name = palRecords[cursorIndex + page * 8] + 6;
#if defined(jpn)
    SetMessageString_02046574((struct Struct_02046574_2*)messageWindow, 0, name);
#else
    func_02042764((unsigned char*)name, nameText, 1);
    SetMessageString_02046574((struct Struct_02046574_2*)messageWindow, 0, nameText);
#endif
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x51);
    return 0;
}

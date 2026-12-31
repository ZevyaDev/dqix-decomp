#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02161438_1024 = 0x200 };
enum { Enum_ov003_02161438_140 = 0xb4 };
enum { Enum_ov003_02161438_159 = 0xc7 };
enum { Enum_ov003_02161438_792 = 0x200 };
#else
enum { Enum_ov003_02161438_1024 = 0x400 };
enum { Enum_ov003_02161438_140 = 0x8c };
enum { Enum_ov003_02161438_159 = 0x9f };
enum { Enum_ov003_02161438_792 = 0x318 };
#endif

extern "C" void* GetPattyMemberByIndex_ov003_02160bd0(void* unused, int index);
extern "C" void ShowMemberInfoPanelPage_ov003_02167a5c(void* memberInfoPanel, int page, int memberIndex);

// USA: ShowPattyMenuMemberInfo_ov003_02161438
extern "C" ARM void ShowPattyMenuMemberInfo_ov003_02161438(void* pattyMenu) {
    char* pattyMenuBytes = (char*)pattyMenu + Enum_ov003_02161438_1024;
    short callUpCursorTextId = *(short*)(pattyMenuBytes + Enum_ov003_02161438_140);
    signed char pageIndex = *(signed char*)(pattyMenuBytes + Enum_ov003_02161438_159);
    int pattyMemberIndex = (callUpCursorTextId - 0x15) + (pageIndex << 2);
    int pattyMemberId = -1;
    void* pattyMember = GetPattyMemberByIndex_ov003_02160bd0(pattyMenu, pattyMemberIndex);
    if (pattyMember != NULL) {
        signed char pattyMemberIdByte = *(signed char*)pattyMember;
        pattyMemberId = (pattyMemberIdByte << 26) >> 26;
    }
    ShowMemberInfoPanelPage_ov003_02167a5c(*(void**)((char*)pattyMenu + Enum_ov003_02161438_792), 6, pattyMemberId);
}

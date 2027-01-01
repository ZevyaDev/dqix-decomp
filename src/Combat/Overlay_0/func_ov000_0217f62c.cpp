#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_0217f62c_7538 = 0x1faa };
#else
enum { Enum_ov000_0217f62c_7538 = 0x1d72 };
#endif

extern "C" int FindNextCommandMember_ov000_0217f6bc(void* battleUI);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
struct Struct_ov000_02170fd0;
extern "C" void OpenPanelCommandMenu_ov000_02170fd0(struct Struct_ov000_02170fd0* panel, int hasFrame);
extern "C" void ExpandSelectedMemberPanel_ov000_02175258(void* battleUI);
extern "C" void PositionPanelMenuWindows_ov000_0217a8f4(void* battleUI);

// USA: OpenNextMemberCommandMenu_ov000_0217f62c
extern "C" ARM int OpenNextMemberCommandMenu_ov000_0217f62c(void* battleUI) {
    char* battleUIBytes = (char*)battleUI;
    int memberIndex = FindNextCommandMember_ov000_0217f6bc(battleUIBytes);
    int isPartyMember = (memberIndex >= 0 && memberIndex <= 3) ? 1 : 0;
    if (isPartyMember) {
        struct Struct_ov000_02170fd0* panel = (struct Struct_ov000_02170fd0*)FindPartyMemberPanel_ov000_02161318(battleUIBytes, memberIndex);
        if (panel != 0) {
            *(int*)(battleUIBytes + 0x17c) = *(int*)((char*)panel + 0x4c);
            OpenPanelCommandMenu_ov000_02170fd0(panel, 0);
            *(int*)(battleUIBytes + 0x910) = 0;
            *(int*)(battleUIBytes + 0x914) = 0;
            *(int*)(battleUIBytes + 0x918) = 0;
            *(int*)(battleUIBytes + 0x91c) = 0;
            unsigned short flags = *(unsigned short*)(battleUIBytes + Enum_ov000_0217f62c_7538);
            flags = flags & ~0x38;
            *(unsigned short*)(battleUIBytes + Enum_ov000_0217f62c_7538) = flags;
            ExpandSelectedMemberPanel_ov000_02175258(battleUIBytes);
            PositionPanelMenuWindows_ov000_0217a8f4(battleUIBytes);
            return 0;
        }
    }
    return 1;
}

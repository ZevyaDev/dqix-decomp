#include <globaldefs.h>

extern "C" int ResetSelectedMemberPanelAndFindPreviousMember_ov000_0217f7d4(void* battleUI);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" void RestartPartyCommandInput_ov000_0217fa60(void* battleUI);
extern "C" void ResetToPartyCommandMenu_ov000_02174c14(void* battleUI);
struct Struct_ov000_02170fd0;
extern "C" void OpenPanelCommandMenu_ov000_02170fd0(struct Struct_ov000_02170fd0* panel, int hasFrame);

// USA: ReturnToPreviousCommandMenu_ov000_0217f78c
extern "C" ARM void ReturnToPreviousCommandMenu_ov000_0217f78c(void* battleUI) {
    char* battleUIBytes = (char*)battleUI;
    int memberIndex = ResetSelectedMemberPanelAndFindPreviousMember_ov000_0217f7d4(battleUIBytes);
    void* panel = FindPartyMemberPanel_ov000_02161318(battleUIBytes, memberIndex);
    if (panel != NULL) {
        *(int*)(battleUIBytes + 0x17c) = memberIndex;
        OpenPanelCommandMenu_ov000_02170fd0((struct Struct_ov000_02170fd0*)panel, 0);
        return;
    }
    RestartPartyCommandInput_ov000_0217fa60(battleUIBytes);
    ResetToPartyCommandMenu_ov000_02174c14(battleUIBytes);
}

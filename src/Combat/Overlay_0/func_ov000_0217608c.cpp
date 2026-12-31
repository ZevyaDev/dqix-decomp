#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void*, int);
extern "C" int IsPanelShown_ov000_0217f5dc(void*);

// USA: CountShownPartyMemberPanels_ov000_0217608c
extern "C" ARM int CountShownPartyMemberPanels_ov000_0217608c(void* battleUI) {
    int shownCount = 0;
    for (int i = 0; i < 4; i++) {
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel) {
            if (IsPanelShown_ov000_0217f5dc(panel)) shownCount++;
        }
    }
    return shownCount;
}

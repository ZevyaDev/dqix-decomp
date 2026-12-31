#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define RG(u, j) (j)
extern "C" void func_02042638(char *arg0, int arg1, int arg2);
#define func_02041fac func_02042638
#else
#define RG(u, j) (u)
#endif

struct Struct_0201099c_3;

extern "C" void BuildOrganiseItemsMemberList_ov002_02157424(void *menu, int *outMemberList);
extern "C" int GetPartyMemberTextColor_ov002_02159774(void *menu, int memberIndex, int isTargetWindow, int isWirelessStatusChecked, int isPairedZoneAllowed);
extern "C" void AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" void AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" void func_02041fac(char *arg0, int arg1, int arg2);
extern "C" void AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" void AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" void AppendText_02042058(char *buffer, const char *text);

// USA: BuildOrganiseItemsMemberListWindowText_ov002_0215db8c
extern "C" ARM void BuildOrganiseItemsMemberListWindowText_ov002_0215db8c(char *menu, char *buffer, int hasFrame) {
    int memberList[7];
    if (buffer == 0) return;
    void *gameState  = GameState::GetInstance();
    short cursorIndex   = *(short *) (menu + RG(0x1bf0, 0x1ab8));
    short entryStringId = 0x76d;
    BuildOrganiseItemsMemberList_ov002_02157424(menu, memberList);
    if (hasFrame) AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    AppendCursorTag_02041ea4(buffer, cursorIndex);
    func_02041fac(
        buffer, (int) ((StringList*)((Struct_0201099c_3 *) (menu + RG(0x20, 0x8))))->GetString(0x76c), 0x10);
    int memberIndex;
    int entryCount = *(int *) (menu + RG(0x1c38, 0x1afc)) + 1;
    int i;
    for (i = 0; i < entryCount; i++) {
        memberIndex   = memberList[i];
        int isPartyMember = (memberIndex >= 0 && memberIndex <= 3);
        if (isPartyMember) {
            unsigned char *member = (unsigned char *)((GameState*)gameState)->GetPartyMemberByIndex(memberIndex);
            if (member != 0) {
                AppendTextColorTag_02041e70(buffer, GetPartyMemberTextColor_ov002_02159774(menu, memberIndex, 0, 1, 1));
                AppendMenuEntry_02041b70(buffer, i, *(const char **) (member + 0x134));
                AppendTextColorTag_02041e70(buffer, 0xf);
            }
        } else {
            AppendMenuEntry_02041b70(buffer, i, ((StringList*)((Struct_0201099c_3 *) (menu + RG(0x20, 0x8))))->GetString(entryStringId++));
        }
        if (i != entryCount - 1) AppendText_02042058(buffer, *(const char **) (menu + RG(0x1bdc, 0x1aa4)));
    }
}

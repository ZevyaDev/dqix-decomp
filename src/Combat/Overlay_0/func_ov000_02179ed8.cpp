#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct MenuCursor_0205c508;
extern "C" void GetMenuCursorPageRange_0205c508(struct MenuCursor_0205c508* cursor, int* outPageStartIndex, int* outPageEndIndex);

extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int func_02053c6c(unsigned char* gameObject);

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
struct Struct_0201099c_3;
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);

struct Struct_ov000_02179ed8 {
    char unknown_0_[0x23];
    signed char coupDeGraceRow_23_;
    char unknown_24_[0x4c - 0x24];
    int memberIndex_4c_;
};

// USA: BuildCoupDeGraceMenuText_ov000_02179ed8
extern "C" ARM void BuildCoupDeGraceMenuText_ov000_02179ed8(char* battleUI, struct Struct_ov000_02179ed8* panel, char* textBuffer) {
    if (panel != NULL && textBuffer != NULL) {
        int pageStartIndex, pageEndIndex;
        GetMenuCursorPageRange_0205c508((struct MenuCursor_0205c508*)(battleUI + 0x1dc), &pageStartIndex, &pageEndIndex);
        int shiftedPageStart = pageStartIndex << 24;
        GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(panel->memberIndex_4c_);
        if (partyMember != NULL) {
#if defined(jpn)
            int vocation = *(int*)((char*)func_02053c6c((unsigned char*)partyMember) + 0x8b8);
#else
            int vocation = *(int*)((char*)func_02053c6c((unsigned char*)partyMember) + 0x950);
#endif
            signed char coupDeGraceRow = panel->coupDeGraceRow_23_;
            if (HasCursorFrame_ov000_0217542c(battleUI)) {
                AppendFrameTag_02041c08(textBuffer, coupDeGraceRow - (shiftedPageStart >> 24), 8, 5, 5, 5);
            }
            AppendCursorTag_02041ea4(textBuffer, coupDeGraceRow - (shiftedPageStart >> 24));
            AppendMenuEntry_02041b70(textBuffer, coupDeGraceRow - (shiftedPageStart >> 24), (const char*)((int)((StringList*)((struct Struct_0201099c_3*)(battleUI + 0xb8)))->GetString((short)(vocation + 0x63))));
        }
    }
}

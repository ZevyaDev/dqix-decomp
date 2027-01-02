#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct MenuCursor_0205c508;
struct MessageWindow_020465c0;
struct ItemTable_0201099c_10;
struct ItemBag_020a0b8c;
struct ItemBag_0207cf30_3;
struct TextWindowManager_0205d81c;

extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" char *GetMessageWindow_020421a0();
extern "C" void GetMenuCursorPageRange_0205c508(struct MenuCursor_0205c508 *cursor, int *outPageStartIndex, int *outPageEndIndex);
extern "C" void *func_02053c6c(unsigned char *gameObject);
extern "C" int CountItemsInHolder_ov002_02157108(void *menu, int holderIndex);
extern "C" void ClearMessageParams_02046380(void *window);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0 *window, int index, int number);
extern "C" char *FindItemData_020dedd0(struct ItemTable_0201099c_10 *itemTable, int itemId);
extern "C" void *__clear(void *arg0, int arg1);
extern "C" void CopyCapitalizedText_0206819c(const char *text, char *outText, int font);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" void *GetParty_02010828(GameState *gameState);
extern "C" int CountUsedBagSlots_020a0b8c(struct ItemBag_020a0b8c *bag);
extern "C" int GetBagItemCount_020a0b3c(ItemBag_0207cf30_3 *bag, int itemId);
extern "C" int sprintf(char *arg0, const char *arg1, ...);
extern "C" void SetMenuWindowPageNumber_ov002_0215b918(unsigned char *menu, int windowId, int page, int pageCount);
extern "C" char *FindTextWindow_0205d81c(struct TextWindowManager_0205d81c *windowManager, int windowId);

extern "C" char gRightAlignedItemCountFormat_ov002_0216d270[];
#if defined(jpn)
struct Struct_02046574_2;
struct Struct_0201099c_3;
extern "C" int func_020d2ff0(const char *string);
extern "C" void SetMessageString_02046574(struct Struct_02046574_2 *window, int index, char *text);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char *window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char *window, int index, unsigned char alignment);
extern "C" void func_020474a8(void *arg0, int arg1, const char *arg2, char *arg3);
extern "C" void AppendFontSizeTag_02041d9c(char *buffer, int fontSize);
extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);
#endif

// USA: BuildItemListWindowText_ov002_0215c988
extern "C" ARM void BuildItemListWindowText_ov002_0215c988(char *menu, char *buffer, int arg2) {
#if defined(jpn)
    char countText[0x40];
    int pageStartIndex;
    int pageEndIndex;
    if (buffer == NULL) return;
    int cursorRow = *(short *) (menu + 0x1a00 + 0xb0) & 7;
    if (arg2) {
        AppendFrameTag_02041c08(buffer, cursorRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorRow);
    GameState *gameState = GameState::GetInstance();
    char *messageWindow    = GetMessageWindow_020421a0();
    char *windowManager     = menu + 0xe20;
    int page      = *(int *) (windowManager + 0x68);
    int pageCount     = *(int *) (windowManager + 0x58);
    GetMenuCursorPageRange_0205c508((struct MenuCursor_0205c508 *) (windowManager + 0x54), &pageStartIndex, &pageEndIndex);
    int holderIndex = *(signed char *) (menu + 0x1a00 + 0xe8);
    int isPartyMember = (holderIndex >= 0 && holderIndex <= 3) ? 1 : 0;
    if (isPartyMember) {
        page              = 0;
        pageCount             = 1;
        unsigned char *memberData = (unsigned char *) func_02053c6c((unsigned char *) GetPartyMemberBaseByIndex_0200ff1c(gameState, holderIndex));
        int heldItemCount             = CountItemsInHolder_ov002_02157108(menu, holderIndex);
        int heldEntryIndex             = 0;
        for (int i = 0; i < heldItemCount; i++) {
            ClearMessageParams_02046380(messageWindow);
            SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, heldEntryIndex);
            char *heldItem = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x750), *(short *) (memberData + i * 2 + 0x454));
            if (heldItem != 0) {
                int heldTextLength = func_020d2ff0(buffer);
                SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 0, *(char **) (heldItem + 4));
                func_020474a8(messageWindow, 0xa, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x480)),
                              buffer + heldTextLength);
                if (i != heldItemCount - 1) {
                    AppendText_02042058(buffer, *(char **) (menu + 0x1000 + 0xaa4));
                }
            }
            heldEntryIndex++;
        }
    } else if (holderIndex == 4) {
        unsigned char *bag = (unsigned char *) GetParty_02010828(gameState);
        int usedSlotCount              = CountUsedBagSlots_020a0b8c((struct ItemBag_020a0b8c *) bag);
        if (*(int *) (menu + 0x1000 + 0xa80) == 4) {
            pageStartIndex = 0;
            pageEndIndex  = 8;
            if (usedSlotCount < 8) {
                pageEndIndex = usedSlotCount;
            }
            pageCount = (usedSlotCount + 7) / 8;
            page  = 0;
        }
        if (pageCount == 0) {
            pageCount = 1;
        }
        int bagEntryIndex = 0;
        for (int slot = pageStartIndex; slot < pageEndIndex; slot++) {
            ClearMessageParams_02046380(messageWindow);
            SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, bagEntryIndex);
            char *bagItem = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x750), *(short *) (bag + slot * 2 + 0xc));
            if (bagItem != 0) {
                int bagTextLength = func_020d2ff0(buffer);
                SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 0, *(char **) (bagItem + 4));
                func_020474a8(messageWindow, 0xa, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x480)),
                              buffer + bagTextLength);
                memset(countText, 0, 0x40);
                sprintf(countText, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x481)),
                        GetBagItemCount_020a0b3c((ItemBag_0207cf30_3 *) bag, *(short *) (bagItem + 0x18)));
                AppendText_02042058(buffer, countText);
                if (slot != pageEndIndex - 1) {
                    AppendText_02042058(buffer, *(char **) (menu + 0x1000 + 0xaa4));
                }
            }
            bagEntryIndex++;
        }
    }
    int hasPageArrows = 0;
    if (pageCount > 1) {
        SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, page + 1);
        SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 1, pageCount);
        SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, 0, 2);
        SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, 1, 2);
        SetMessageNumberAlignment_020465d8((unsigned char *) messageWindow, 0, 1);
        SetMessageNumberAlignment_020465d8((unsigned char *) messageWindow, 1, 0);
        AppendFontSizeTag_02041d9c(buffer, 8);
        AppendText_02042058(buffer, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x47f)));
        hasPageArrows = 1;
    }
    unsigned char *textWindow = (unsigned char *) FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0xe20), 5);
    if (textWindow != 0) {
        if (hasPageArrows) {
            textWindow[0xc5] |= 8;
        } else {
            textWindow[0xc5] &= ~8;
        }
    }
#else
    char heldItemName[0x100];
    char bagItemName[0x100];
    char countText[0x40];
    int pageStartIndex;
    int pageEndIndex;
    if (buffer == NULL) return;
    int cursorRow = *(short *) (menu + 0x1be8) & 7;
    if (arg2) {
        AppendFrameTag_02041c08(buffer, cursorRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorRow);
    GameState *gameState = GameState::GetInstance();
    char *messageWindow    = GetMessageWindow_020421a0();
    char *windowManager     = menu + 0x2c8 + 0xc00;
    int page      = *(int *) (windowManager + 0x68);
    int pageCount     = *(int *) (windowManager + 0x58);
    GetMenuCursorPageRange_0205c508((struct MenuCursor_0205c508 *) (windowManager + 0x54), &pageStartIndex, &pageEndIndex);
    int holderIndex = *(signed char *) (menu + 0x1c20);
    int isPartyMember = (holderIndex >= 0 && holderIndex <= 3) ? 1 : 0;
    if (isPartyMember) {
        page              = 0;
        pageCount             = 1;
        unsigned char *memberData = (unsigned char *) func_02053c6c((unsigned char *) GetPartyMemberBaseByIndex_0200ff1c(gameState, holderIndex));
        int heldItemCount             = CountItemsInHolder_ov002_02157108(menu, holderIndex);
        int heldEntryIndex             = 0;
        for (int i = 0; i < heldItemCount; i++) {
            ClearMessageParams_02046380(messageWindow);
            SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, heldEntryIndex);
            char *heldItem = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x3ec + 0x400),
                                                                        *(short *) (memberData + i * 2 + 0x454));
            if (heldItem != 0) {
                __clear(heldItemName, 0x100);
                CopyCapitalizedText_0206819c(*(char **) (heldItem + 4), heldItemName, 0);
                AppendMenuEntry_02041b70(buffer, heldEntryIndex, heldItemName);
                if (i != heldItemCount - 1) {
                    AppendText_02042058(buffer, *(char **) (menu + 0x1bdc));
                }
            }
            heldEntryIndex++;
        }
    } else if (holderIndex == 4) {
        unsigned char *bag = (unsigned char *) GetParty_02010828(gameState);
        int usedSlotCount              = CountUsedBagSlots_020a0b8c((struct ItemBag_020a0b8c *) bag);
        if (*(int *) (menu + 0x1bb8) == 4) {
            pageStartIndex = 0;
            pageEndIndex  = 8;
            if (usedSlotCount < 8) {
                pageEndIndex = usedSlotCount;
            }
            pageCount = (usedSlotCount + 7) / 8;
            page  = 0;
        }
        if (pageCount == 0) {
            pageCount = 1;
        }
        int bagEntryIndex = 0;
        for (int slot = pageStartIndex; slot < pageEndIndex; slot++) {
            ClearMessageParams_02046380(messageWindow);
            SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, bagEntryIndex);
            char *bagItem = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x3ec + 0x400),
                                                                        *(short *) (bag + slot * 2 + 0xc));
            if (bagItem != 0) {
                __clear(bagItemName, 0x100);
                CopyCapitalizedText_0206819c(*(char **) (bagItem + 4), bagItemName, 0);
                AppendMenuEntry_02041b70(buffer, bagEntryIndex, bagItemName);
                __clear(countText, 0x40);
                sprintf(countText, gRightAlignedItemCountFormat_ov002_0216d270,
                        GetBagItemCount_020a0b3c((ItemBag_0207cf30_3 *) bag, *(short *) (bagItem + 0x18)));
                AppendText_02042058(buffer, countText);
                if (slot != pageEndIndex - 1) {
                    AppendText_02042058(buffer, *(char **) (menu + 0x1bdc));
                }
            }
            bagEntryIndex++;
        }
    }
    int hasPageArrows = 0;
    if (pageCount > 1) {
        SetMenuWindowPageNumber_ov002_0215b918((unsigned char *) menu, 5, page, pageCount);
        hasPageArrows = 1;
    } else {
        SetMenuWindowPageNumber_ov002_0215b918((unsigned char *) menu, 5, hasPageArrows, hasPageArrows);
    }
    unsigned char *textWindow =
        (unsigned char *) FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 5);
    if (textWindow != 0) {
        if (hasPageArrows) {
            textWindow[0xc5] |= 8;
        } else {
            textWindow[0xc5] &= ~8;
        }
    }
#endif
}

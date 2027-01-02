#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define LOW_REGION(j,u) (j)
#else
#define LOW_REGION(j,u) (u)
#endif

struct MessageWindow_02021b84;
struct PartyMember_02052e14;
struct ItemTable_0201099c_10;
struct Struct_0201099c_3;

struct Struct_ov005_02153ba4_2
{
    char unknown_0_[LOW_REGION(0x4f8,0x4fc)];
    int memberIndex_4fc_;
};

struct ItemData_0201099c_9
{
    int unknown_0_;
    const char* pName_4_;
};

struct Struct_ov005_02153954
{
    char unknown_0_[0xdf4];
    ItemTable_0201099c_10* unknown_df4_;
    char unknown_df8_[LOW_REGION(0x3d7c,0x3e04) - 0xdf8];
    signed char unknown_3e04_;
    char unknown_3e05_[0x3e84 - 0x3e05];
    unsigned short equippedNameGlyphCodes_3e84_[8][LOW_REGION(0xa,0x40)];
    unsigned char hasLineBreak_4284_[8];
};

extern "C" MessageWindow_02021b84* GetMessageWindow_020421a0();
extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" short* GetEquippedItems_02052e14(PartyMember_02052e14* gameObject);
extern "C" void ReleaseGlyphCodes_020462d0(MessageWindow_02021b84* window, unsigned short* glyphCodes, int maxCodeCount);
extern "C" ItemData_0201099c_9* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void __clear(void* arg0, unsigned long arg1);
extern "C" void CopyCapitalizedText_0206819c(const char* text, char* outText, int font);
extern "C" void func_02046608(MessageWindow_02021b84* arg0, int, const char* arg2, char* arg3, int arg4, int, unsigned char);
extern "C" int func_020d2f88(char* arg0, char* arg1);
extern "C" void ConvertTextToMessageGlyphs_02045d14(MessageWindow_02021b84* window, const char* text, unsigned short* glyphCodes, int);
extern "C" void UpdateMessageWindowGraphics_020439b0(MessageWindow_02021b84* window, int);
#if defined(jpn)
extern "C" void func_020471d0(MessageWindow_02021b84* arg0, int, unsigned short* arg2, int);
extern "C" void ConvertTextToMessageGlyphs_02045d14(MessageWindow_02021b84* window, const char* text, unsigned short* glyphCodes, int);
#endif

extern "C" const unsigned char gEquipMenuSlots_ov005_0215cc04[8];
extern "C" char gNewlineText_ov005_0215ce08[];

// USA: ConvertEquipMenuEquippedItemNames_ov005_0215ae7c
extern "C" ARM void ConvertEquipMenuEquippedItemNames_ov005_0215ae7c(Struct_ov005_02153954* equipMenuUI)
{
    MessageWindow_02021b84* messageWindow = GetMessageWindow_020421a0();
    GameState* gameState = GameState::GetInstance();
    PartyMember_02052e14* partyMember =
        (PartyMember_02052e14*)GetPartyMemberBaseByIndex_0200ff1c(gameState, GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3])->memberIndex_4fc_);
    if (partyMember == NULL)
        return;
    short* equippedItems = GetEquippedItems_02052e14(partyMember);
    for (int i = 0; i < 8; i++)
    {
#if defined(jpn)
        func_020471d0(messageWindow, 0xa, equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0xa);
#else
        ReleaseGlyphCodes_020462d0(messageWindow, equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0x40);
#endif
        for (int j = 0; j < LOW_REGION(0xa,0x40); j++)
            equipMenuUI->equippedNameGlyphCodes_3e84_[i][j] = 0xffff;
#if !defined(jpn)
        equipMenuUI->hasLineBreak_4284_[i] = 0;
#endif
    }
    for (int i = 0; i < 8; i++)
    {
        short itemId = equippedItems[gEquipMenuSlots_ov005_0215cc04[i]];
        ItemData_0201099c_9* itemData = FindItemData_020dedd0(equipMenuUI->unknown_df4_, itemId);
#if defined(jpn)
        if (itemData != NULL)
        {
            ConvertTextToMessageGlyphs_02045d14(messageWindow, itemData->pName_4_, equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0xa);
        }
        else if (itemId <= 0)
        {
            ConvertTextToMessageGlyphs_02045d14(messageWindow, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x2ee0), equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0xa);
        }
        else
        {
            ConvertTextToMessageGlyphs_02045d14(messageWindow, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x32c7), equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0xa);
        }
#else
        char wrappedName[0x80];
        __clear(wrappedName, sizeof(wrappedName));
        if (itemData != NULL)
        {
            char capitalizedName[0x80];
            __clear(capitalizedName, sizeof(capitalizedName));
            CopyCapitalizedText_0206819c(itemData->pName_4_, capitalizedName, 0);
            func_02046608(messageWindow, 0, capitalizedName, wrappedName, 0x58, 0, 0);
        }
        else if (itemId <= 0)
        {
            func_02046608(messageWindow, 0, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x2ee0), wrappedName, 0x58, 0, 0);
        }
        else
        {
            func_02046608(messageWindow, 0, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x32c7), wrappedName, 0x58, 0, 0);
        }
        if (func_020d2f88(wrappedName, gNewlineText_ov005_0215ce08))
            equipMenuUI->hasLineBreak_4284_[i] = 1;
        ConvertTextToMessageGlyphs_02045d14(messageWindow, wrappedName, equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0);
#endif
        UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
        equipMenuUI->unknown_3e04_ = 2;
    }
}

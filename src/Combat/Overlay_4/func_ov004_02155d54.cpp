#include <globaldefs.h>

struct Struct_ov004_02155d54 { int unknown_0_, unknown_4_, unknown_8_; };

class Struct_ov004_02155d54_3 {
public:
    virtual void inline_ov004_02155d54(); virtual void inline_ov004_02155d54_2(); virtual void inline_ov004_02155d54_3(); virtual void inline_ov004_02155d54_4();
    virtual void inline_ov004_02155d54_5(); virtual void inline_ov004_02155d54_6(); virtual void inline_ov004_02155d54_7();
    virtual void inline_ov004_02155d54_8(const Struct_ov004_02155d54& arg0);
    virtual Struct_ov004_02155d54 inline_ov004_02155d54_9();
};

struct Struct_ov004_02155d54_2 {
    unsigned char unknown_0_[0xe];
    unsigned short collectedCount_e_;
};
extern Struct_ov004_02155d54_2* gItemListCompletion_ov004_021707c4;

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" Struct_ov004_02155d54_3* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" void SetMenuGridCursorWrapped_ov023_021f9da0(void* grid, unsigned char isCursorWrapped);
extern "C" int GetItemListCursorCategory_ov004_0215513c(void* menu, short* categoryGroup, short* category, short* subcategory);
extern "C" int CountCollectedItems_ov004_02155090(void);
extern "C" int CountCollectedImportantItems_ov004_02155104(void);
extern "C" int GetMenuTextLabelStringId_ov023_021f6378(void* menu, int id);
extern "C" void* FindMenuObjectString_ov023_021f63ac(void* menu, int objectId, int stringId);
extern "C" void SetMenuTextLabelStringId_ov023_021f645c(void* menu, int id, unsigned short stringId, int colorIndex);
extern "C" void SetMenuNumberLabelValue_ov023_021f64a8(void* menu, int id, unsigned short value, int colorIndex);
extern "C" int func_ov023_021f6680(void* arg0, int arg1);

// USA: ShowItemListCollectedCount_ov004_02155d54
extern "C" ARM int ShowItemListCollectedCount_ov004_02155d54(void* menu) {
    SetMenuGridCursorWrapped_ov023_021f9da0(FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 5), 1);

    short categoryGroup, category, subcategory;
    GetItemListCursorCategory_ov004_0215513c(menu, &categoryGroup, &category, &subcategory);

    unsigned short collectedCount;
    unsigned short stringId = 0xd;
    if (categoryGroup == 0) {
        collectedCount = (short)gItemListCompletion_ov004_021707c4->collectedCount_e_;
    } else if (category == 8) {
        collectedCount = CountCollectedItems_ov004_02155090();
        stringId = 0xe;
    } else {
        collectedCount = CountCollectedImportantItems_ov004_02155104();
        stringId = 0xf;
    }

#if !defined(jpn)
    Struct_ov004_02155d54_3* numberLabel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x14);
    if (numberLabel) {
        char* labelText = (char*)FindMenuObjectString_ov023_021f63ac(menu, 4, GetMenuTextLabelStringId_ov023_021f6378(menu, 0x19));
        if (labelText == 0 || *labelText == 0) {
            Struct_ov004_02155d54_3* textLabel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x19);
            if (textLabel) {
                const Struct_ov004_02155d54& labelPosition = textLabel->inline_ov004_02155d54_9();
                numberLabel->inline_ov004_02155d54_8(labelPosition);
            }
        }
    }
#endif

    SetMenuTextLabelStringId_ov023_021f645c(menu, 7, stringId, 0xf);
    SetMenuNumberLabelValue_ov023_021f64a8(menu, 0x14, collectedCount, 0xf);
    func_ov023_021f6680(menu, 0x10);
    return 0;
}

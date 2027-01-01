#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" unsigned short func_ov023_021f6f10(void*);

struct Struct_ov004_0216aed0 {
    char unknown_0_[0x38];
    short stringId_38_;
    char unknown_3a_[8];
    short xOffset_42_;
    char unknown_44_[1];
    unsigned char textFlags_45_;
};

// USA: SetMenuTextLabelStringIdAndAlignment_ov004_0216aed0
extern "C" ARM int SetMenuTextLabelStringIdAndAlignment_ov004_0216aed0(void* menu, int id, int stringId, int isRightAligned) {
    Struct_ov004_0216aed0* label = (Struct_ov004_0216aed0*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), id);
    if (!label) return (int)label;
    int type = func_ov023_021f6f10(label);
    if (type == 8 && (label->stringId_38_ = (short)stringId, isRightAligned == 1)) {
    } else {
        return type;
    }
    label->textFlags_45_ = (label->textFlags_45_ & ~0x7e) | 4;
    label->xOffset_42_ = 0;
    return 0;
}

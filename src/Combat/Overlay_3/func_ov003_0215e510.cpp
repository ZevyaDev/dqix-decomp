#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_0201c1c8 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_0201c3a4 {
    int unknown_0_;
    void* unknown_4_;
};

extern "C" int func_020d2ff0(const char* string);

struct Struct_ov003_0215e498 {
    short x_0_;
    short y_2_;
    int pLabel_4_;
    int pShiftedLabel_8_;
    unsigned char layoutMask_c_;
    unsigned char keyAction_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    short keyId_10_;
};
extern "C" void InitKeyboardKey_ov003_0215e498(struct Struct_ov003_0215e498* key);

struct Struct_ov003_0215e510 {
    short x_0_;
    short y_2_;
    int pLabel_4_;
    int pShiftedLabel_8_;
    unsigned char layoutMask_c_;
    unsigned char keyAction_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    short keyId_10_;
    unsigned char unknown_12_;
    unsigned char unknown_13_;
};
struct Struct_ov003_0215e790;
extern "C" void AddKey_ov003_0215e790(struct Struct_ov003_0215e790* keyList, struct Struct_ov003_0215e510* key);

struct Struct_ov003_0215e510_2 {
    struct Struct_0201c1c8 keyId_0_;
    struct Struct_0201c1c8 x_8_;
    struct Struct_0201c1c8 y_10_;
    struct Struct_0201c3a4 character_18_;
    struct Struct_0201c3a4 alternateText_20_;
    struct Struct_0201c1c8 layoutMask_28_;
    struct Struct_0201c1c8 keyType_30_;
    struct Struct_0201c1c8 sizeType_38_;
};

struct Struct_ov003_02180cb8 {
    void* pAllocator_0_;
    struct Struct_ov003_0215e790* pKeyList_4_;
};
extern struct Struct_ov003_02180cb8 gKeyListScriptContext_ov003_02180cb8;

// USA: RunAddKeyCommand_ov003_0215e510
extern "C" ARM int RunAddKeyCommand_ov003_0215e510(struct Struct_ov003_0215e510_2* params) {
    struct Struct_ov003_0215e510 key;
    InitKeyboardKey_ov003_0215e498((struct Struct_ov003_0215e498*)&key);

    key.keyId_10_ = (short)((Script::Parameter*)&params->keyId_0_)->ToInt();
    key.x_0_ = (short)((Script::Parameter*)&params->x_8_)->ToInt();
    key.y_2_ = (short)((Script::Parameter*)&params->y_10_)->ToInt();

    char* label = (char*)(void*)((Script::Parameter*)&params->character_18_)->ToString();
    if (label != NULL) {
        int labelLength = func_020d2ff0(label);
        if (labelLength != 0) {
            char* labelCopy = (char*)((SafeAllocator*)gKeyListScriptContext_ov003_02180cb8.pAllocator_0_)->Allocate(labelLength + 1);
            key.pLabel_4_ = (int)labelCopy;
            sprintf(labelCopy, label);
        }
    }

    char* shiftedLabel = (char*)(void*)((Script::Parameter*)&params->alternateText_20_)->ToString();
    if (shiftedLabel != NULL) {
        int shiftedLabelLength = func_020d2ff0(shiftedLabel);
        if (shiftedLabelLength != 0) {
            char* shiftedLabelCopy = (char*)((SafeAllocator*)gKeyListScriptContext_ov003_02180cb8.pAllocator_0_)->Allocate(shiftedLabelLength + 1);
            key.pShiftedLabel_8_ = (int)shiftedLabelCopy;
            sprintf(shiftedLabelCopy, shiftedLabel);
        }
    }

    key.layoutMask_c_ = (unsigned char)((Script::Parameter*)&params->layoutMask_28_)->ToInt();
    key.keyAction_d_ = (unsigned char)((Script::Parameter*)&params->keyType_30_)->ToInt();
    key.sizeType_e_ = (unsigned char)((Script::Parameter*)&params->sizeType_38_)->ToInt();

    AddKey_ov003_0215e790(gKeyListScriptContext_ov003_02180cb8.pKeyList_4_, &key);
    return 1;
}

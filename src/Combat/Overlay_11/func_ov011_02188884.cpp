#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);

struct Struct_ov011_02188884 {
    char unknown_0_[0x45];
    unsigned char unknown_45_0_:1;
    unsigned char unknown_45_1_:1;
    unsigned char unknown_45_2_:1;
    unsigned char unknown_45_3_:1;
    unsigned char unknown_45_4_:1;
    unsigned char unknown_45_5_:1;
    unsigned char unknown_45_6_:1;
    unsigned char isCapitalized_45_7_:1;
};

// USA: SetCurrentMenuTextLabelCapitalized_ov011_02188884
extern "C" ARM int SetCurrentMenuTextLabelCapitalized_ov011_02188884(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int var1 = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    struct Struct_ov011_02188884* textLabel = (struct Struct_ov011_02188884*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!textLabel) return 0;
    if (func_ov023_021f6f10(textLabel) != 8) return 0;
    textLabel->isCapitalized_45_7_ = var1;
    return 1;
}

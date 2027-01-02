#if defined(jpn)
#define R(j,u) (j)
#define func_ov023_021fc518 func_ov023_021fb810
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);

struct Struct_ov011_0218702c {
    char unknown_0_[0x42];
    unsigned short xOffset_42_;
    char unknown_44_[1];
    unsigned char unknown_45_0_:1;
    unsigned char alignment_45_1_:R(7, 6);
#if !defined(jpn)
    unsigned char unknown_45_7_:1;
#endif
};

// USA: SetCurrentMenuTextLabelAlignment_ov011_0218702c
extern "C" ARM int SetCurrentMenuTextLabelAlignment_ov011_0218702c(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int alignment = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int xOffset = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov011_0218702c* object = (struct Struct_ov011_0218702c*)FindMenuObjectById_ov023_021f6880(objectList, id);
    if (!object) return 0;
    if (func_ov023_021f6f10(object) != 8) return 0;
    object->alignment_45_1_ = alignment;
    object->xOffset_42_ = (unsigned short)xOffset;
    return 1;
}

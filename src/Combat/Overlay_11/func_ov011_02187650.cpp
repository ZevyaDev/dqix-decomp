#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);

class Struct_ov011_02187650 {
public:
    virtual void inline_ov011_02187650_16(); virtual void inline_ov011_02187650_17(); virtual void inline_ov011_02187650_18(); virtual void inline_ov011_02187650_19();
    virtual void inline_ov011_02187650_20(); virtual void inline_ov011_02187650_21(); virtual void inline_ov011_02187650_22(); virtual void inline_ov011_02187650_23();
    virtual void inline_ov011_02187650_24(); virtual void inline_ov011_02187650_25(); virtual void inline_ov011_02187650_26(); virtual void inline_ov011_02187650_27();
    virtual void inline_ov011_02187650_28(); virtual void inline_ov011_02187650_29(); virtual void inline_ov011_02187650_30(); virtual void inline_ov011_02187650();
    virtual void inline_ov011_02187650_2(); virtual void inline_ov011_02187650_3(); virtual void inline_ov011_02187650_4(); virtual void inline_ov011_02187650_5();
    virtual void inline_ov011_02187650_6(); virtual void inline_ov011_02187650_7(); virtual void inline_ov011_02187650_8(); virtual void inline_ov011_02187650_9();
    virtual void inline_ov011_02187650_10(); virtual void inline_ov011_02187650_11(); virtual void inline_ov011_02187650_12(); virtual void inline_ov011_02187650_13();
    virtual void inline_ov011_02187650_14();
    virtual void inline_ov011_02187650_15(int arg0);
};

// USA: SetCurrentMenuGridYCallback_ov011_02187650
extern "C" ARM int SetCurrentMenuGridYCallback_ov011_02187650(struct ScriptValue_ov011_02184c30* params) {
    int gridId = func_ov011_02184c30(params);
    int callbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    Struct_ov011_02187650* grid = (Struct_ov011_02187650*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), gridId);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    grid->inline_ov011_02187650_15(callbackIndex);
    return 1;
}

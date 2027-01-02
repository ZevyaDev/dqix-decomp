#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

// Two virtual calls on the same object; target methods at vtable indices
// 0x84/4 = 33 and 0x8c/4 = 35. See func_ov011_02187cd8.cpp.
class Struct_ov011_021876b4 {
public:
    virtual void inline_ov011_021876b4_9(); virtual void inline_ov011_021876b4_10(); virtual void inline_ov011_021876b4_11(); virtual void inline_ov011_021876b4_12();
    virtual void inline_ov011_021876b4_13(); virtual void inline_ov011_021876b4_14(); virtual void inline_ov011_021876b4_15(); virtual void inline_ov011_021876b4_16();
    virtual void inline_ov011_021876b4_17(); virtual void inline_ov011_021876b4_18(); virtual void inline_ov011_021876b4_19(); virtual void inline_ov011_021876b4_20();
    virtual void inline_ov011_021876b4_21(); virtual void inline_ov011_021876b4_22(); virtual void inline_ov011_021876b4_23(); virtual void inline_ov011_021876b4_24();
    virtual void inline_ov011_021876b4_25(); virtual void inline_ov011_021876b4_26(); virtual void inline_ov011_021876b4_27(); virtual void inline_ov011_021876b4_28();
    virtual void inline_ov011_021876b4_29(); virtual void inline_ov011_021876b4_30(); virtual void inline_ov011_021876b4_31(); virtual void inline_ov011_021876b4_32();
    virtual void inline_ov011_021876b4_33(); virtual void inline_ov011_021876b4_34(); virtual void inline_ov011_021876b4_35(); virtual void inline_ov011_021876b4_36();
    virtual void inline_ov011_021876b4(); virtual void inline_ov011_021876b4_2(); virtual void inline_ov011_021876b4_3(); virtual void inline_ov011_021876b4_4();
    virtual void inline_ov011_021876b4_5();
    virtual void inline_ov011_021876b4_6(int arg0);
    virtual void inline_ov011_021876b4_7();
    virtual void inline_ov011_021876b4_8(int arg0);
};
extern "C" struct Struct_ov011_021876b4* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuGridRightLeftCallbacks_ov011_021876b4
extern "C" ARM int SetCurrentMenuGridRightLeftCallbacks_ov011_021876b4(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int rightCallbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int leftCallbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    struct Struct_ov011_021876b4* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (object) {
        object->inline_ov011_021876b4_6(rightCallbackIndex);
        object->inline_ov011_021876b4_8(leftCallbackIndex);
    }
    return 1;
}

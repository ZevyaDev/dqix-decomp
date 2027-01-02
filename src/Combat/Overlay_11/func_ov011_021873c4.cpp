#include <globaldefs.h>
#include "Resource/MessageSystem.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};
extern "C" int func_ov011_02184c30(ScriptValue_ov011_02184c30* arg0);
extern "C" void* GetCurrentMenu_ov017_021b2164();
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
#if defined(jpn)
extern "C" int func_ov023_021f6f10(void* arg0);
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#endif
extern "C" void* GetMenuObjectStringList_ov023_021fa598(void* object);
extern "C" int GetMessageWindow_020421a0();
struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(StringList_02072a68_2* stringList, int stringId);

// USA: StartCurrentMenuStringListMessage_ov011_021873c4
extern "C" ARM int StartCurrentMenuStringListMessage_ov011_021873c4(ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(&params[0]);
    int stringId = func_ov011_02184c30(&params[1]);
    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* object = FindMenuObjectById_ov023_021f6880(objectList, id);
    if (!object) return 1;
#if defined(jpn)
    if (func_ov023_021f6f10(object) != 4) return 1;
#else
    if (func_ov024_021f6f10(object) != 4) return 1;
#endif
    StringList_02072a68_2* stringList = (StringList_02072a68_2*)GetMenuObjectStringList_ov023_021fa598(object);
    if (!stringList) return 1;
    MessageWindow_02021b84* window = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
    const char* text = (const char*)FindStringInList_02072a68(stringList, (short)stringId);
#if defined(jpn)
    StartMessage_0204500c(window, text, 0);
    window->isOpen_998_ = 1;
    window->unknown_17ff_.unknown_0_4_ = 1;
#else
    StartMessage_0204500c(window, text, 0, 0xe3);
    window->isOpen_998_ = 1;
    window->unknown_19d2_ = 1;
#endif
    return 1;
}

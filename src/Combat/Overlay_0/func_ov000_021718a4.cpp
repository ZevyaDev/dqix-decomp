#include <globaldefs.h>

extern "C" void* FindPanelActionData_ov000_02170cf8(char* panel, int actionId);
extern "C" int StartPanelTargetSelection_ov000_02171210(void* actionData, void* panel);
extern "C" void* __clear(void* arg0, int arg1);
extern "C" void ExpandInflectionTags_020e4864(int text, void* buffer, int isIndefinite, int arg3, int arg4, int grammaticalCase);
extern "C" void CopyCapitalizedText_0206819c(const char* text, char* outText, int font);

struct Struct_0203c108_3;
extern "C" void SetSpriteText_0203c108(struct Struct_0203c108_3* spriteText, char* text);

// USA: ChoosePanelAction_ov000_021718a4
extern "C" ARM void ChoosePanelAction_ov000_021718a4(void* panel) {
    unsigned char* commandState = (unsigned char*)panel + 8;
    unsigned short actionId = *(unsigned short*)(commandState + 0x1e);
    void* actionData = FindPanelActionData_ov000_02170cf8((char*)panel, actionId);
    if (actionData == 0) return;

    signed char windowStackTop = *(signed char*)(commandState + 0x10);
    windowStackTop = windowStackTop + 1;
    *(signed char*)(commandState + 0x10) = windowStackTop;

    int windowId = StartPanelTargetSelection_ov000_02171210(actionData, panel);

    signed char topWindowSlot = *(signed char*)(commandState + 0x10);
    unsigned char* commandStateAtStackTop = commandState + topWindowSlot;
    commandStateAtStackTop[8] = (unsigned char)windowId;

#if defined(jpn)
    SetSpriteText_0203c108((struct Struct_0203c108_3*)((char*)panel + 0x50), *(char**)actionData);
#else
    char expandedName[0x80];
    __clear(expandedName, 0x80);
    char capitalizedName[0x80];
    __clear(capitalizedName, 0x80);

    ExpandInflectionTags_020e4864(*(int*)actionData, expandedName, 1, 0, 0, 0);

    CopyCapitalizedText_0206819c(expandedName, capitalizedName, 0);
    SetSpriteText_0203c108((struct Struct_0203c108_3*)((char*)panel + 0x50), capitalizedName);
#endif
}

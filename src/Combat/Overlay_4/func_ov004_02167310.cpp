#include <globaldefs.h>

struct QuestMessage_0208d994;
struct QuestMessageList_0208bf78_5;
struct Struct_02046574_2;

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" int GetSelectedQuestNumber_ov004_021666bc(void*, int*);
extern "C" QuestMessage_0208d994* FindQuestMessage_0208d994(QuestMessageList_0208bf78_5*, int);
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);

#if defined(jpn)
extern void* gQuestList_ov004_0217101c[2];
#define CurrentBase0217101c gQuestList_ov004_0217101c[1]
#else
extern void* gQuestList_ov004_0217101c;
#define CurrentBase0217101c gQuestList_ov004_0217101c
#endif

// USA: SetSelectedQuestTitleMessageString_ov004_02167310
extern "C" ARM int SetSelectedQuestTitleMessageString_ov004_02167310(void* menu) {
    void* questList = CurrentBase0217101c;
    int messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380((void*)messageWindow);
    int var2;
    int questNumber = GetSelectedQuestNumber_ov004_021666bc(menu, &var2);
    QuestMessage_0208d994* questMessage = FindQuestMessage_0208d994((QuestMessageList_0208bf78_5*)((char*)questList + 0xc), questNumber);
    if (questMessage) {
        SetMessageString_02046574((Struct_02046574_2*)messageWindow, 0, *(char**)((char*)questMessage + 0x4));
    }
    return 0;
}

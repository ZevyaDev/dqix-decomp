#include <globaldefs.h>

struct Struct_0208becc;
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
extern "C" void SetQuestDisplayQuest_0208becc(struct Struct_0208becc* display, int questNumber, unsigned char isExtraQuest);

// USA: ShowEmptyQuestDisplay_ov004_02167648
extern "C" ARM int ShowEmptyQuestDisplay_ov004_02167648(void* menu) {
    void* questDisplayObject = FindMenuQuestDisplay_ov004_02165e70(menu, 7);
    if (questDisplayObject) {
        SetQuestDisplayQuest_0208becc((struct Struct_0208becc*)((char*)questDisplayObject + 0x34), 0x270f, 0);
    }
    return 0;
}

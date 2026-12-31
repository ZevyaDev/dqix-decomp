#include <globaldefs.h>

struct Struct_0208becc;
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
extern "C" void SetQuestDisplayQuest_0208becc(struct Struct_0208becc* display, int questNumber, unsigned char isExtraQuest);

// USA: func_ov004_02167648
extern "C" ARM int func_ov004_02167648(void* arg0) {
    void* var0 = FindMenuQuestDisplay_ov004_02165e70(arg0, 7);
    if (var0) {
        SetQuestDisplayQuest_0208becc((struct Struct_0208becc*)((char*)var0 + 0x34), 0x270f, 0);
    }
    return 0;
}

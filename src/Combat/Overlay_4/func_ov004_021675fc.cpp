#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void RefreshQuestList_ov004_02166bd8(void* menu);
extern "C" int GetSelectedQuestNumber_ov004_021666bc(void* menu, int* isExtraQuest);
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
struct Struct_0208becc;
extern "C" void SetQuestDisplayQuest_0208becc(struct Struct_0208becc* display, int questNumber, unsigned char isExtraQuest);

// USA: func_ov004_021675fc
extern "C" ARM int func_ov004_021675fc(void* arg0) {
    int var0;
    RefreshQuestList_ov004_02166bd8(arg0);
    int var1 = GetSelectedQuestNumber_ov004_021666bc(arg0, &var0);
    unsigned char var2 = *(unsigned char*)&var0;
    void* var3 = FindMenuQuestDisplay_ov004_02165e70(arg0, 7);
    if (var3) {
        SetQuestDisplayQuest_0208becc((struct Struct_0208becc*)((char*)var3 + 0x34), var1, var2);
    }
    return 0;
}

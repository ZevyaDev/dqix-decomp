#if defined(jpn)
#define R(j,u) (j)
#define func_ov004_02167b78 func_ov004_02168074
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void func_ov004_02167b78(void* arg0, int arg1);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueAnotherMiniMedalRewardMessage_ov004_021684b0
extern "C" ARM int QueueAnotherMiniMedalRewardMessage_ov004_021684b0(void* menu) {
    func_ov004_02167b78(menu, 0);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x8d);
    return 0;
}

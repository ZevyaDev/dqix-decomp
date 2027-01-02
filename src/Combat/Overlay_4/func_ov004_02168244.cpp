#if defined(jpn)
#define func_ov004_02167b78 func_ov004_02168074
#endif
#include <globaldefs.h>

extern "C" void func_ov004_02167b78(void* arg0, int arg1);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueOwnedMiniMedalCountMessage_ov004_02168244
extern "C" ARM int QueueOwnedMiniMedalCountMessage_ov004_02168244(void* menu) {
    func_ov004_02167b78(menu, 0);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x96);
    return 0;
}

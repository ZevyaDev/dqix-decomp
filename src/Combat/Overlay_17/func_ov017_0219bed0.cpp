#include <globaldefs.h>

extern "C" int IsGuestZoneReloadNeeded_ov017_0219bddc(unsigned char* isQuestersRestLevelApplied, int arg1);
extern "C" void RequestGuestZoneReload_ov017_0219bf04(int isQuestersRestLevelApplied, void* isNoticeImmediate);

// USA: RequestGuestZoneReloadIfNeeded_ov017_0219bed0
extern "C" ARM int RequestGuestZoneReloadIfNeeded_ov017_0219bed0(void* isNoticeImmediate) {
    unsigned char isQuestersRestLevelApplied = 0;
    int isReloadNeeded = IsGuestZoneReloadNeeded_ov017_0219bddc(&isQuestersRestLevelApplied, 0);
    if (isReloadNeeded) {
        RequestGuestZoneReload_ov017_0219bf04(isQuestersRestLevelApplied, isNoticeImmediate);
    }
    return isReloadNeeded;
}

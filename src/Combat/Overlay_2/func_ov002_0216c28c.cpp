#include <globaldefs.h>

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

extern "C" void SetPartyMemberPanelUpdateEnabled_ov017_0218b5c0(int isEnabled, int memberIndex);
extern "C" void RequestPartyMemberPanelRedraw_ov017_0218b5f8(int memberIndex);

// USA: SetMenuReplyStep_ov002_0216c28c
extern "C" ARM void SetMenuReplyStep_ov002_0216c28c(void* menu, int replyStep) {
    int storedReplyStep = replyStep & 0xff;
    *((unsigned char*)menu + 0x1000 + LOW_REGION(0xb3f, 0xc7b)) = replyStep;
    if (storedReplyStep != 0xb && storedReplyStep != 0xc) return;
    {
        SetPartyMemberPanelUpdateEnabled_ov017_0218b5c0(1, *((signed char*)menu + LOW_REGION(0x1ae8, 0x1c20)));
        SetPartyMemberPanelUpdateEnabled_ov017_0218b5c0(1, *((signed char*)menu + LOW_REGION(0x1ae9, 0x1c21)));
        RequestPartyMemberPanelRedraw_ov017_0218b5f8(-1);
    }
}

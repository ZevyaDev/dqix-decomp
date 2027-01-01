#include <globaldefs.h>

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);
extern "C" int func_020d5bfc(int arg0, void* arg1, void* arg2, unsigned int arg3);
extern "C" int func_ov031_0220f2cc(void);

extern "C" {
    int TryLockMutexForInterruptHandler_ov031_0220f2e0(void* mutex);
    int UnlockMutexHeldByInterruptHandler_ov031_0220f330(void* mutex);
}

extern int gWirelessSendMutex_ov031_0224e54c;

// USA: SendEmptyWirelessFrame_ov031_0220efd0
extern "C" ARM void SendEmptyWirelessFrame_ov031_0220efd0(void) {
    int connection = GetAccessPointConnection_ov031_0220d60c();
    if (connection == 0) return;
    if (*(int*)((char*)connection + 0x2260) != 9) return;
    if (*(unsigned char*)((char*)connection + 0x226b) == 1) return;
    if (TryLockMutexForInterruptHandler_ov031_0220f2e0(&gWirelessSendMutex_ov031_0224e54c) == 0) return;
    int commandResult = func_020d5bfc((int)func_ov031_0220f2cc,
        (void*)((char*)connection + 0x2144), (void*)((char*)connection + 0xf00), 0);
    if (commandResult == 2) return;
    UnlockMutexHeldByInterruptHandler_ov031_0220f330(&gWirelessSendMutex_ov031_0224e54c);
}

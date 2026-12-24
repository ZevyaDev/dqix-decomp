#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void EndBattle_ov017_021c9954(int battleId, int arg1, int isFieldMonsterKept, void* memberIndex);

// USA: func_ov017_021c9c64
extern "C" ARM void func_ov017_021c9c64(unsigned short arg0, unsigned char arg1) {
    void* var0 = func_0202ae24();
    unsigned char var1[0x14];
    var1[0] = 0x7c;
    *(unsigned short*)(var1 + 4) = arg0;
    var1[6] = arg1;
    QueueOutgoingPacket_0205e330(var0, var1, 0);
    EndBattle_ov017_021c9954(arg0, 1, arg1, (void*)-1);
}

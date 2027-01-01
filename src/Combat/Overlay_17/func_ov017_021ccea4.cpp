#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ccea4 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_0_ : 3;
    unsigned char spellCount_4_3_ : 4;
    unsigned char unknown_4_7_ : 1;
    unsigned char spellIds_5_[15];
};

// USA: SendLearnedSpells_ov017_021ccea4
extern "C" ARM void SendLearnedSpells_ov017_021ccea4(int memberIndex, unsigned char* learnedSpellIds, int learnedSpellCount) {
    void* packetQueue = func_0202ae24();
    Struct_ov017_021ccea4 packet;
    packet.kind_0_ = 0xf;
    packet.memberIndex_4_0_ = memberIndex;
    int sentCount = 0;
    int packetIndex = 0;
    while (sentCount < learnedSpellCount) {
        int i;
        for (i = 0; i < 15; i++) {
            if (learnedSpellCount <= sentCount + i) break;
            packet.spellIds_5_[i] = learnedSpellIds[packetIndex * 15 + i];
        }
        packet.spellCount_4_3_ = i;
        QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
        sentCount += packet.spellCount_4_3_;
        packetIndex++;
    }
}

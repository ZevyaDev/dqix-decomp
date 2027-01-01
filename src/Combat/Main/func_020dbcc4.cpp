#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dbcc4_2112 = 0x860 };
#else
enum { Enum_020dbcc4_2112 = 0x840 };
#endif

#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0202ae24(void);
struct Struct_0205e7d0;
extern "C" int GetFreePacketNodeCount_0205e7d0(struct Struct_0205e7d0* packetQueue);
extern "C" int SendAllGuestRecordsChunk_ov017_021d3d40(void* chunkData, int chunkSize, int isLastChunk, unsigned char targetObjectIndex, int chunkOffset);

struct Struct_020dbcc4 {
    unsigned char unknown_0_[1];
    unsigned char isFinished_1_;
    unsigned char unknown_2_[6];
    unsigned char joiningPlayerIndex_8_;
    unsigned char unknown_9_[3];
    int sentByteCount_c_;
    int unknown_10_;
};

// USA: UpdateGuestRecordsSendTask_020dbcc4
extern "C" ARM void UpdateGuestRecordsSendTask_020dbcc4(struct Struct_020dbcc4* task, void* queue) {
    int isLastChunkSent;
    int i;
    GameState::GetInstance();
    char* questersRest = (char*)GetZone3D_02012fe4() + Enum_020dbcc4_2112;
    if (task->unknown_10_ != 0) return;
    if (GetFreePacketNodeCount_0205e7d0((struct Struct_0205e7d0*)func_0202ae24()) < 0x76) return;

    isLastChunkSent = 0;
    for (i = 0; i < 4; i++) {
        int chunkOffset = task->sentByteCount_c_;
        if (chunkOffset + 0xd > 0x1b30) {
            isLastChunkSent = 1;
            SendAllGuestRecordsChunk_ov017_021d3d40(questersRest + chunkOffset, (0x1b30 - chunkOffset) & 0xff, 1, task->joiningPlayerIndex_8_, chunkOffset);
            break;
        } else {
            SendAllGuestRecordsChunk_ov017_021d3d40(questersRest + chunkOffset, 0xd, 0, task->joiningPlayerIndex_8_, chunkOffset);
            task->sentByteCount_c_ = task->sentByteCount_c_ + 0xd;
        }
    }

    if (isLastChunkSent != 0) {
        task->isFinished_1_ = 1;
    }
}

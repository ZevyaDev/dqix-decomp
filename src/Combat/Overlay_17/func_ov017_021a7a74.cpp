#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021a7c28 func_ov017_021a85b8
#endif

struct QueueNode_02015438;
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438** queue);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);
extern "C" void ResetBattleRequestTask_ov017_021a7adc(char* task);
extern "C" void func_ov017_021a7c28(unsigned char* arg0, unsigned char* arg1);

// USA: QueueBattleRequestTask_ov017_021a7a74
extern "C" ARM void QueueBattleRequestTask_ov017_021a7a74(void* gameResources, unsigned char* battleRequest) {
#if defined(jpn)
 enum {Enum_ov017_021a7a74_1788=0x4ec, Enum_ov017_021a7a74_2828=0x8ec, Enum_ov017_021a7a74_2968=0x978};
#else
 enum {Enum_ov017_021a7a74_1788=0x6fc, Enum_ov017_021a7a74_2828=0xb0c, Enum_ov017_021a7a74_2968=0xb98};
#endif
    int resources = (int)GetGameResources();
    QueueNode_02015438** queue = *(QueueNode_02015438***)(resources + 0x3000 + Enum_ov017_021a7a74_1788);
    int headType = GetQueueHeadType_02046b24(queue);
    if (headType == 0x1a) {
        int* deadPartyMenuTask = *(int**)(resources + 0x3000 + Enum_ov017_021a7a74_2828);
        if (*(int*)((char*)deadPartyMenuTask + 0x64) != 0) {
            return;
        }
    }
    unsigned char* battleRequestTask = *(unsigned char**)(resources + 0x3000 + Enum_ov017_021a7a74_2968);
    ResetBattleRequestTask_ov017_021a7adc((char*)battleRequestTask);
    func_ov017_021a7c28(battleRequestTask, battleRequest);
    AppendToQueue_020469b4((Queue_0201bdac_2*)queue, (QueueNode_0201bdac*)battleRequestTask);
}

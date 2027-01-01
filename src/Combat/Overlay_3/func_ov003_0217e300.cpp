#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0(void);
struct Struct_ov003_0217e300;
extern "C" void ResetBankTask_ov003_0217e334(struct Struct_ov003_0217e300* task);
struct QueueNode_0201bdac;
struct Queue_0201bdac_2;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

// USA: QueueBankTask_ov003_0217e300
extern "C" ARM void QueueBankTask_ov003_0217e300(char* gameResources) {
    GameState::GetInstance()->GetProtagonist();
    GetMessageWindow_020421a0();
#if defined(jpn)
    enum { Enum_ov003_0217e300_14128 = 0x3520, Enum_ov003_0217e300_14076 = 0x34ec };
#else
    enum { Enum_ov003_0217e300_14128 = 0x3730, Enum_ov003_0217e300_14076 = 0x36fc };
#endif
    ResetBankTask_ov003_0217e334(*(struct Struct_ov003_0217e300**)(gameResources + Enum_ov003_0217e300_14128));
    AppendToQueue_020469b4(*(struct Queue_0201bdac_2**)(gameResources + Enum_ov003_0217e300_14076), *(struct QueueNode_0201bdac**)(gameResources + Enum_ov003_0217e300_14128));
}

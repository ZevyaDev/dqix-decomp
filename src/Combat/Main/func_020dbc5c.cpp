#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dbc5c_15304 = 0x39a8, Enum_020dbc5c_14084 = 0x34f4 };
#else
enum { Enum_020dbc5c_15304 = 0x3bc8, Enum_020dbc5c_14084 = 0x3704 };
#endif

struct Struct_020dbc5c;
extern "C" void ResetGuestRecordsSendTask_020dbc9c(struct Struct_020dbc5c* task);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

struct Struct_020dbc5c_2 {
    char unknown_0_[8];
    signed char joiningPlayerIndex_8_;
    char unknown_9_[11];
};

// USA: QueueGuestRecordsSendTask_020dbc5c
extern "C" ARM void QueueGuestRecordsSendTask_020dbc5c(char* gameResources, int joiningPlayerIndex) {
    struct Struct_020dbc5c_2* task = (struct Struct_020dbc5c_2*)(gameResources + Enum_020dbc5c_15304 + (joiningPlayerIndex - 1) * 0x14);
    ResetGuestRecordsSendTask_020dbc9c((struct Struct_020dbc5c*)task);
    task->joiningPlayerIndex_8_ = (signed char)joiningPlayerIndex;
    AppendToQueue_020469b4(*(struct Queue_0201bdac_2**)(gameResources + Enum_020dbc5c_14084), (struct QueueNode_0201bdac*)task);
}

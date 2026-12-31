#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020444bc_120 = 0x44, Enum_020444bc_2464 = 0x870 };
#else
enum { Enum_020444bc_120 = 0x78, Enum_020444bc_2464 = 0x9a0 };
#endif

struct Struct_020444bc {
    char unknown_0_[Enum_020444bc_120];
    int typingPosition_78_;
    char unknown_7c_[Enum_020444bc_2464 - Enum_020444bc_120 - 4];
    int messageState_9a0_;
};

// USA: ResumeMessageTyping_020444bc
extern "C" ARM void ResumeMessageTyping_020444bc(struct Struct_020444bc* messageWindow) {
    messageWindow->messageState_9a0_ = 5;
    messageWindow->typingPosition_78_ = messageWindow->typingPosition_78_ + 1;
}

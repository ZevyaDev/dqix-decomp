#include <globaldefs.h>

struct Struct_ov000_0215a88c {
    char unknown_0_[4];
    struct Struct_ov000_0215a88c* pNext_4_;
};
struct Struct_ov000_0215a88c_3 {
    char unknown_0_[8];
    struct Struct_ov000_0215a88c* pFirstMessage_8_;
    char unknown_c_[0x13];
    unsigned char messageCount_1f_;
};

// USA: AppendActionResultMessage_ov000_0215fe00
extern "C" ARM void AppendActionResultMessage_ov000_0215fe00(struct Struct_ov000_0215a88c_3* result, struct Struct_ov000_0215a88c* message) {
    struct Struct_ov000_0215a88c** link = &result->pFirstMessage_8_;
    while (*link != NULL) {
        link = &(*link)->pNext_4_;
    }
    *link = message;
    result->messageCount_1f_++;
}

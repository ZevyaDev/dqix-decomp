#include <globaldefs.h>

struct Struct_ov031_022113c0 { int state_0_; };
extern Struct_ov031_022113c0* gDataTransferSession_ov031_0224e590;

// USA: IsDataTransferSessionStarted_ov031_022113c0
extern "C" ARM int IsDataTransferSessionStarted_ov031_022113c0(void) {
    Struct_ov031_022113c0* session = gDataTransferSession_ov031_0224e590;
    if (session == NULL) return 0;
    switch (session->state_0_) {
        case 0:
        case 1:
            return 0;
        case 2:
        case 3:
            return 1;
        default:
            return 0;
    }
}

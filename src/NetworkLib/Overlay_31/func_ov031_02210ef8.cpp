#include <globaldefs.h>

struct Struct_ov031_0224e588 {
    int* pConnection_0_;
};

extern Struct_ov031_0224e588 gDataTransferConnection_ov031_0224e588;

// USA: IsDataTransferConnected_ov031_02210ef8
extern "C" ARM int IsDataTransferConnected_ov031_02210ef8(void) {
    if (gDataTransferConnection_ov031_0224e588.pConnection_0_ == NULL) {
        return 0;
    }
    return *gDataTransferConnection_ov031_0224e588.pConnection_0_ == 7;
}

#include <globaldefs.h>

struct Struct_ov031_0224e590 {
    int* pDataTransferSession_0_;
};

extern Struct_ov031_0224e590 gDataTransferSession_ov031_0224e590;

// USA: GetDataTransferProgress_ov031_022112e4
extern "C" ARM void* GetDataTransferProgress_ov031_022112e4(void) {
    int* session = gDataTransferSession_ov031_0224e590.pDataTransferSession_0_;
    if (session != NULL) {
        if (*(int*)((char*)session + 0x30) == 0) {
            return *(void**)((char*)session + 0x2c);
        }
    }
    return NULL;
}

#include <globaldefs.h>
#include "NitroSDK/Mutex.h"

struct Struct_ov031_0221038c {
    int unknown_0_;
    volatile int request_4_;
    Mutex mutex_8_;
};
extern Struct_ov031_0221038c* data_ov031_0224e588;

// USA: SetDataTransferConnectionRequest_ov031_0221038c
extern "C" ARM void SetDataTransferConnectionRequest_ov031_0221038c(int request) {
    Struct_ov031_0221038c* connection = data_ov031_0224e588;
    if (connection == NULL) return;
    Mutex* mutex = &connection->mutex_8_;
    (void)connection->request_4_;
    LockMutex(mutex);
    if (data_ov031_0224e588->request_4_ != 2) data_ov031_0224e588->request_4_ = request;
    UnlockMutex(&data_ov031_0224e588->mutex_8_);
}

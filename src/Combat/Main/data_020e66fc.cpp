#include <globaldefs.h>

#pragma define_section initcode ".init" RX

struct Struct_0214e34c;
extern "C" void ConstructTimedMessageQueue_020d806c(struct Struct_0214e34c* queue);

extern struct Struct_0214e34c gTimedMessageQueue_0214e34c;

// USA: func_020e66fc
extern "C" __declspec(initcode) ARM void __sinit_020e66fc(void) {
    ConstructTimedMessageQueue_020d806c(&gTimedMessageQueue_0214e34c);
}

#include <globaldefs.h>
#include <NitroSDK/ProcessorContext.h>

struct Struct_ov031_0224f670_13 {
    char unknown_0_[0xc];
    void (*unknown_c_)(void*);
    char unknown_10_[0x54 - 0x10];
    void* unknown_54_;
};
extern Struct_ov031_0224f670_13 gSimpleStartState_ov031_0224f670;
extern "C" int func_ov031_0221f7fc();
extern "C" void* DequeueSimpleStartWirelessEvent_ov031_0221fa20();

// USA: func_ov031_0221fb38
extern "C" THUMB int func_ov031_0221fb38() {
    int var0 = 1;
    if (func_ov031_0221f7fc() != 0) {
        do {
            SleepCurrentContext(10);
            void* var1 = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
            if (var1 != NULL) do {
                switch ((unsigned int)var1) {
                case 4: case 5: break;
                case 20: var0 = 0; break;
                default: var0 = 0; break;
                }
                var1 = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
            } while (var1 != NULL);
        } while (var0 != 0);
    }
    if (gSimpleStartState_ov031_0224f670.unknown_54_ != NULL) {
        gSimpleStartState_ov031_0224f670.unknown_c_(gSimpleStartState_ov031_0224f670.unknown_54_);
        gSimpleStartState_ov031_0224f670.unknown_54_ = NULL;
    }
    return 1;
}

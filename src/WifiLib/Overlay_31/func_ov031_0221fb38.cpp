#include <globaldefs.h>
#include <NitroSDK/ProcessorContext.h>

struct Struct_ov031_0224f670_13 {
    char unknown_0_[0xc];
    void (*pFree_c_)(void*);
    char unknown_10_[0x54 - 0x10];
    void* pWork_54_;
};
extern Struct_ov031_0224f670_13 gSimpleStartState_ov031_0224f670;
extern "C" int RequestSimpleStartWirelessStop_ov031_0221f7fc();
extern "C" void* DequeueSimpleStartWirelessEvent_ov031_0221fa20();

// USA: StopSimpleStartWireless_ov031_0221fb38
extern "C" THUMB int StopSimpleStartWireless_ov031_0221fb38() {
    int isWaiting = 1;
    if (RequestSimpleStartWirelessStop_ov031_0221f7fc() != 0) {
        do {
            SleepCurrentContext(10);
            void* event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
            if (event != NULL) do {
                switch ((unsigned int)event) {
                case 4: case 5: break;
                case 20: isWaiting = 0; break;
                default: isWaiting = 0; break;
                }
                event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
            } while (event != NULL);
        } while (isWaiting != 0);
    }
    if (gSimpleStartState_ov031_0224f670.pWork_54_ != NULL) {
        gSimpleStartState_ov031_0224f670.pFree_c_(gSimpleStartState_ov031_0224f670.pWork_54_);
        gSimpleStartState_ov031_0224f670.pWork_54_ = NULL;
    }
    return 1;
}

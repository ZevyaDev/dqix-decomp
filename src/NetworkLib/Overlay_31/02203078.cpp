#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224c980 {
    char unknown_0_[8];
    unsigned short unknown_8_;
};

struct Struct_ov031_02203078 {
    int pContext_0_;
    char unknown_4_[6];
    unsigned short localPort_a_;
};

extern Struct_ov031_0224c980 gIPStack_ov031_0224c980;

// USA: ChooseUnusedLocalPort_ov031_02203078
extern "C" ARM unsigned short ChooseUnusedLocalPort_ov031_02203078(void) {
    int isPortUsed;
    ProcessorContext* context;
    unsigned short candidatePort;
    ProcessorContext* firstContext = gContextScheduler_02111304.firstContext;
    do {
        isPortUsed = 0;
        ++gIPStack_ov031_0224c980.unknown_8_;
        if (gIPStack_ov031_0224c980.unknown_8_ < 1024 ||
            gIPStack_ov031_0224c980.unknown_8_ >= 5000) {
            gIPStack_ov031_0224c980.unknown_8_ = 1024;
        }
        context = firstContext;
        if (context != NULL) {
            candidatePort = gIPStack_ov031_0224c980.unknown_8_;
            do {
                Struct_ov031_02203078* connection = (Struct_ov031_02203078*)context->unknown_A4;
                if (connection != NULL && connection->pContext_0_ != 0 &&
                    connection->localPort_a_ == candidatePort) {
                    isPortUsed = 1;
                    break;
                }
                context = context->pNext;
            } while (context != NULL);
        }
    } while (isPortUsed != 0);
    return gIPStack_ov031_0224c980.unknown_8_;
}

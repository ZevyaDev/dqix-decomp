#include <globaldefs.h>

extern int gAOSSWirelessEvents_ov031_0224f4e0;
extern "C" int func_ov031_0221f158();
extern "C" int DequeueValue_020c7ea0(void* queue, int* value, int flags);

// USA: DisconnectFromAOSSAccessPoint_ov031_0221e92c
extern "C" THUMB int DisconnectFromAOSSAccessPoint_ov031_0221e92c() {
    int result = -1;
    if (func_ov031_0221f158() != 0) {
        int event;
        int isWaiting = 1;
        do {
        DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 1);
        switch (event) {
        case 0xe:
            isWaiting = 0;
            result = 0;
            break;
        default:
            isWaiting = 0;
            break;
        }
    } while (isWaiting != 0);
    }
    return result;
}

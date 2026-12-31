#include <globaldefs.h>

// USA: GetActionResultMessage_ov000_0215fe2c
extern "C" ARM void* GetActionResultMessage_ov000_0215fe2c(void* result, int index) {
    if (*((unsigned char*)result + 0x1f) <= index) return 0;
    void* message = *(void**)((char*)result + 8);
    int i = 0;
    while (i < index && message != 0) {
        message = *(void**)((char*)message + 4);
        i++;
    }
    return message;
}

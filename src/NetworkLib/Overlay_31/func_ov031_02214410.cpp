#include <globaldefs.h>

// USA: GetConnectionAttemptErrorCode_ov031_02214410
extern "C" ARM int GetConnectionAttemptErrorCode_ov031_02214410(void* connectionControl) {
    unsigned char* connectionControlBytes = (unsigned char*)connectionControl;
    int accessPointInfoNumber = connectionControlBytes[0x22];
    if (accessPointInfoNumber == 0) accessPointInfoNumber = connectionControlBytes[0x15];
    unsigned int highestStep = connectionControlBytes[0x16];
    if (highestStep < 10) {
        int attemptResult = connectionControlBytes[0x14];
        if (attemptResult == 3) return (int)0xffff3864 - accessPointInfoNumber;
        switch (attemptResult) {
            default: return (int)0xffff379c - accessPointInfoNumber;
            case 4: return -0xc800 - accessPointInfoNumber;
        }
    }
    if (highestStep < 13) return (int)0xffff34e0 - accessPointInfoNumber;
    int connectionTestErrorCode = *(int*)(connectionControlBytes + 0x10);
    if (connectionTestErrorCode == 0) return (int)0xffff3cb0 - accessPointInfoNumber;
    if (connectionTestErrorCode == -1) return (int)0xffff347c - accessPointInfoNumber;
    if (connectionTestErrorCode == -2) return (int)0xffff3418 - accessPointInfoNumber;
    if (connectionTestErrorCode == -3) return (int)0xffff33b4 - accessPointInfoNumber;
    if (connectionTestErrorCode == -4) return (int)0xffff30f8 - accessPointInfoNumber;
    if (connectionTestErrorCode == -5) return (int)0xffff3094 - accessPointInfoNumber;
    if (connectionTestErrorCode == -6) return (int)0xffff3030 - accessPointInfoNumber;
    return connectionTestErrorCode;
}

#include <globaldefs.h>

#if defined(jpn)
#define func_020ca4b4 func_020cbf80
#endif


extern "C" int GetAccessPointConnection_ov031_0220d60c(void);
struct Struct_ov031_0220ede4;
extern "C" ARM Struct_ov031_0220ede4* GetFoundAccessPointEntryByMACAddress_ov031_0220ede4(unsigned char* macAddress);
extern "C" void* func_ov031_0220ece8(void);
extern "C" ARM int GetFirstFoundAccessPointEntry_ov031_0220edb4(void);
extern "C" int func_020ca4b4(void*, void*, int);
extern "C" void func_ov031_0220eea0(void* arg0);

struct Struct_ov031_0220ec5c { unsigned char unknown_0_[0x3c]; unsigned short gameInfoLength_3c_; };

// USA: StoreFoundAccessPoint_ov031_0220ec5c
extern "C" ARM void StoreFoundAccessPoint_ov031_0220ec5c(Struct_ov031_0220ec5c* accessPoint, int signalStrength) {
    int connection = GetAccessPointConnection_ov031_0220d60c();
    if (connection == 0) return;
    if (*(unsigned char*)(connection + 0x2000 + 0x26a) != 0 || accessPoint->gameInfoLength_3c_ != 0) return;
    void* listEntry = GetFoundAccessPointEntryByMACAddress_ov031_0220ede4((unsigned char*)accessPoint + 4);
    if (listEntry == NULL) {
        listEntry = func_ov031_0220ece8();
    }
    if (listEntry == NULL) {
        if (*(int*)(connection + 0x2000 + 0x278) == 1) {
            listEntry = (void*)GetFirstFoundAccessPointEntry_ov031_0220edb4();
        }
    }
    if (listEntry == NULL) return;
    *(unsigned short*)((char*)listEntry + 2) = (unsigned short)signalStrength;
    func_020ca4b4(accessPoint, (char*)listEntry + 0x10, 0xc0);
    func_ov031_0220eea0(listEntry);
}

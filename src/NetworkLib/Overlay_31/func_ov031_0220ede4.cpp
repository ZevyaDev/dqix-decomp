#include <globaldefs.h>

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);
extern "C" int AreMACAddressesEqual_ov031_0220f368(unsigned char *firstMACAddress, unsigned char *secondMACAddress);

struct Struct_ov031_0220ede4 {
    unsigned char unknown_0_[0xc];
    Struct_ov031_0220ede4 *pNext_c_;
    unsigned char unknown_10_[4];
};

struct Struct_ov031_0220ede4_2 {
    unsigned char unknown_0_[4];
    Struct_ov031_0220ede4 *pFirstEntry_4_;
};

// USA: GetFoundAccessPointEntryByMACAddress_ov031_0220ede4
extern "C" ARM Struct_ov031_0220ede4 *GetFoundAccessPointEntryByMACAddress_ov031_0220ede4(unsigned char *macAddress) {
    char *listFields = (char *)GetAccessPointConnection_ov031_0220d60c() + 0x2000;
    Struct_ov031_0220ede4 *listEntry = NULL;
    Struct_ov031_0220ede4_2 *foundAccessPointList = *(Struct_ov031_0220ede4_2 **)(listFields + 0x270);
    if (macAddress == NULL) return listEntry;
    if (foundAccessPointList != NULL) {
        unsigned int foundAccessPointListSize = *(unsigned int *)(listFields + 0x274);
        if (foundAccessPointListSize > 0xc) {
            listEntry = foundAccessPointList->pFirstEntry_4_;
            if (listEntry != NULL) {
                do {
                    if (AreMACAddressesEqual_ov031_0220f368((unsigned char *)listEntry + 0x14, macAddress) != 0) break;
                    listEntry = listEntry->pNext_c_;
                } while (listEntry != NULL);
            }
        }
    }
    return listEntry;
}

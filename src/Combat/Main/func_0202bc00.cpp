#include <globaldefs.h>

extern "C" int CountSetBits_020d1ae4(unsigned int);
extern "C" unsigned short GetLocalWirelessLinkConsoleMask_0202d698(void);
extern "C" void func_0202aebc(void);
extern "C" int SetWirelessHostInfo_020d69cc(int, int, int, int, unsigned short, unsigned char);

#pragma optimize_for_size off
// USA: UpdateLocalWirelessHostInfo_0202bc00
extern "C" ARM int UpdateLocalWirelessHostInfo_0202bc00(void* wireless, int isVisibleToSearch) {
    unsigned short* updateCount = (unsigned short*)((char*)wireless + 0x102a);
    *updateCount = *updateCount + 1;
    unsigned char* guestCountAndFlags = (unsigned char*)((char*)wireless + 0x1029);
    int guestCount = (CountSetBits_020d1ae4(GetLocalWirelessLinkConsoleMask_0202d698()) - 1) & 0xff;
    int isHostVisible = isVisibleToSearch != 0;
    *guestCountAndFlags = (*guestCountAndFlags & ~7) | (guestCount & 7);
    unsigned short sessionId = *(unsigned short*)((char*)wireless + 4);
    return SetWirelessHostInfo_020d69cc((int)(void*)func_0202aebc, (int)((char*)wireless + 0x1014), 0x24, 0x785, sessionId, (unsigned char)(isHostVisible & 0xff));
}

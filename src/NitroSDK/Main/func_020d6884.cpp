#include <globaldefs.h>

extern "C" int CountSetBits_020d1ae4(unsigned int);

// USA: GetConsoleRecordAddress_020d6884
extern "C" ARM int GetConsoleRecordAddress_020d6884(void *recordShare, int arg1, int records, int consoleIndex) {
    return CountSetBits_020d1ae4(arg1 & ((1 << consoleIndex) - 1)) * *(unsigned short*)((char*)recordShare + 0x810) + records;
}

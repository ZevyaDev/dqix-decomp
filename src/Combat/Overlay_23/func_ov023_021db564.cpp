#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void __clear(void* arg0, int arg1);
extern "C" int ParseDecimal_02005a94(signed char* string);

// USA: ParseZonePlaceCode_ov023_021db564
extern "C" ARM int ParseZonePlaceCode_ov023_021db564(char* placeCode) {
    char codeCopy[5];
    int zoneId = 0;
    __clear(codeCopy, 5);
    strncpy(codeCopy, placeCode, 4);
    codeCopy[3] = 0;
    short zoneNumber = (short)ParseDecimal_02005a94((signed char*)(codeCopy + 1));
    unsigned short zoneOffset = (unsigned short)(zoneNumber * 100);
    char codeLetter = codeCopy[0];
    if (codeLetter == 'C') {
        zoneId = zoneOffset;
    } else if (codeLetter == 'M') {
        zoneId = zoneOffset + 0x3e8;
    } else if (codeLetter == 'X') {
        zoneId = zoneOffset + 0xfa0;
    } else if (codeLetter == 'D') {
        zoneId = zoneOffset + 0x358 + 0x1800;
    } else if (codeLetter == 'T') {
        zoneId = zoneOffset + 0x328 + 0x2000;
    } else if (codeLetter == 'S') {
        zoneId = zoneOffset + 0x388 + 0x1000;
    } else if (codeLetter == 'H') {
        zoneId = zoneOffset + 0x298 + 0x3800;
        if (zoneId == 0x3db8) zoneId = 0x4e58;
    }
    return zoneId;
}

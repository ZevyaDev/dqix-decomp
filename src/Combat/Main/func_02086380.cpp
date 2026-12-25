#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02086380_2400 = 0x8c8, Enum_02086380_2402 = 0x8ca };
#else
enum { Enum_02086380_2400 = 0x960, Enum_02086380_2402 = 0x962 };
#endif

extern "C" void ResetSavedItemMenuSelections_020863a0(unsigned char* memberData);

// USA: ResetSavedMenuSelections_02086380
extern "C" ARM void ResetSavedMenuSelections_02086380(unsigned char* memberData) {
    ResetSavedItemMenuSelections_020863a0(memberData);
    *(unsigned short*)(memberData + Enum_02086380_2400) = 0;
    *(unsigned short*)(memberData + Enum_02086380_2402) = 0;
}

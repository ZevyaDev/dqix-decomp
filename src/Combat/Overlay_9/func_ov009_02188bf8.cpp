// KEEP-NAME
// USA: GetBodyTypeScale_ov009_02188bf8
#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"

#if !defined(jpn)
struct Struct_ov009_0218aa70 {
    short widthScale_0_, heightScale_2_;
};
extern Struct_ov009_0218aa70 gBodyTypeScales_ov009_0218aa70[][5];
#endif

extern "C" ARM void GetBodyTypeScale_ov009_02188bf8(unsigned char* menuBytes, int bodyType, short* outWidthScale, short* outHeightScale) {
    CompanionCreationMenu_ov009_021842a0* menu = (CompanionCreationMenu_ov009_021842a0*)menuBytes;
#if defined(jpn)
    if (menu->gender_da3_ == 0) {
        switch (bodyType) {
        case 0: *outWidthScale = 0xeb8; *outHeightScale = 0x109f; break;
        case 1: *outWidthScale = 0xe35; *outHeightScale = 0x1028; break;
        case 2: *outWidthScale = 0xf0a; *outHeightScale = 0xfae; break;
        case 3: *outWidthScale = 0x1024; *outHeightScale = 0xf33; break;
        case 4: *outWidthScale = 0xf1e; *outHeightScale = 0xeb4; break;
        }
    } else {
        switch (bodyType) {
        case 0: *outWidthScale = 0xeb8; *outHeightScale = 0x1051; break;
        case 1: *outWidthScale = 0xe39; *outHeightScale = 0xffb; break;
        case 2: *outWidthScale = 0xee1; *outHeightScale = 0xf85; break;
        case 3: *outWidthScale = 0x1024; *outHeightScale = 0xf33; break;
        case 4: *outWidthScale = 0xeb8; *outHeightScale = 0xeb4; break;
        }
    }
#else
    Struct_ov009_0218aa70* bodyTypeScale = &gBodyTypeScales_ov009_0218aa70[menu->gender_da3_][bodyType];
    *outWidthScale = bodyTypeScale->widthScale_0_;
    *outHeightScale = bodyTypeScale->heightScale_2_;
#endif
}

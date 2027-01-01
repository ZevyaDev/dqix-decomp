#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

struct Struct_ov023_021fd2b8 {
    char unknown_0_[0x20];
    int fontSetId_20_;
    int nextFontSetId_24_;
    unsigned char unknown_28_;
    unsigned char isNextPackArchive_29_;
};

// USA: RequestMenuObjectFontLoad_ov023_021fd2b8
extern "C" ARM int RequestMenuObjectFontLoad_ov023_021fd2b8(struct Struct_ov023_021fd2b8* object) {
    FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
    CancelFontLoad_02094ab0(fontLoader);
    ClearLoadedFontSets_02094b40(fontLoader);
    RequestFontLoad_02094b34(fontLoader, object->fontSetId_20_, object->nextFontSetId_24_, object->unknown_28_, object->isNextPackArchive_29_);
    return 1;
}

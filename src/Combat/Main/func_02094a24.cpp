#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020421c4_4 {
    int pBuffer_0_, pTailFontSet_4_, bufferSize_8_, headFontSetSize_c_, tailFontSetSize_10_;
    int loadTaskIds_14_[8];
    int requestedFontSetId_34_, nextRequestedFontSetId_38_, headFontSetId_3c_, tailFontSetId_40_;
    unsigned char eventFontName_44_[0x10];
    unsigned char loadTaskCount_54_, nextLoadTaskCount_55_, unknown_56_, unknown_57_;
    unsigned char unknown_58_[9];
    unsigned char unknown_61_, unknown_62_, unknown_63_, unknown_64_;
};

// USA: InitFontLoader_02094a24
extern "C" ARM void InitFontLoader_02094a24(struct Struct_020421c4_4* loader) {
    loader->pBuffer_0_ = 0;
    loader->pTailFontSet_4_ = 0;
    loader->bufferSize_8_ = 0;
    loader->headFontSetSize_c_ = 0;
    loader->tailFontSetSize_10_ = 0;
    for (int i = 0; i < 8; i++) {
        loader->loadTaskIds_14_[i] = -1;
    }
    loader->headFontSetId_3c_ = -1;
    loader->tailFontSetId_40_ = -1;
    loader->nextRequestedFontSetId_38_ = -1;
    loader->requestedFontSetId_34_ = -1;
    memset(loader->eventFontName_44_, 0, 0x10);
    loader->nextLoadTaskCount_55_ = 0;
    loader->loadTaskCount_54_ = 0;
    loader->unknown_56_ = 1;
    loader->unknown_57_ = 0;
    loader->unknown_62_ = 0;
    loader->unknown_61_ = 0;
    loader->unknown_63_ = 0;
    loader->unknown_64_ = 0;
}

#pragma once

struct FontLoader_0208cb08 {
    void* unknown_0_;
    void* unknown_4_;
    char unknown_8_[4];
    int unknown_c_;
    int unknown_10_;
    int loadTaskIds_14_[8];
    int requestedFontSetId_34_;
    int nextRequestedFontSetId_38_;
    int unknown_3c_;
    int tailFontSetId_40_;
    char eventFontName_44_[16];
    unsigned char unknown_54_;
    unsigned char unknown_55_;
    unsigned char loadState_56_;
    unsigned char loadStep_57_;
    unsigned char storyChapter_58_;
    char unknown_59_[8];
    unsigned char isPackArchive_61_;
    unsigned char isNextPackArchive_62_;
    unsigned char unknown_63_;
    unsigned char unknown_64_;
};

extern "C" FontLoader_0208cb08* GetFontLoader_02094a00(void);
extern "C" void CancelFontLoad_02094ab0(FontLoader_0208cb08* loader);
extern "C" void RequestEventFontLoad_02094b2c(FontLoader_0208cb08* loader, int fontSetId, const char* eventFontName, unsigned char isPackArchive,
                           unsigned char isNextPackArchive);
extern "C" void RequestSingleFontLoad_02094b30(FontLoader_0208cb08* loader, int fontSetId, int isPackArchive);
extern "C" void RequestFontLoad_02094b34(FontLoader_0208cb08* loader, int fontSetId, int nextFontSetId, unsigned char isPackArchive,
                           unsigned char isNextPackArchive);
extern "C" void ClearLoadedFontSet_02094b38(FontLoader_0208cb08* loader, int fontSetId);
extern "C" void ClearLoadedFontSetForSize_02094b3c(FontLoader_0208cb08* loader, int fontSize);
extern "C" void ClearLoadedFontSets_02094b40(FontLoader_0208cb08* loader);
extern "C" void* GetLoadedFontSetForSize_02094b44(FontLoader_0208cb08* loader, int fontSize);
extern "C" int UpdateFontLoad_02094b4c(FontLoader_0208cb08* loader);
extern "C" int StoreFontSet_02094b54(FontLoader_0208cb08* loader, int fontSetId, char* fontData, int fontDataSize);

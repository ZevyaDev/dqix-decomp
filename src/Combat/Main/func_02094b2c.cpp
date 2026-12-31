#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
extern "C" int func_020d2ff0(const char*);
extern "C" void* memset(void*, int, unsigned int);
extern "C" int sprintf(char*, const char*, ...);
#endif

// USA: RequestEventFontLoad_02094b2c
extern "C" ARM void RequestEventFontLoad_02094b2c(FontLoader_0208cb08* loader, int fontSetId, const char* eventFontName, unsigned char isPackArchive,
                               unsigned char isNextPackArchive) {
#if defined(jpn)
    if (loader->requestedFontSetId_34_ >= 0) return;
    if (!eventFontName) return;
    int nameLength = func_020d2ff0(eventFontName);
    if (!nameLength) return;
    if (nameLength >= 16) return;
    if (loader->tailFontSetId_40_ == 1000) {
        int loadedNameLength = func_020d2ff0(loader->eventFontName_44_);
        if (loadedNameLength == nameLength && memcmp(loader->eventFontName_44_, eventFontName, loadedNameLength) == 0) return;
    }
    memset(loader->eventFontName_44_, 0, sizeof(loader->eventFontName_44_));
    sprintf(loader->eventFontName_44_, eventFontName);
    loader->storyChapter_58_ = 0;
    CancelFontLoad_02094ab0(loader);
    loader->requestedFontSetId_34_ = fontSetId;
    loader->nextRequestedFontSetId_38_ = 1000;
    loader->loadState_56_ = 0;
    loader->loadStep_57_ = 0;
    loader->isPackArchive_61_ = isPackArchive;
    loader->isNextPackArchive_62_ = isNextPackArchive;
#endif
}

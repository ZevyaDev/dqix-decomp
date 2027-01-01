#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void LoadFont_02042804(void*, const char*, int*, int*);
extern char gSmallFontName_020f0079;
extern char gLargeFontName_020f007c;
extern int gLoadedFontInfos_0210782c[];
extern int gLoadedFontBitmaps_02107834[];
extern int data_02107830[];
extern int data_02107838[];

// USA: LoadSmallAndLargeFonts_02042944
extern "C" ARM void LoadSmallAndLargeFonts_02042944(void* startupAllocator) {
    BackgroundLoader::AddLockGlobal();
    LoadFont_02042804(startupAllocator, &gSmallFontName_020f0079, gLoadedFontInfos_0210782c, gLoadedFontBitmaps_02107834);
    LoadFont_02042804(startupAllocator, &gLargeFontName_020f007c, data_02107830, data_02107838);
    BackgroundLoader::RemoveLockGlobal();
}

#include <globaldefs.h>

#include "Resource/GameResources.h"
#include "Combat/MapDisplay.h"
extern "C" int GetZone3D_02012fe4(void);
extern "C" int sprintf(char* buffer, const char* format, ...);

struct Struct_020dc3d4;
extern "C" void QueueMinimapArchiveLoad_020e063c(Struct_020dc3d4* subScreenDisplay, int archivePath, int fileName);

extern char gMinimapFileNameFormat_020f2948[];
extern char gMinimapArchivePath_020f294f[];

// USA: QueueTreasureMapInfoMinimapLoad_020dc3d4
extern "C" ARM void QueueTreasureMapInfoMinimapLoad_020dc3d4(void) {
    char fileName[0x18];
    GameResources* gameResources = GetGameResources();
    Struct_02020554* subScreenDisplay = gameResources->unknown_ptr_36d0;
    ResetSubScreenDisplay_02020720(subScreenDisplay);
    sprintf(fileName, gMinimapFileNameFormat_020f2948, GetZone3D_02012fe4() + 0x26);
    QueueMinimapArchiveLoad_020e063c((Struct_020dc3d4*)subScreenDisplay, (int)gMinimapArchivePath_020f294f, (int)fileName);
}

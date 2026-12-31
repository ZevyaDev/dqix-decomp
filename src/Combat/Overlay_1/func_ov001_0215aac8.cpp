#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern int gEventFileLoadTaskIds_ov001_021658e0[];
struct Struct_ov001_021658b8_4 { char unknown_0_[0x88]; int queuedFileCount_88_; };
extern Struct_ov001_021658b8_4 data_ov001_021658b8;

// USA: RemoveEventFileLoadTasks_ov001_0215aac8
extern "C" ARM void RemoveEventFileLoadTasks_ov001_0215aac8(void) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int i;
    for (i = 0; i < data_ov001_021658b8.queuedFileCount_88_; i++) {
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(gEventFileLoadTaskIds_ov001_021658e0[i]));
        gEventFileLoadTaskIds_ov001_021658e0[i] = -1;
    }
    data_ov001_021658b8.queuedFileCount_88_ = 0;
}

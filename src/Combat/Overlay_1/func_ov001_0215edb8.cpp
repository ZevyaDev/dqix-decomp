#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);

extern int gEventFileLoadTaskIds_ov001_021658e0[];
struct Struct_ov001_021658b8_11 { char unknown_0_[0x88]; int queuedFileCount_88_; };
extern Struct_ov001_021658b8_11 data_ov001_021658b8;

// USA: SetScriptRefToEventFilesLoading_ov001_0215edb8
extern "C" ARM int SetScriptRefToEventFilesLoading_ov001_0215edb8(void* scriptRef) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int i;
    for (i = 0; i < data_ov001_021658b8.queuedFileCount_88_; i++) {
        if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(gEventFileLoadTaskIds_ov001_021658e0[i])) == 0) {
            SetScriptRefInt_ov017_021d6134(scriptRef, 1);
            return 1;
        }
    }
    SetScriptRefInt_ov017_021d6134(scriptRef, 0);
    return 1;
}

#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern const char gDefeatedMonsterListEmblemBGPath_ov014_021896bc[];

struct Struct_ov014_02185c48 {
    char unknown_0_[0x70];
    int emblemBGLoadTaskId_70_;
    char unknown_74_[0x7e - 0x74];
    unsigned char emblemBGLoadStep_7e_;
    char unknown_7f_[0x81 - 0x7f];
    unsigned char flags_81_;
};

// USA: QueueMonsterListEmblemBGLoad_ov014_02185c48
extern "C" ARM void QueueMonsterListEmblemBGLoad_ov014_02185c48(Struct_ov014_02185c48* monsterPage) {
    if (monsterPage->flags_81_ & 0x10) {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        if (monsterPage->emblemBGLoadStep_7e_ == 0) {
            monsterPage->emblemBGLoadTaskId_70_ = backgroundLoader->QueueLoadFile(gDefeatedMonsterListEmblemBGPath_ov014_021896bc, NULL);
            monsterPage->emblemBGLoadStep_7e_++;
        }
    }
}

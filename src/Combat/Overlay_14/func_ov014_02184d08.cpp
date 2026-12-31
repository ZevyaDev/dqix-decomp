#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_ov014_021845ec;
extern "C" void ResetMonsterHauntsLoad_ov014_02188d10(Struct_ov014_021845ec* monsterHaunts);

// USA: SwitchMonsterPageToEmblem_ov014_02184d08
extern "C" ARM void SwitchMonsterPageToEmblem_ov014_02184d08(char* monsterPage) {
    void* backgroundLoader = BackgroundLoader::GetInstance();
    unsigned char flags = *(unsigned char*)(monsterPage + 0x81);
    if (flags & 1) {
        *(unsigned char*)(monsterPage + 0x81) = flags & ~1;
        int loadTaskId = *(int*)(monsterPage + 0x6c);
        if (loadTaskId >= 0) {
            ((BackgroundLoader*)backgroundLoader)->RemoveTask(loadTaskId);
            *(int*)(monsterPage + 0x6c) = -1;
        }
        for (int i = 0; i < 5; i++) {
            short pageLoadTaskId = *(short*)(monsterPage + i * 2 + 0x86);
            if (pageLoadTaskId >= 0) {
                ((BackgroundLoader*)BackgroundLoader::GetInstance())->RemoveTask(pageLoadTaskId);
                ((short*)(monsterPage + 0x86))[i] = -1;
            }
        }
        ResetMonsterHauntsLoad_ov014_02188d10((Struct_ov014_021845ec*)(monsterPage + 0x1c));
        *(unsigned char*)(monsterPage + 0x7f) = 0;
    }
    unsigned char updatedFlags = *(unsigned char*)(monsterPage + 0x81);
    if (updatedFlags & 0x10) return;
    *(unsigned char*)(monsterPage + 0x81) = updatedFlags | 0x10;
    int emblemBGLoadTaskId = *(int*)(monsterPage + 0x70);
    if (emblemBGLoadTaskId >= 0) {
        ((BackgroundLoader*)backgroundLoader)->RemoveTask(emblemBGLoadTaskId);
        *(int*)(monsterPage + 0x70) = -1;
    }
    *(unsigned char*)(monsterPage + 0x7e) = 0;
}

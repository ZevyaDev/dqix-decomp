#include <globaldefs.h>
#include "std_library_functions.h"
#include "World/Object3D.h"

struct Struct_02097054_6;
struct Struct_02097054_5;
extern "C" struct Struct_02097054_6* FindMonsterInfo_02097224(struct Struct_02097054_5* monsterInfoTable, int monsterId);

extern const char gStandAnimationName_ov014_021895c8[];
extern const char gRunAnimationName_ov014_021895ce[];

// USA: PlayNextMonsterAnimation_ov014_02184e3c
extern "C" ARM void PlayNextMonsterAnimation_ov014_02184e3c(unsigned char* defeatedMonsterList) {
    unsigned char* modelObject = *(unsigned char**)(defeatedMonsterList + 0x40);
    if (modelObject == NULL || *(int*)(modelObject + 0xc) == 0 || *(unsigned char**)(defeatedMonsterList + 0x48) == NULL) {
        return;
    }
    unsigned char* monsterListItem = *(unsigned char**)(defeatedMonsterList + 0x48);
    unsigned char* monsterInfo = (unsigned char*)FindMonsterInfo_02097224((Struct_02097054_5*)(defeatedMonsterList + 0xc), *(short*)(monsterListItem + 0xc));
    if (monsterInfo == NULL) return;

    modelObject = *(unsigned char**)(defeatedMonsterList + 0x40);
    char* activeAnimationName = *(char**)(modelObject + 0x14);
    if (activeAnimationName != NULL && strcmp(gStandAnimationName_ov014_021895c8, activeAnimationName) != 0 && strcmp(gRunAnimationName_ov014_021895ce, activeAnimationName) != 0) {
        return;
    }

    int animationIndex = *(int*)(defeatedMonsterList + 0x74) + 1;
    *(int*)(defeatedMonsterList + 0x74) = animationIndex;
    if ((int)*(unsigned char*)(monsterInfo + 0xc) <= animationIndex) {
        *(int*)(defeatedMonsterList + 0x74) = 0;
        if (*(unsigned char*)(monsterInfo + 0xc) > 1) {
            *(int*)(defeatedMonsterList + 0x74) = 1;
        }
    }

    unsigned char** animationNames = *(unsigned char***)(monsterInfo + 0x2c);
    unsigned char* animationName = animationNames[*(int*)(defeatedMonsterList + 0x74)];
    if (animationName == NULL || *(signed char*)animationName == 0) return;

    modelObject = *(unsigned char**)(defeatedMonsterList + 0x40);
    ((Object3D*)modelObject)->MaybeSetRegularAnimation((char const*)animationName, 0);
}

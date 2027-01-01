#include <globaldefs.h>

typedef void (*Type_020a8f70)(void*, void*);

struct Struct_020a8f70 {
    unsigned int entryCount_0_0_ : 12;
    char* pEntries_4_;
};

#pragma optimize_for_size off

// USA: ForEachMonsterBattleDataOverride_020a8f70
extern "C" ARM int ForEachMonsterBattleDataOverride_020a8f70(struct Struct_020a8f70* overrides, Type_020a8f70 callback) {
    int count;
    char* battleDataOverride = overrides->pEntries_4_;
    if (battleDataOverride == 0) goto fail;
    count = overrides->entryCount_0_0_;
    if (count != 0 && callback != 0) goto doloop;
fail:
    return 0;
doloop:
    {
        int i = 0;
        while (i < count) {
            callback(overrides, battleDataOverride);
            i++;
            battleDataOverride += 64;
        }
    }
    return 1;
}

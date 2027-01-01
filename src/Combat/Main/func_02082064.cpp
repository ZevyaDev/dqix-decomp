#include <globaldefs.h>
#include "std_library_functions.h"

#include "Combat/ResourceScriptEntry.h"

static LevelEntries_0201099c_2 *gLevelEntries_02108ef4;
static unsigned int gRequestedLevel_02108ef0;
static unsigned int gLevelLookupExperience_02108eec;
static int gIsHigherLevelReached_02108ee8;
static unsigned int gReadLevelCount_02108ef8;

struct Struct_02082064_2 {
    unsigned int requiredExperience_0_;
    unsigned short levelAndSkillPoints_4_;
    unsigned short unknown_6_;
    unsigned int strengthAgilityAndResilience_8_;
    unsigned int deftnessCharmAndMagicalMending_c_;
    unsigned int magicalMightMaxHPAndMaxMP_10_;
};

extern "C" void CopyLevelEntry_020823e4(struct Struct_02082064_2 *destination, struct Struct_02082064_2 *source);

// USA: func_02082064
extern "C" ARM int func_02082064(Script::Parameter *arg0, int arg1) {
    Struct_0201099c var0;
    var0.level_4_0_ = ++gReadLevelCount_02108ef8;
    var0.requiredExperience_0_0_ = (arg0++)->ToInt();
    if (gRequestedLevel_02108ef0 < gReadLevelCount_02108ef8 && var0.requiredExperience_0_0_ <= gLevelLookupExperience_02108eec) {
        var0.strengthAgilityAndResilience_8_.unknown_0_0_ = (arg0++)->ToInt();
        var0.strengthAgilityAndResilience_8_.unknown_2_4_ = (arg0++)->ToInt();
        var0.strengthAgilityAndResilience_8_.unknown_1_2_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_0_0_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_1_2_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_0_0_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_2_4_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_1_2_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_2_4_ = (arg0++)->ToInt();
        var0.skillPoints_4_7_ = (arg0++)->ToInt();
        CopyLevelEntry_020823e4((Struct_02082064_2 *) &gLevelEntries_02108ef4->reachedLevelEntry_14_, (Struct_02082064_2 *) &var0);
        gIsHigherLevelReached_02108ee8 = 1;
    }
    if (gReadLevelCount_02108ef8 == gRequestedLevel_02108ef0) {
        var0.strengthAgilityAndResilience_8_.unknown_0_0_ = (arg0++)->ToInt();
        var0.strengthAgilityAndResilience_8_.unknown_2_4_ = (arg0++)->ToInt();
        var0.strengthAgilityAndResilience_8_.unknown_1_2_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_0_0_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_1_2_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_0_0_ = (arg0++)->ToInt();
        var0.deftnessCharmAndMagicalMending_c_.unknown_2_4_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_1_2_ = (arg0++)->ToInt();
        var0.magicalMightMaxHPAndMaxMP_10_.unknown_2_4_ = (arg0++)->ToInt();
        var0.skillPoints_4_7_ = (arg0++)->ToInt();
        CopyLevelEntry_020823e4((Struct_02082064_2 *) &gLevelEntries_02108ef4->requestedLevelEntry_0_, (Struct_02082064_2 *) &var0);
    }
    return 1;
}

// USA: CopyLevelEntry_020823e4
extern "C" ARM void CopyLevelEntry_020823e4(struct Struct_02082064_2 *destination, struct Struct_02082064_2 *source) {
    destination->requiredExperience_0_ = source->requiredExperience_0_;
    destination->levelAndSkillPoints_4_ = source->levelAndSkillPoints_4_;
    destination->strengthAgilityAndResilience_8_ = source->strengthAgilityAndResilience_8_;
    destination->deftnessCharmAndMagicalMending_c_ = source->deftnessCharmAndMagicalMending_c_;
    destination->magicalMightMaxHPAndMaxMP_10_ = source->magicalMightMaxHPAndMaxMP_10_;
}

struct Struct_0201c1c8;

// USA: RunSetAttributeSusceptibilitiesCommand_02082410
extern "C" ARM int RunSetAttributeSusceptibilitiesCommand_02082410(Struct_0201c1c8 *params) {
    int i;
    for (i = 0; i < 0x11; i++) {
        gLevelEntries_02108ef4->attributeSusceptibilities_3c_[i] = (unsigned char) ((Script::Parameter *) params)->ToInt();
        params = (Struct_0201c1c8 *) ((char *) params + sizeof(Script::Parameter));
    }
    int j;
    for (j = 0x11; j < 0x16; j++) {
        gLevelEntries_02108ef4->attributeSusceptibilities_3c_[j] = 0x64;
    }
    return 1;
}

// USA: ClearLevelEntries_0208247c
extern "C" ARM void* ClearLevelEntries_0208247c(void* levelEntries) {
    return memset(levelEntries, 0, 0x54);
}

// USA: ReadLevelEntries_02082490
extern "C" ARM int ReadLevelEntries_02082490(void *destination, void *scriptData, unsigned int scriptSize, int level, int experience) {
    LevelEntries_0201099c_2 *levelEntries = (LevelEntries_0201099c_2 *) destination;
    Script script;
    memset(levelEntries, 0, sizeof(*levelEntries));
    gReadLevelCount_02108ef8 = 0;
    gLevelEntries_02108ef4 = levelEntries;
    gLevelLookupExperience_02108eec = experience;
    gRequestedLevel_02108ef0 = level;
    gIsHigherLevelReached_02108ee8 = 0;
    script.Initialize();
    script.SetOpcodeLookup(gLevelEntryScriptOpcodes_020f0ff8);
    script.Load(scriptData, scriptSize);
    script.Execute();
    if (gIsHigherLevelReached_02108ee8 != 0) {
        levelEntries->levelUpGains_28_.level_4_0_      = (unsigned short) (levelEntries->reachedLevelEntry_14_.level_4_0_ - levelEntries->requestedLevelEntry_0_.level_4_0_);
        levelEntries->levelUpGains_28_.requiredExperience_0_0_         = levelEntries->reachedLevelEntry_14_.requiredExperience_0_0_ - levelEntries->requestedLevelEntry_0_.requiredExperience_0_0_;
        levelEntries->levelUpGains_28_.strengthAgilityAndResilience_8_.unknown_0_0_     = levelEntries->reachedLevelEntry_14_.strengthAgilityAndResilience_8_.unknown_0_0_ - levelEntries->requestedLevelEntry_0_.strengthAgilityAndResilience_8_.unknown_0_0_;
        levelEntries->levelUpGains_28_.strengthAgilityAndResilience_8_.unknown_2_4_    = levelEntries->reachedLevelEntry_14_.strengthAgilityAndResilience_8_.unknown_2_4_ - levelEntries->requestedLevelEntry_0_.strengthAgilityAndResilience_8_.unknown_2_4_;
        levelEntries->levelUpGains_28_.strengthAgilityAndResilience_8_.unknown_1_2_  = levelEntries->reachedLevelEntry_14_.strengthAgilityAndResilience_8_.unknown_1_2_ - levelEntries->requestedLevelEntry_0_.strengthAgilityAndResilience_8_.unknown_1_2_;
        levelEntries->levelUpGains_28_.deftnessCharmAndMagicalMending_c_.unknown_0_0_     = levelEntries->reachedLevelEntry_14_.deftnessCharmAndMagicalMending_c_.unknown_0_0_ - levelEntries->requestedLevelEntry_0_.deftnessCharmAndMagicalMending_c_.unknown_0_0_;
        levelEntries->levelUpGains_28_.deftnessCharmAndMagicalMending_c_.unknown_1_2_  = levelEntries->reachedLevelEntry_14_.deftnessCharmAndMagicalMending_c_.unknown_1_2_ - levelEntries->requestedLevelEntry_0_.deftnessCharmAndMagicalMending_c_.unknown_1_2_;
        levelEntries->levelUpGains_28_.magicalMightMaxHPAndMaxMP_10_.unknown_0_0_    = levelEntries->reachedLevelEntry_14_.magicalMightMaxHPAndMaxMP_10_.unknown_0_0_ - levelEntries->requestedLevelEntry_0_.magicalMightMaxHPAndMaxMP_10_.unknown_0_0_;
        levelEntries->levelUpGains_28_.deftnessCharmAndMagicalMending_c_.unknown_2_4_    = levelEntries->reachedLevelEntry_14_.deftnessCharmAndMagicalMending_c_.unknown_2_4_ - levelEntries->requestedLevelEntry_0_.deftnessCharmAndMagicalMending_c_.unknown_2_4_;
        levelEntries->levelUpGains_28_.magicalMightMaxHPAndMaxMP_10_.unknown_1_2_ = levelEntries->reachedLevelEntry_14_.magicalMightMaxHPAndMaxMP_10_.unknown_1_2_ - levelEntries->requestedLevelEntry_0_.magicalMightMaxHPAndMaxMP_10_.unknown_1_2_;
        levelEntries->levelUpGains_28_.magicalMightMaxHPAndMaxMP_10_.unknown_2_4_   = levelEntries->reachedLevelEntry_14_.magicalMightMaxHPAndMaxMP_10_.unknown_2_4_ - levelEntries->requestedLevelEntry_0_.magicalMightMaxHPAndMaxMP_10_.unknown_2_4_;
        levelEntries->levelUpGains_28_.skillPoints_4_7_     = (unsigned short) (levelEntries->reachedLevelEntry_14_.skillPoints_4_7_ - levelEntries->requestedLevelEntry_0_.skillPoints_4_7_);
        return levelEntries->reachedLevelEntry_14_.level_4_0_;
    }
    return 0;
}

struct Struct_02013fb4;

// USA: ReadLevelEntry_0208274c
extern "C" ARM int ReadLevelEntry_0208274c(void *levelEntries, Struct_02013fb4 *scriptData, int scriptSize, int level) {
    Script script;
    memset(levelEntries, 0, sizeof(LevelEntries_0201099c_2));
    gReadLevelCount_02108ef8 = 0;
    gLevelLookupExperience_02108eec = 0;
    gRequestedLevel_02108ef0 = level;
    gLevelEntries_02108ef4 = (LevelEntries_0201099c_2 *) levelEntries;
    gIsHigherLevelReached_02108ee8 = 0;
    script.Initialize();
    script.SetOpcodeLookup(gLevelEntryScriptOpcodes_020f0ff8);
    script.Load(scriptData, (unsigned int) scriptSize);
    script.Execute();
    return 0;
}

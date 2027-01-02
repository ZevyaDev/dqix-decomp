#include <globaldefs.h>
#include "World/ZoneLootableRecord.h"
#include "Filesystem/FileIO.h"
#include "GameState/GameState.h"
#include "Graphics/SPRSprite.h"

struct Struct_02000c9c_8;
extern "C" int func_0200fb08(Struct_02000c9c_8*);
extern "C" int sprintf(char* buffer, const char* format, ...);

extern const char data_ov000_02184184[];
extern const char gComboChainLevelTwoSpriteSuffix_ov000_02184186[];
extern const char gComboChainLevelThreeSpriteSuffix_ov000_02184188[];
extern const char gComboLineSpriteSuffix_ov000_0218418a[];
extern const char gComboTimesSignSpriteSuffix_ov000_02184190[];
extern const char gComboMultiplierOnePointTwoSpriteSuffix_ov000_02184193[];
extern const char gComboMultiplierOnePointFiveSpriteSuffix_ov000_02184197[];
extern const char gComboMultiplierOneCommaTwoSpriteSuffix_ov000_0218419b[];
extern const char gComboMultiplierOneCommaFiveSpriteSuffix_ov000_021841a0[];
extern const char gComboMultiplierTwoSpriteSuffix_ov000_021841a5[];
extern const char gComboDamageSpriteSuffix_ov000_021841a8[];
extern const char gComboEnglishHitsOneExclamationSpriteSuffix_ov000_021841ae[];
extern const char gComboEnglishHitsTwoExclamationsSpriteSuffix_ov000_021841b3[];
extern const char gComboFrenchDamageSpriteSuffix_ov000_021841b8[];
extern const char gComboFrenchHitsOneExclamationSpriteSuffix_ov000_021841c1[];
extern const char gComboFrenchHitsTwoExclamationsSpriteSuffix_ov000_021841c6[];
extern const char gComboGermanDamageSpriteSuffix_ov000_021841cb[];
extern const char gComboGermanHitsOneExclamationSpriteSuffix_ov000_021841d4[];
extern const char gComboGermanHitsTwoExclamationsSpriteSuffix_ov000_021841d9[];
extern const char gComboItalianDamageSpriteSuffix_ov000_021841de[];
extern const char gComboItalianHitsOneExclamationSpriteSuffix_ov000_021841e7[];
extern const char gComboItalianHitsTwoExclamationsSpriteSuffix_ov000_021841ec[];
extern const char gComboSpanishDamageSpriteSuffix_ov000_021841f1[];
extern const char gComboSpanishHitsOneExclamationSpriteSuffix_ov000_021841fa[];
extern const char gComboSpanishHitsTwoExclamationsSpriteSuffix_ov000_021841ff[];
extern const char gComboInvertedExclamationSpriteSuffix_ov000_02184204[];
extern const char gComboTwoInvertedExclamationsSpriteSuffix_ov000_02184209[];
extern const char gComboSpriteFileNameFormat_ov000_0218420e[];

struct Struct_ov000_0218214c {
    const char* pFileNameSuffix_0_;
    Struct_02012fa4* pSprite_4_;
};

#if defined(jpn)
extern const char data_ov000_021852d2[];
extern const char data_ov000_021852d0[];
extern const char data_ov000_021852d4[];
extern const char gComboLetterHSpriteSuffix_ov000_jpn_021852e5[];
extern const char gComboLetterISpriteSuffix_ov000_jpn_021852d9[];
extern const char gComboLetterTSpriteSuffix_ov000_jpn_021852d6[];
extern const char gComboExclamationSpriteSuffix_ov000_jpn_021852df[];
extern const char gComboLineSpriteSuffix_ov000_jpn_021852f0[];
extern const char gComboDamageSpriteSuffix_ov000_jpn_021852f6[];
extern const char gComboTimesSignSpriteSuffix_ov000_jpn_021852dc[];
extern const char gComboMultiplierOnePointTwoSpriteSuffix_ov000_jpn_021852e8[];
extern const char gComboMultiplierOnePointFiveSpriteSuffix_ov000_jpn_021852ec[];
extern const char gComboMultiplierTwoSpriteSuffix_ov000_jpn_021852e2[];
extern const char gComboSpriteFileNameFormat_ov000_jpn_021852fc[];
#endif

// USA: LoadChainDisplaySprites_ov000_0218214c

extern "C" ARM void LoadChainDisplaySprites_ov000_0218214c(Struct_02012fa4* chainDisplay, SafeAllocator* allocator, const void* narcBuffer) {
#if defined(jpn)
    char fileName[0x28];
    Struct_ov000_0218214c spriteEntries[13] = {
        {data_ov000_021852d2, &chainDisplay[0]},
        {data_ov000_021852d0, &chainDisplay[1]},
        {data_ov000_021852d4, &chainDisplay[2]},
        {gComboLetterHSpriteSuffix_ov000_jpn_021852e5, &chainDisplay[3]},
        {gComboLetterISpriteSuffix_ov000_jpn_021852d9, &chainDisplay[4]},
        {gComboLetterTSpriteSuffix_ov000_jpn_021852d6, &chainDisplay[5]},
        {gComboExclamationSpriteSuffix_ov000_jpn_021852df, &chainDisplay[6]},
        {gComboLineSpriteSuffix_ov000_jpn_021852f0, &chainDisplay[7]},
        {gComboDamageSpriteSuffix_ov000_jpn_021852f6, &chainDisplay[8]},
        {gComboTimesSignSpriteSuffix_ov000_jpn_021852dc, &chainDisplay[9]},
        {gComboMultiplierOnePointTwoSpriteSuffix_ov000_jpn_021852e8, &chainDisplay[10]},
        {gComboMultiplierOnePointFiveSpriteSuffix_ov000_jpn_021852ec, &chainDisplay[11]},
        {gComboMultiplierTwoSpriteSuffix_ov000_jpn_021852e2, &chainDisplay[12]}
    };
    for (int i = 0; i < 13; ++i) {
        sprintf(fileName, gComboSpriteFileNameFormat_ov000_jpn_021852fc, spriteEntries[i].pFileNameSuffix_0_);
        unsigned int fileSize = 0;
        const void* fileData = 0;
        GetFileInNarc(narcBuffer, fileName, &fileData, &fileSize, 0);
        ((SPRSprite*)(spriteEntries[i].pSprite_4_))->LoadFromSPR((const void*)(fileData), (SafeAllocator*)(allocator));
    }
    spriteEntries[0].pSprite_4_->polygonID_0_ = 0x3e;
    spriteEntries[1].pSprite_4_->polygonID_0_ = 0x3e;
    spriteEntries[2].pSprite_4_->polygonID_0_ = 0x3e;
#else
    char fileName[0x28];
    Struct_ov000_0218214c spriteEntries[13];
    int entryIndex;
    int i;
    int skippedSpriteCount;
    int language = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance());
    int spriteCount;

    skippedSpriteCount = 2;
    spriteEntries[0].pFileNameSuffix_0_ = data_ov000_02184184;
    spriteEntries[1].pFileNameSuffix_0_ = gComboChainLevelTwoSpriteSuffix_ov000_02184186;
    spriteEntries[2].pFileNameSuffix_0_ = gComboChainLevelThreeSpriteSuffix_ov000_02184188;
    spriteEntries[3].pFileNameSuffix_0_ = gComboLineSpriteSuffix_ov000_0218418a;
    spriteEntries[4].pFileNameSuffix_0_ = gComboTimesSignSpriteSuffix_ov000_02184190;
    if (language == 1) {
        spriteEntries[5].pFileNameSuffix_0_ = gComboMultiplierOnePointTwoSpriteSuffix_ov000_02184193;
        spriteEntries[6].pFileNameSuffix_0_ = gComboMultiplierOnePointFiveSpriteSuffix_ov000_02184197;
    } else {
        spriteEntries[5].pFileNameSuffix_0_ = gComboMultiplierOneCommaTwoSpriteSuffix_ov000_0218419b;
        spriteEntries[6].pFileNameSuffix_0_ = gComboMultiplierOneCommaFiveSpriteSuffix_ov000_021841a0;
    }
    spriteEntries[7].pFileNameSuffix_0_ = gComboMultiplierTwoSpriteSuffix_ov000_021841a5;

    if (language == 1) {
        spriteEntries[8].pFileNameSuffix_0_ = gComboDamageSpriteSuffix_ov000_021841a8;
        spriteEntries[9].pFileNameSuffix_0_ = gComboEnglishHitsOneExclamationSpriteSuffix_ov000_021841ae;
        spriteEntries[10].pFileNameSuffix_0_ = gComboEnglishHitsTwoExclamationsSpriteSuffix_ov000_021841b3;
    } else if (language == 2) {
        spriteEntries[8].pFileNameSuffix_0_ = gComboFrenchDamageSpriteSuffix_ov000_021841b8;
        spriteEntries[9].pFileNameSuffix_0_ = gComboFrenchHitsOneExclamationSpriteSuffix_ov000_021841c1;
        spriteEntries[10].pFileNameSuffix_0_ = gComboFrenchHitsTwoExclamationsSpriteSuffix_ov000_021841c6;
    } else if (language == 3) {
        spriteEntries[8].pFileNameSuffix_0_ = gComboGermanDamageSpriteSuffix_ov000_021841cb;
        spriteEntries[9].pFileNameSuffix_0_ = gComboGermanHitsOneExclamationSpriteSuffix_ov000_021841d4;
        spriteEntries[10].pFileNameSuffix_0_ = gComboGermanHitsTwoExclamationsSpriteSuffix_ov000_021841d9;
    } else if (language == 4) {
        spriteEntries[8].pFileNameSuffix_0_ = gComboItalianDamageSpriteSuffix_ov000_021841de;
        spriteEntries[9].pFileNameSuffix_0_ = gComboItalianHitsOneExclamationSpriteSuffix_ov000_021841e7;
        spriteEntries[10].pFileNameSuffix_0_ = gComboItalianHitsTwoExclamationsSpriteSuffix_ov000_021841ec;
    } else if (language == 5) {
        spriteEntries[8].pFileNameSuffix_0_ = gComboSpanishDamageSpriteSuffix_ov000_021841f1;
        spriteEntries[9].pFileNameSuffix_0_ = gComboSpanishHitsOneExclamationSpriteSuffix_ov000_021841fa;
        spriteEntries[10].pFileNameSuffix_0_ = gComboSpanishHitsTwoExclamationsSpriteSuffix_ov000_021841ff;
        spriteEntries[11].pFileNameSuffix_0_ = gComboInvertedExclamationSpriteSuffix_ov000_02184204;
        spriteEntries[12].pFileNameSuffix_0_ = gComboTwoInvertedExclamationsSpriteSuffix_ov000_02184209;
        skippedSpriteCount = 0;
    }
    spriteCount = 13 - skippedSpriteCount;

    for (entryIndex = 0; entryIndex < spriteCount; entryIndex++) {
        spriteEntries[entryIndex].pSprite_4_ = &chainDisplay[entryIndex];
    }

    for (i = 0; i < spriteCount; i++) {
        sprintf(fileName, gComboSpriteFileNameFormat_ov000_0218420e, spriteEntries[i].pFileNameSuffix_0_);
        unsigned int fileSize = 0;
        const void* fileData = 0;
        GetFileInNarc(narcBuffer, fileName, &fileData, &fileSize, 0);
        ((SPRSprite*)(spriteEntries[i].pSprite_4_))->LoadFromSPR((const void*)(fileData), (SafeAllocator*)(allocator));
    }

    spriteEntries[0].pSprite_4_->polygonID_0_ = 0x3e;
    spriteEntries[1].pSprite_4_->polygonID_0_ = 0x3e;
    spriteEntries[2].pSprite_4_->polygonID_0_ = 0x3e;
#endif
}

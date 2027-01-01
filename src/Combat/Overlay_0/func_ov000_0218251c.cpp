#include <globaldefs.h>
#include "NitroSDK/Graphics.h"
#include "GameState/GameState.h"
#include "Graphics/SPRSprite.h"

struct Struct_02000c9c_8;
struct SPRSprite_0203a46c;

struct Struct_ov000_0218251c {
    unsigned char unknown_0_[0x82];
    short alpha_82_;
    unsigned char unknown_84_[0x88 - 0x84];
};

struct Struct_ov000_0218251c_2 {
    Struct_ov000_0218251c sprites_0_[13];
    unsigned char chainLevel_6e8_;
    unsigned char previousChainLevel_6e9_;
    short appearTimer_6ea_;
    short hideTimer_6ec_;
};

struct Struct_ov000_021836d0 {
    unsigned char baseIndices_0_[5];
};

extern "C" int func_0200fb08(Struct_02000c9c_8* gameState);
extern "C" void SetSPRSpritePosition_0203a46c(SPRSprite_0203a46c* sprite, int x, int y, int z);

extern const Struct_ov000_021836d0 gSpritePositionBaseIndicesByLanguage_ov000_021836d0;
extern const signed char gChainDisplaySpritePositions_ov000_021836d5[][2];
extern const signed char data_ov000_021836d6[][2];

static inline void inline_ov000_0218251c(Struct_ov000_0218251c* arg0) {
    GXFIFO_MATRIX_PUSH = 0;
    ((SPRSprite*)(arg0))->DrawTextureScaleTranslate(0, 1);
    GXFIFO_MATRIX_POP = 1;
}

#if defined(jpn)
extern const int data_ov000_02184788[][2];
extern const int data_ov000_0218478c[][2];

// JPN: DrawChainDisplay_ov000_0218251c (no phase badge; the gauge letters are drawn in a loop)
extern "C" ARM void DrawChainDisplay_ov000_0218251c(Struct_ov000_0218251c_2* chainDisplay) {
    int chainLevel = chainDisplay->chainLevel_6e8_;
    int previousChainLevel = chainDisplay->previousChainLevel_6e9_;
    if (chainLevel <= 0) {
        return;
    }
    int elapsedFrames = 30 - chainDisplay->appearTimer_6ea_;

    if (chainLevel > 1 || elapsedFrames >= 0) {
        int hitsOffsetX = 0;
        int spriteZ = 15;
        if (elapsedFrames < 6) {
            float slideInRatio = (6 - elapsedFrames) / 6.0f;
            hitsOffsetX = (int)(-64.0f * (slideInRatio * slideInRatio));
        }
        int hitCountOffsetX = hitsOffsetX;
        if (chainLevel >= 2) {
            hitsOffsetX = 0;
            hitCountOffsetX /= 4;
        }
        int hideTimer = chainDisplay->hideTimer_6ec_;
        if (hideTimer > 0 && hideTimer < 5) {
            float slideOutRatio = (5 - hideTimer) / 5.0f;
            int slideOutOffsetX = (int)(64.0f * (slideOutRatio * slideOutRatio));
            hitsOffsetX -= slideOutOffsetX;
            hitCountOffsetX -= slideOutOffsetX;
        }

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[7], (hitsOffsetX + 2) << 12, 0x1f000, spriteZ-- << 12);
        chainDisplay->sprites_0_[7].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[7]);

        int hitCountSpriteIndex = chainLevel - 1;

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[hitCountSpriteIndex], (hitCountOffsetX + 11) << 12, 0x8000, spriteZ-- << 12);
        chainDisplay->sprites_0_[hitCountSpriteIndex].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[hitCountSpriteIndex]);

        if (chainLevel >= 2 && elapsedFrames < 6) {
            SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[previousChainLevel - 1], (hitsOffsetX + 11) << 12, 0x8000, spriteZ-- << 12);
            chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ = (6 - elapsedFrames) * 31 / 6;
            if (chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ > 0x1f) {
                chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ = 0x1f;
            }
            inline_ov000_0218251c(&chainDisplay->sprites_0_[previousChainLevel - 1]);
        }

        int characterCount = 4;
        if ((chainLevel == 3 && elapsedFrames >= 6) || previousChainLevel == 3) {
            characterCount = 5;
        }
        int bounceFrame = elapsedFrames - 2;
        for (int i = 0; i < characterCount; bounceFrame--, i++) {
            int spriteIndex = i + 3;
            if (i == 4) {
                if (bounceFrame < 0 && previousChainLevel < 3) {
                    break;
                }
                spriteIndex = 6;
            }
            int bounceOffsetY = 0;
            if (bounceFrame > 0 && bounceFrame < 6) {
                if (bounceFrame <= 3) {
                    bounceOffsetY = -bounceFrame;
                } else {
                    bounceOffsetY = bounceFrame - 6;
                }
            }
            SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[spriteIndex], (hitsOffsetX + data_ov000_02184788[i + 1][0]) << 12,
                          (bounceOffsetY + data_ov000_0218478c[i + 1][0]) << 12, spriteZ-- << 12);
            chainDisplay->sprites_0_[spriteIndex].alpha_82_ = 0x1f;
            inline_ov000_0218251c(&chainDisplay->sprites_0_[spriteIndex]);
        }
    }

    int multiplierElapsedFrames = elapsedFrames - 5;
    if (chainLevel > 1 || multiplierElapsedFrames > 0) {
        int multiplierOffsetX = 0;
        if (multiplierElapsedFrames < 6) {
            float slideInRatio = (6 - multiplierElapsedFrames) / 6.0f;
            multiplierOffsetX = (int)(-64.0f * (slideInRatio * slideInRatio));
        }
        int hideTimer = chainDisplay->hideTimer_6ec_;
        if (hideTimer > 0 && hideTimer < 5) {
            float slideOutRatio = (5 - hideTimer) / 5.0f;
            multiplierOffsetX -= (int)(64.0f * (slideOutRatio * slideOutRatio));
        }

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[8], (multiplierOffsetX + 3) << 12, 0x21000, 0x1000);
        chainDisplay->sprites_0_[8].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[8]);

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[9], (multiplierOffsetX + 36) << 12, 0x22000, 0);
        chainDisplay->sprites_0_[9].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[9]);

        int multiplierSpriteIndex = chainLevel + 9;
        int multiplierPositionIndex = 9;
        if (chainLevel == 3) {
            multiplierPositionIndex = 10;
        }
        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[multiplierSpriteIndex], (multiplierOffsetX + data_ov000_02184788[multiplierPositionIndex][0]) << 12,
                      data_ov000_0218478c[multiplierPositionIndex][0] << 12, -0x1000);
        chainDisplay->sprites_0_[multiplierSpriteIndex].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[multiplierSpriteIndex]);
    }
}
#else
// USA: DrawChainDisplay_ov000_0218251c
extern "C" ARM void DrawChainDisplay_ov000_0218251c(Struct_ov000_0218251c_2* chainDisplay) {
    int chainLevel = chainDisplay->chainLevel_6e8_;
    int previousChainLevel = chainDisplay->previousChainLevel_6e9_;
    if (chainLevel <= 0) {
        return;
    }
    int languageIndex = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance()) - 1;
    Struct_ov000_021836d0 positionBaseIndices = gSpritePositionBaseIndicesByLanguage_ov000_021836d0;
    int elapsedFrames = 30 - chainDisplay->appearTimer_6ea_;

    if (chainLevel > 1 || elapsedFrames >= 0) {
        int hitsOffsetX = 0;
        int spriteZ = 15;
        if (elapsedFrames < 6) {
            float slideInRatio = (6 - elapsedFrames) / 6.0f;
            hitsOffsetX = (int)(-64.0f * (slideInRatio * slideInRatio));
        }
        int hitCountOffsetX = hitsOffsetX;
        if (chainLevel >= 2) {
            hitsOffsetX = 0;
            hitCountOffsetX /= 4;
        }
        int hideTimer = chainDisplay->hideTimer_6ec_;
        if (hideTimer > 0 && hideTimer < 5) {
            float slideOutRatio = (5 - hideTimer) / 5.0f;
            int slideOutOffsetX = (int)(64.0f * (slideOutRatio * slideOutRatio));
            hitsOffsetX -= slideOutOffsetX;
            hitCountOffsetX -= slideOutOffsetX;
        }

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[3], (hitsOffsetX + 2) << 12, 0x1f000, spriteZ-- << 12);
        chainDisplay->sprites_0_[3].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[3]);

        int hitCountSpriteIndex = chainLevel - 1;

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[hitCountSpriteIndex], (hitCountOffsetX + 11) << 12, 0x8000, spriteZ-- << 12);
        chainDisplay->sprites_0_[hitCountSpriteIndex].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[hitCountSpriteIndex]);

        if (chainLevel >= 2 && elapsedFrames < 6) {
            SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[previousChainLevel - 1], (hitsOffsetX + 11) << 12, 0x8000, spriteZ-- << 12);
            chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ = (6 - elapsedFrames) * 31 / 6;
            if (chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ > 0x1f) {
                chainDisplay->sprites_0_[previousChainLevel - 1].alpha_82_ = 0x1f;
            }
            inline_ov000_0218251c(&chainDisplay->sprites_0_[previousChainLevel - 1]);
        }

        int bounceFrame = elapsedFrames - 2;
        int hitsSpriteIndex = 9;
        if ((chainLevel == 3 && elapsedFrames >= 6) || previousChainLevel == 3) {
            hitsSpriteIndex = 10;
        }
        int bounceOffsetY = 0;
        if (bounceFrame > 0 && bounceFrame < 6) {
            if (bounceFrame <= 3) {
                bounceOffsetY = -bounceFrame;
            } else {
                bounceOffsetY = bounceFrame - 6;
            }
        }
        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[hitsSpriteIndex], (hitsOffsetX + 28) << 12, (bounceOffsetY + 20) << 12, spriteZ << 12);
        chainDisplay->sprites_0_[hitsSpriteIndex].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[hitsSpriteIndex]);

        if (languageIndex == 4) {
            int invertedExclamationPositionIndex = 0x1b;
            int invertedExclamationSpriteIndex = 11;
            if (hitsSpriteIndex == 10) {
                invertedExclamationPositionIndex = 0x1c;
                invertedExclamationSpriteIndex = 12;
            }
            SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[invertedExclamationSpriteIndex], (hitsOffsetX + gChainDisplaySpritePositions_ov000_021836d5[invertedExclamationPositionIndex][0]) << 12,
                          (bounceOffsetY + data_ov000_021836d6[invertedExclamationPositionIndex][0]) << 12, (spriteZ - 1) << 12);
            chainDisplay->sprites_0_[invertedExclamationSpriteIndex].alpha_82_ = 0x1f;
            inline_ov000_0218251c(&chainDisplay->sprites_0_[invertedExclamationSpriteIndex]);
        }
    }

    int multiplierElapsedFrames = elapsedFrames - 5;
    if (chainLevel > 1 || multiplierElapsedFrames > 0) {
        int multiplierOffsetX = 0;
        if (multiplierElapsedFrames < 6) {
            float slideInRatio = (6 - multiplierElapsedFrames) / 6.0f;
            multiplierOffsetX = (int)(-64.0f * (slideInRatio * slideInRatio));
        }
        int hideTimer = chainDisplay->hideTimer_6ec_;
        if (hideTimer > 0 && hideTimer < 5) {
            float slideOutRatio = (5 - hideTimer) / 5.0f;
            multiplierOffsetX -= (int)(64.0f * (slideOutRatio * slideOutRatio));
        }

        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[8], (multiplierOffsetX + 3) << 12, 0x21000, 0x1000);
        chainDisplay->sprites_0_[8].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[8]);

        int positionBaseIndex = positionBaseIndices.baseIndices_0_[languageIndex];
        unsigned char timesSignPositionIndex = positionBaseIndex + 4;
        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[4], (multiplierOffsetX + gChainDisplaySpritePositions_ov000_021836d5[timesSignPositionIndex][0]) << 12,
                      data_ov000_021836d6[timesSignPositionIndex][0] << 12, 0);
        chainDisplay->sprites_0_[4].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[4]);

        int multiplierSpriteIndex = chainLevel + 4;
        int multiplierPositionIndex = positionBaseIndex + 5;
        if (chainLevel == 3) {
            multiplierPositionIndex++;
        }
        SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)&chainDisplay->sprites_0_[multiplierSpriteIndex], (multiplierOffsetX + gChainDisplaySpritePositions_ov000_021836d5[multiplierPositionIndex][0]) << 12,
                      data_ov000_021836d6[multiplierPositionIndex][0] << 12, -0x1000);
        chainDisplay->sprites_0_[multiplierSpriteIndex].alpha_82_ = 0x1f;
        inline_ov000_0218251c(&chainDisplay->sprites_0_[multiplierSpriteIndex]);
    }
}
#endif

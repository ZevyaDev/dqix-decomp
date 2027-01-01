#if defined(jpn)
#define data_ov000_02183674 data_ov000_02184730
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
struct Struct_0203c1c8  {
#if defined(jpn)
    char unknown_0_[0x14];
#endif
    int unknown1_0_;
    int y_4_;
#if defined(jpn)
    char unknown_1c_[8];
#endif
    int paletteIndex_8_;
    int alignment_c_;
    int priority_10_;
    short unknown_14_;
#if defined(jpn)
    char unknown_32_[0x38 - 0x32];
#endif
};
struct Struct_ov000_02180ca8_4  {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[6];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[3];
    unsigned char priority_26_;
    char unknown_27_;
};
struct Struct_ov000_02180ca8_5  {
    int unknown_0_[3];
    short currHP_c_;
    char unknown_e_[2];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[3];
    signed char commandType_1c_;
    signed char enemyTargetSlot_1d_;
    char unknown_1e_[6];
    unsigned char flags_24_;
    char unknown_25_[9];
    signed char targetMemberIndex_2e_;
    char unknown_2f_[0x44 - 0x2f];
    int x_44_;
    int y_48_;
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
#if defined(jpn)
    char unknown_c8_[0x483 - 0xc8];
#else
    char unknown_88_[0x443 - 0x88];
#endif
    signed char tactic_443_;
    char unknown_444_[4];
};
struct Struct_ov000_02180ca8  {
    char unknown_0_[0x3b];
    unsigned char : 3;
    unsigned char isCoupDeGraceReady_3b_3_ : 1;
    unsigned char : 4;
};
struct Struct_ov000_02180ca8_2  {
    char unknown_0_[0x138];
    Struct_ov000_02180ca8* pCurrentStats_138_;
};
struct BGLayer_0204af14;
struct Struct_0204b878;
struct Struct_ov000_02180ca8_3  {
    char unknown_0_[0x11c];
    char spriteSet_11c_[0x54];
    Struct_ov000_02180ca8_4* pMetatiles_170_;
    char unknown_174_[0x8c4 - 0x174];
    char secondBGLayer_8c4_[0x930 - 0x8c4];
    char unknown_930_[0x940 - 0x930];
    int shakeOffsetX_940_;
    int shakeOffsetY_944_;
    char unknown_948_[8];
    int turnCount_950_;
    unsigned char surpriseSide_954_;
#if defined(jpn)
    char unknown_955_[0x1b64 - 0x955];
#else
    char unknown1_955_[0x1b0c - 0x955];
#endif
    Struct_0203c1c8 enemyGroupNameTexts_1b0c_[3];
    Struct_0203c1c8 waitingText_1b54_;
    Struct_0203c1c8 allTargetsText_1b6c_;
#if defined(jpn)
    char unknown_1c7c_[0x1d94 - 0x1c7c];
#else
    char unknown_1b84_[0x1c5c - 0x1b84];
#endif
    Struct_0203c1c8 enemyNameTexts_1c5c_[8];
    int enemyTargetGroupIndices_1d1c_[16];
    unsigned char aliveEnemyCount_1d5c_;
};
extern "C" int IsAnyPartyMemberPanelMenuActive_ov000_0217fe30(Struct_ov000_02180ca8_3*);
extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int*);
extern "C" int GetPartyMemberPanelHPLevel_ov000_02174e34(int, int);
extern "C" Struct_0203c1c8* GetPartyMemberPanelNameText_ov000_02174e1c(void*, int);
extern "C" int GetPanelCommandTargetScope_ov000_02171ffc(Struct_ov000_02180ca8_5*);
#if defined(jpn)
extern "C" void DrawSpriteText_0203c1c8(Struct_0203c1c8*, int);
#else
extern "C" void DrawSpriteText_0203c1c8(Struct_0203c1c8*);
#endif
extern const int data_ov000_02183674[11];
static inline int inline_ov000_02180ca8(int arg0)  { return arg0 >= 0 && arg0 <= 3; }
// USA: DrawPanelCommandStatus_ov000_02180ca8
extern "C" ARM void DrawPanelCommandStatus_ov000_02180ca8(Struct_ov000_02180ca8_3* battleUI, Struct_ov000_02180ca8_5* panel, Struct_0204b878* bgLayer)  {
    if (!panel)  {
        return;
    }
    int shakeOffsetX = 0;
    int shakeOffsetY = 0;
    if (panel->flags_24_ & 8)  {
        shakeOffsetY = battleUI->shakeOffsetY_944_;
        shakeOffsetX = battleUI->shakeOffsetX_940_;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    int tileX;
    int tileY;
    int targetPaletteIndex;
    int memberIndex = panel->memberIndex_4c_;
    tileX = panelX >> 3;
    tileY = panelY >> 3;
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (IsAnyPartyMemberPanelMenuActive_ov000_0217fe30(battleUI) && partyMember && panel->currHP_c_ && ((Struct_ov000_02180ca8_2*)partyMember)->pCurrentStats_138_->isCoupDeGraceReady_3b_3_)  {
        Struct_ov000_02180ca8_4* coupDeGraceMark = &battleUI->pMetatiles_170_[30];
        coupDeGraceMark->positionX_14_ = 0;
        coupDeGraceMark->positionY_18_ = (panelY + 7) << 12;
#if defined(jpn)
        coupDeGraceMark->destinationObjIndex_22_ = panel->memberIndex_4c_ + 0x40;
#else
        coupDeGraceMark->destinationObjIndex_22_ = panel->memberIndex_4c_ + 0x44;
#endif
        coupDeGraceMark->priority_26_ = 0;
        ((OBJSpriteSet*)(battleUI->spriteSet_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(coupDeGraceMark));
    }
    signed char windowId = panel->windowStack_10_[panel->windowStackTop_18_];
    if (windowId == 0x67)  {
        return;
    }
    if (windowId >= 0x64)  {
        if (windowId != 0x66 && IsAnyPartyMemberPanelMenuActive_ov000_0217fe30(battleUI) && panel->currHP_c_)  {
            Struct_ov000_02180ca8_4* okMark = &battleUI->pMetatiles_170_[6];
            okMark->positionX_14_ = 0xe0000;
            okMark->positionY_18_ = (panelY + 7) << 12;
#if defined(jpn)
            okMark->destinationObjIndex_22_ = panel->memberIndex_4c_ + 0x78;
#else
            okMark->destinationObjIndex_22_ = panel->memberIndex_4c_;
#endif
            okMark->priority_26_ = 1;
            ((OBJSpriteSet*)(battleUI->spriteSet_11c_))->DrawMetatile((OBJSpriteSet::Metatile*)(okMark));
        }
        if (panel->commandType_1c_ == 6 || panel->currHP_c_ == 0 || IsPanelMemberIncapacitated_ov000_021719f8(panel->unknown_0_) || panel->commandType_1c_ == 2 || panel->tactic_443_ != 5)  {
            return;
        }
        int targetMemberIndex;
        Struct_0203c1c8* targetText;
        int enemyTargetSlot;
        enemyTargetSlot = panel->enemyTargetSlot_1d_;
        targetMemberIndex = panel->targetMemberIndex_2e_;
        targetPaletteIndex = 3;
        if (panel->windowStack_10_[panel->windowStackTop_18_] != 0x66)  {
            targetPaletteIndex = 0;
            int targetHPLevel = GetPartyMemberPanelHPLevel_ov000_02174e34((int)battleUI, targetMemberIndex);
            if (targetHPLevel != -1)  {
                targetPaletteIndex = targetHPLevel;
            }
        }
        targetText = 0;
        if (enemyTargetSlot >= 0 && enemyTargetSlot < battleUI->aliveEnemyCount_1d5c_)  {
            targetText = &battleUI->enemyNameTexts_1c5c_[enemyTargetSlot];
        }
        if (inline_ov000_02180ca8(targetMemberIndex))  {
            targetText = GetPartyMemberPanelNameText_ov000_02174e1c(battleUI, targetMemberIndex);
        }
        switch (GetPanelCommandTargetScope_ov000_02171ffc(panel))  {
            case 3:
            targetText = &battleUI->allTargetsText_1b6c_;
            break;
            case 4:             if (inline_ov000_02180ca8(targetMemberIndex))  {
                targetText = &battleUI->allTargetsText_1b6c_;
            }
#if !defined(jpn)
            else  {
                Struct_0203c1c8* groupNameText = battleUI->enemyGroupNameTexts_1b0c_;
                int targetGroupIndex = battleUI->enemyTargetGroupIndices_1d1c_[0];
                for (int i = 1; i < enemyTargetSlot + 1; ++i)  {
                    int slotGroupIndex = battleUI->enemyTargetGroupIndices_1d1c_[i];
                    if (targetGroupIndex != slotGroupIndex)  {
                        ++groupNameText;
                    }
                    targetGroupIndex = slotGroupIndex;
                }
                int groupEnemyCount = 0;
                for (int i = 0; i < battleUI->aliveEnemyCount_1d5c_; ++i)  {
                    if (targetGroupIndex == battleUI->enemyTargetGroupIndices_1d1c_[i])  {
                        ++groupEnemyCount;
                    }
                }
                if (groupEnemyCount > 1)  {
                    targetText = groupNameText;
                }
            }
#endif
            break;
            case 2:
            break;
            default:
            break;
        }
        if (!targetText)  {
            return;
        }
        int targetTextXs[2];
        int targetTextYs[2];
        int targetTextPalettes[2];
        targetTextXs[0] = panelX + 0xb3 + shakeOffsetX;
        targetTextXs[1] = panelX + 0xb4 + shakeOffsetX;
        targetTextYs[0] = panelY + 0x17 + shakeOffsetY;
        targetTextYs[1] = panelY + 0x17 + shakeOffsetY;
        targetTextPalettes[1] = data_ov000_02183674[8];
        targetTextPalettes[0] = targetPaletteIndex;
        int* copyPalettes = targetTextPalettes;
#if defined(jpn)
        for (int i = 0; i < 2; ++i)  {
#else
        for (int i = 0; i < 1; ++i)  {
#endif
            int paletteIndex = copyPalettes[i];
            int textX = targetTextXs[i];
            targetText->paletteIndex_8_ = paletteIndex;
            targetText->alignment_c_ = 2;
            targetText->unknown1_0_ = textX;
            targetText->y_4_ = targetTextYs[i];
#if defined(jpn)
            DrawSpriteText_0203c1c8(targetText, 0xa);
#else
            DrawSpriteText_0203c1c8(targetText);
#endif
            targetText->priority_10_ = 1;
        }
        targetText->paletteIndex_8_ = 0;
        void* targetBoxSprite = ((void*)((BGLayer*)((BGLayer_0204af14*)battleUI->secondBGLayer_8c4_))->GetSprite(3));
        ((BGLayer*)(bgLayer))->BlitSprite((const BGLayer::Sprite*)(targetBoxSprite), 0, 0,
#if defined(jpn)
            tileX + 16,
#else
            tileX + 15,
#endif
            tileY + 2, 0x20, 0x19, memberIndex + 2);
    }
    else  {
        Struct_0203c1c8* waitingText = &battleUI->waitingText_1b54_;
        if (IsPanelMemberIncapacitated_ov000_021719f8(panel->unknown_0_) || panel->isInParty_87_)  {
            return;
        }
        if (battleUI->turnCount_950_ == 0 && battleUI->surpriseSide_954_ == 2)  {
            return;
        }
        int waitingTextXs[2] =  {
            panelX + 0xb3, panelX + 0xb4
        };
        int waitingTextYs[2] =  {
            panelY + 15, panelY + 15
        };
        int waitingTextPalettes[2] =  {
            data_ov000_02183674[9], data_ov000_02183674[10]
        };
        waitingText->alignment_c_ = 2;
        int* textYs;
        int* textXs;
        int* paletteIndices;
#if defined(jpn)
        paletteIndices = waitingTextPalettes;
        int i = 0;
        textXs = waitingTextXs;
        textYs = waitingTextYs;
        for (; i < 2; ++i)  {
#else
        paletteIndices = waitingTextPalettes;
        textXs = waitingTextXs;
        textYs = waitingTextYs;
        for (int i = 1; i < 2; ++i)  {
#endif
            waitingText->unknown1_0_ = textXs[i];
            waitingText->y_4_ = textYs[i];
#if defined(jpn)
            DrawSpriteText_0203c1c8(waitingText, 0xa);
#else
            DrawSpriteText_0203c1c8(waitingText);
#endif
            waitingText->paletteIndex_8_ = paletteIndices[i];
            waitingText->priority_10_ = 1;
        }
    }
}

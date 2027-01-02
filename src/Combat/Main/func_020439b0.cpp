#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/VRAMStaging.h"
#include "Resource/MessageSystem.h"

#define REG_BG_SCROLL_020439b0 (*(volatile unsigned int*)0x04000018)
#define REG_DISPLAY_020439b0 (*(volatile unsigned int*)0x04000000)

extern "C" void GetMessageWindowShakeOffset_0206b804(char* messageWindow, int* offsetX, int* offsetY);
extern "C" void InitMessageTextWindow_02044c74(void* messageWindow, void* textWindow);
extern "C" void DrawMessageWindowContents_02066cf0(void* window, int isTextWindowPass);
extern "C" void ClearRect_02044074(struct Rect_02044074* rect);
extern "C" void SetMessageWindowRect_02042b98(void* window, int x, int y, int width, int height);
extern "C" void SetRect_0204408c(struct Rect_020439b0_7* rect, short x, short y, short width, short height);
extern "C" void DrawMessageWindowFrame_02043600(void* textWindow, void* frameRect);
#include "Resource/MessageUpdate.h"
#include "Graphics/TextureArena.h"
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" void WriteMessageWindowFrameTiles_020437bc(void* screenBuffer, void* frameRect, int frameStyle);

struct Struct_0204394c;
extern "C" void ClearMessageTextTexture_0204394c(struct Struct_0204394c* textureArena);

struct DisplayWindow_020439b0;
extern "C" void SetDisplayWindowEnabled_020e2cc4(struct DisplayWindow_020439b0* displayWindow, int isEnabled);

struct Struct_0200f3a4_13;
extern "C" void UploadGlyphTexture_02041754(Struct_0204166c* glyphEntry);
extern "C" void func_02042af4(int arg0, unsigned char* arg1, int arg2);

struct DisplayWindow_020439b0_3;
extern "C" void SetDisplayWindowRect_020e2d2c(struct DisplayWindow_020439b0_3* displayWindow, int x, int y, int width, int height);

struct DisplayWindow_020439b0_4;
extern "C" void ApplyDisplayWindow_020e2c34(struct DisplayWindow_020439b0_4* displayWindow);

struct Struct_020439b0_5 {
    short x_0_;
    short y_2_;
    short width_4_;
    short height_6_;
    int state_8_;
};

struct Struct_02042b98_3 {
    char unknown_0_[0x440];
    Struct_020439b0_5* pFrameRect_440_;
};

struct TextWindow_020439b0_6 { char unknown_0_[8]; int pCharacterData_8_; char unknown_c_[0xa8-0xc]; short width_a8_, height_aa_, tileX_ac_, tileY_ae_; };
struct Rect_02044074 { unsigned short x_0_, y_2_, width_4_, height_6_; };
struct Rect_020439b0_7 { short x_0_, y_2_, width_4_, height_6_; };
union Struct_020439b0_8 { Rect_02044074 unknown_0_; Rect_020439b0_7 unknown1_0_; };
#if defined(jpn)
enum { Enum_020439b0_52 = 0, Enum_020439b0_324 = 0x104, Enum_020439b0_332 = 0x10c,
       Enum_020439b0_707 = 0x213, Enum_020439b0_2324 = 0x7e4,
       Enum_020439b0_2352 = 0x800, Enum_020439b0_6624 = 0x1804,
       Enum_020439b0_116 = 0x40, Enum_020439b0_6586 = 0x17ea,
       Enum_020439b0_6603 = 0x17fc, Enum_020439b0_6498 = 0x1790 };
#else
enum { Enum_020439b0_52 = 0x34, Enum_020439b0_324 = 0x144, Enum_020439b0_332 = 0x14c,
       Enum_020439b0_707 = 0x2c3, Enum_020439b0_2324 = 0x914,
       Enum_020439b0_2352 = 0x930, Enum_020439b0_6624 = 0x19e0,
       Enum_020439b0_116 = 0x74, Enum_020439b0_6586 = 0x19ba,
       Enum_020439b0_6603 = 0x19cb, Enum_020439b0_6498 = 0x1962 };
#endif

struct Struct_020439b0_9 { short unknown_0_[0x400]; short bg3Screen_800_[0x400]; };
extern void* gMessageWindowBuffers_02107800;
#if defined(jpn)
#define TILE_MAP_BUFFER (*(void**)((char*)&gMessageWindowBuffers_02107800 + 0x30))
#else
#define TILE_MAP_BUFFER gMessageWindowBuffers_02107800
#endif

static inline short inline_020439b0(TextWindow_020439b0_6* arg0) { return arg0->width_a8_; }

// USA: UpdateMessageWindowGraphics_020439b0
extern "C" ARM void UpdateMessageWindowGraphics_020439b0(char* window, int isSkippedWhenClosed) {
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)window;
    int offsetX, offsetY;
    Struct_020439b0_8 frameRect, speakerNameFrameRect, choiceListRect;

    if (messageWindow->isDrawnOnBG_19cc_ != 0) {
        GetMessageWindowShakeOffset_0206b804(window, &offsetX, &offsetY);
        InitMessageTextWindow_02044c74(window, (*(TextWindow_020439b0_6**)(window + Enum_020439b0_52)));

        TextWindow_020439b0_6* textWindow = (*(TextWindow_020439b0_6**)(window + Enum_020439b0_52));
        int characterData = textWindow->pCharacterData_8_;
        if (characterData != 0) {
            textWindow->pCharacterData_8_ = characterData;

            messageWindow->isDrawnOnBG_19cc_ = 0;
            DrawMessageWindowContents_02066cf0(window, 1);
            messageWindow->isDrawnOnBG_19cc_ = 1;
            if (messageWindow->isShaking_19c0_ != 0) {
                messageWindow->unknown_40_ = 0;
            }

            ClearRect_02044074(&frameRect.unknown_0_);
            ClearRect_02044074(&speakerNameFrameRect.unknown_0_);
            ClearRect_02044074(&choiceListRect.unknown_0_);

            if (messageWindow->isOpen_998_ != 0 && messageWindow->isFrameVisible_19b1_ != 0) {
                goto prepareBounds;
            }
            if ((*(unsigned char*)(window + Enum_020439b0_6603)) != 0) {
            prepareBounds:
                if (messageWindow->isFrameVisible_19b1_ != 0) {
                    SetMessageWindowRect_02042b98(window, 2, 0x74, 0xfc, 0x4a);
                    SetRect_0204408c(&frameRect.unknown1_0_, offsetX + 2, offsetY + 0x74, 0xfc, 0x4a);
                    DrawMessageWindowFrame_02043600((*(TextWindow_020439b0_6**)(window + Enum_020439b0_52)), &frameRect);
                    SetRect_0204408c(&frameRect.unknown1_0_, 2, 0x74, 0xfc, 0x4a);

                }

                if (messageWindow->hasSpeakerName_19c4_ != 0 && messageWindow->unknown_19c3_ != 0) {
                    struct Struct_02042b98_3* windowFrame = (Struct_02042b98_3*)(window + Enum_020439b0_6624);
                    windowFrame->pFrameRect_440_ = &(*(Struct_020439b0_5*)(window + Enum_020439b0_2352));
                    int var9 = (windowFrame->pFrameRect_440_ != 0) ? (windowFrame->pFrameRect_440_->state_8_ == 2) : 0;
                    if (var9) {
                        short speakerNameFrameX, speakerNameFrameY, speakerNameFrameWidth, speakerNameFrameHeight;
                        if (windowFrame->pFrameRect_440_ != 0) {
                            speakerNameFrameX = windowFrame->pFrameRect_440_->x_0_;
                            speakerNameFrameY = windowFrame->pFrameRect_440_->y_2_;
                        }
                        if (windowFrame->pFrameRect_440_ != 0) {
                            speakerNameFrameWidth = windowFrame->pFrameRect_440_->width_4_;
                            speakerNameFrameHeight = windowFrame->pFrameRect_440_->height_6_;
                        }
                        SetRect_0204408c(&speakerNameFrameRect.unknown1_0_, speakerNameFrameX + offsetX, speakerNameFrameY + offsetY, speakerNameFrameWidth, speakerNameFrameHeight);
                        DrawMessageWindowFrame_02043600((*(TextWindow_020439b0_6**)(window + Enum_020439b0_52)), &speakerNameFrameRect);
                        SetRect_0204408c(&speakerNameFrameRect.unknown1_0_, speakerNameFrameX, speakerNameFrameY, speakerNameFrameWidth, speakerNameFrameHeight);
                    }
                    windowFrame->pFrameRect_440_ = &(*(Struct_020439b0_5*)(window + Enum_020439b0_2324));
                }

                if (messageWindow->messageState_9a0_ == 6) {
                    if ((*(unsigned char*)(window + Enum_020439b0_6586)) != 0 && (*(unsigned char*)(window + Enum_020439b0_707)) != 0) {
                        SetRect_0204408c(&choiceListRect.unknown1_0_, (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).x_0_, (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).y_2_,
                            (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).width_4_, (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).height_6_);
                        DrawMessageWindowFrame_02043600((*(TextWindow_020439b0_6**)(window + Enum_020439b0_52)), &choiceListRect);
                    }
                }
            }

            TextWindow_020439b0_6* stagedTextWindow = (*(TextWindow_020439b0_6**)(window + Enum_020439b0_52));
            if (stagedTextWindow != 0) {
                short row;
                int vramOffset;
                int source;
                short height;
                int rowSize;
                short tileX = stagedTextWindow->tileX_ac_;
                short tileY = stagedTextWindow->tileY_ae_;
                short width = inline_020439b0(stagedTextWindow);
                height = stagedTextWindow->height_aa_;
                vramOffset = (tileX + (tileY << 5)) << 5;
                source = stagedTextWindow->pCharacterData_8_;
                row = 0;
                for (; row < height; row++) {
                    rowSize = width << 5;
                    StageMemoryToVRAM(VRAMSubregion_MainBG3Character, (const void*)source, vramOffset, rowSize, 1, 0);
                    source += rowSize;
                    vramOffset += 0x400;
                }
            }

            int previousOffsetX = messageWindow->scrollAndChoiceState_94c_[0];
            int previousOffsetY = messageWindow->scrollAndChoiceState_94c_[1];
            REG_BG_SCROLL_020439b0 = ((-previousOffsetX) & 0x1ff) | (((-previousOffsetY) << 16) & 0x1ff0000);
            messageWindow->scrollAndChoiceState_94c_[0] = offsetX;
            messageWindow->scrollAndChoiceState_94c_[1] = offsetY;

            if (messageWindow->messageState_9a0_ != 1 && messageWindow->messageState_9a0_ != 0) {
                memset(TILE_MAP_BUFFER, 0, 0x800);

                if (messageWindow->isOpen_998_ != 0 && messageWindow->isFrameVisible_19b1_ != 0) {
                    goto stageBounds;
                }
                if ((*(unsigned char*)(window + Enum_020439b0_6603)) != 0) {
                stageBounds:
                    if (messageWindow->isFrameVisible_19b1_ != 0) {
                        void* screenBuffer = TILE_MAP_BUFFER;
                        WriteMessageWindowFrameTiles_020437bc(screenBuffer, &frameRect, 0);
                        WriteMessageWindowFrameTiles_020437bc(screenBuffer, &speakerNameFrameRect, 1);
                        WriteMessageWindowFrameTiles_020437bc(screenBuffer, &choiceListRect, 2);
                        StageMemoryToVRAM(VRAMSubregion_MainBG2Screen, screenBuffer, 0, 0x800, 1, 0);
                    }
                }

                if (messageWindow->isFrameVisible_19b1_ == 0) {
                    StageMemoryToVRAM(VRAMSubregion_MainBG2Screen, TILE_MAP_BUFFER, 0, 0x800, 1, 0);
                }

                if (!((*(unsigned int*)(window + Enum_020439b0_116)) != messageWindow->typingPosition_78_ && messageWindow->isOpen_998_ != 0)) {
                    Struct_020439b0_9* tileMaps = (Struct_020439b0_9*)TILE_MAP_BUFFER;
                    unsigned short i;
                    for (i = 0; i < 0x100; i++) {
                        tileMaps->bg3Screen_800_[i] = 0;
                    }
                    for (unsigned short tile = 0x100; tile < 0x300; tile++) {
                        tileMaps->bg3Screen_800_[tile] = (short)tile;
                    }
                    StageMemoryToVRAM(VRAMSubregion_MainBG3Screen, tileMaps->bg3Screen_800_, 0, 0x800, 1, 0);
                }
            }

            REG_DISPLAY_020439b0 = (REG_DISPLAY_020439b0 & ~0x1f00) | 0x1d00;
        }

        FreeVRAMStagingMemory((const void*)(*(TextWindow_020439b0_6**)(window + Enum_020439b0_52))->pCharacterData_8_);

        if (messageWindow->isOpen_998_ == 0) {
            ResetMessageTextState_02043040((MessageWindow_02021b84*)window);
            CloseMessageWindow_02043124(window);
            ResetMessageWindowState_020430b0((MessageWindow_02021b84*)window);
        }
    }

    if ((
#if defined(jpn)
            messageWindow->unknown_17ff_.unknown_0_0_
#else
            messageWindow->unknown_19ce_
#endif
        ) != 0 && messageWindow->unknown_44_ == 0) {
        ClearMessageTextTexture_0204394c((struct Struct_0204394c*)(messageWindow->pTextureArena_1e28_));
    }
    {
        int i;
        for (i = 0; i < 2; i++) {
            SetDisplayWindowEnabled_020e2cc4((DisplayWindow_020439b0*)&messageWindow->displayWindows_1964_[i], 0);
        }
    }

    if (isSkippedWhenClosed != 0 && messageWindow->isOpen_998_ == 0) return;
    {
        void* textureArena = messageWindow->pTextureArena_1e28_;
        if (textureArena != 0) {
            Struct_0204166c* glyphEntry;
            int i;
            for (i = 0; i < 0x80; i++) {
                if (messageWindow->glyphSlotUseCounts_17b8_[i] != 0) {
                    glyphEntry = &messageWindow->glyphSlots_9b8_[i];
                    if (glyphEntry->isUploadPending_16_0_) {
                        if (messageWindow->isDrawnOnBG_19cc_ != 0 || (
#if defined(jpn)
            messageWindow->unknown_17ff_.unknown_0_0_
#else
            messageWindow->unknown_19ce_
#endif
        ) != 0) {
                            glyphEntry->isUploadPending_16_0_ = 0;
                        } else {
                            ((TextureArena*)((char*)messageWindow->pTextureArena_1e28_))->Restore();
                            UploadGlyphTexture_02041754(glyphEntry);
                            ((TextureArena*)((char*)messageWindow->pTextureArena_1e28_))->Save();
                        }
                        func_02042af4((int)window, messageWindow->unknown_2cc_, glyphEntry->bitmapIndex_8_);
                    }
                }
            }
        }
    }

    if ((*(Struct_020439b0_5*)(window + Enum_020439b0_2324)).state_8_ >= 2) {
        SetDisplayWindowRect_020e2d2c((DisplayWindow_020439b0_3*)&messageWindow->displayWindows_1964_[0], 4, 0x76, 0xf8, 0x46);
        if ((*(unsigned char*)(window + Enum_020439b0_6498)) != 0) {
            SetDisplayWindowEnabled_020e2cc4((DisplayWindow_020439b0*)&messageWindow->displayWindows_1964_[0], 1);
        }
    }

    if ((*(int*)(window + Enum_020439b0_332)) >= 2) {
        int x = (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).x_0_;
        int y = (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).y_2_;
        int width = (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).width_4_;
        int height = (*(Rect_020439b0_7*)(window + Enum_020439b0_324)).height_6_;
        SetDisplayWindowRect_020e2d2c((DisplayWindow_020439b0_3*)&messageWindow->displayWindows_1964_[1], x + 2, y + 2, width - 4, height - 4);
        if ((*(unsigned char*)(window + Enum_020439b0_6498)) != 0) {
            SetDisplayWindowEnabled_020e2cc4((DisplayWindow_020439b0*)&messageWindow->displayWindows_1964_[1], 1);
        }
    }

    int i;
    for (i = 0; i < 2; i++) {
        ApplyDisplayWindow_020e2c34((DisplayWindow_020439b0_4*)&messageWindow->displayWindows_1964_[i]);
    }
}

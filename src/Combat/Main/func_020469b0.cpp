#include <globaldefs.h>
#include "Resource/MessageGlyphSlot.h"
#include "Graphics/TextureArena.h"
#if defined(jpn)
#include <std_library_functions.h>

struct Struct_020469b0 {
    unsigned short unknown_0_;
    char unknown_2_[512];
};
struct Struct_020469b0_2 {
    char unknown_0_[0x800];
    int unknown_800_;
};
struct Struct_020469b0_3 {
    char unknown_0_[0x84];
    Struct_020469b0_2 unknown_84_;
    char unknown_884_[0x1688 - 0x884 - 0x4];
    unsigned char unknown_1688_[0x80];
    char unknown_1708_[0x1c4c - 0x1708];
    char* unknown_1c4c_;
    inline Struct_020469b0_2* inline_020469b0() { return &unknown_84_; }
};
extern "C" void __clear(void*, unsigned int);
extern "C" void func_02044f68(Struct_020469b0_3*, const char*, char*);
extern "C" int func_02043014(int, void*);
extern "C" int FindMessageGlyphSlot_02045c00(Struct_020469b0_3*, void*, int);
extern "C" unsigned short func_02046530(Struct_020469b0_3*, void*, int, int);

// JPN: ConvertTextToMessageGlyphs_02045d14
extern "C" ARM unsigned short ConvertTextToMessageGlyphs_02045d14(Struct_020469b0_3* window, const char* text, unsigned short* glyphCodes, int font) {
    unsigned short codeCount;
    int textOffset;
    int codeIndex;
    Struct_020469b0_2* glyphSlotCounter;
    Struct_020469b0 codedText;
    if (text == 0 || glyphCodes == 0) return 0;
    __clear(codedText.unknown_2_, sizeof(codedText.unknown_2_));
    func_02044f68(window, text, codedText.unknown_2_);
    codeCount = 0;
    textOffset = 0;
    codeIndex = 0;
    if (window->unknown_1c4c_) ((TextureArena*)(window->unknown_1c4c_))->Restore();
    while (1) {
        if (codeIndex > 0 && glyphCodes[codeIndex - 1] == 0xff01) break;
        memcpy(&codedText.unknown_0_, codedText.unknown_2_ + textOffset, 2);
        if ((codedText.unknown_0_ & 0xff00) == 0xff00) {
            glyphCodes[codeIndex] = codedText.unknown_0_;
            ++codeCount;
            textOffset += 2;
            ++codeIndex;
            if ((codedText.unknown_0_ == 0xff22) | (codedText.unknown_0_ == 0xff23) | (codedText.unknown_0_ == 0xff25) | (codedText.unknown_0_ == 0xff26)) {
                memcpy(glyphCodes + codeIndex, codedText.unknown_2_ + textOffset, 2);
                textOffset += 2;
                ++codeIndex;
                ++codeCount;
            } else if ((codedText.unknown_0_ == 0xff24) | (codedText.unknown_0_ == 0xff27)) {
                memcpy(glyphCodes + codeIndex, codedText.unknown_2_ + textOffset, 4);
                textOffset += 4;
                codeIndex += 2;
                codeCount += 2;
            }
        } else {
            int glyphIndex = func_02043014(font, codedText.unknown_2_ + textOffset);
            if (glyphIndex != -1) {
                int foundSlot = FindMessageGlyphSlot_02045c00(window, codedText.unknown_2_ + textOffset, font);
                if (foundSlot == -1) {
                    glyphCodes[codeIndex] = func_02046530(window, codedText.unknown_2_ + textOffset, glyphIndex, font);
                    glyphSlotCounter = window->inline_020469b0();
                    ++glyphSlotCounter->unknown_800_;
                    glyphSlotCounter->unknown_800_ &= 0x7f;
                } else {
                    unsigned short slot = foundSlot;
                    glyphCodes[codeIndex] = slot;
                    if (window->unknown_1688_[slot] < 0xff) ++window->unknown_1688_[slot];
                }
            } else {
                glyphCodes[codeIndex] = 0xff19;
            }
            textOffset += 2;
            ++codeIndex;
            ++codeCount;
        }
    }
    if (window->unknown_1c4c_) ((TextureArena*)(window->unknown_1c4c_))->Save();
    return codeCount;
}

struct Struct_02046c78 {
    void* unknown_0_;
    char unknown_4_[0x888 - 0x4];
    Struct_0204166c glyphSlots_888_[0x80];
    char unknown_1688_[0x17e0 - 0x1688];
    unsigned char isTextDrawEnabled_17e0_;
};

extern "C" void func_02066934(Struct_02046c78* arg0, void* arg1, Struct_0204166c* arg2, int arg3, short arg4, int arg5);
extern "C" void DrawGlyphQuad_020417b0(Struct_0204166c* glyphSlot, int textColor, void* textBounds, int textAlpha);

// JPN: func_02045f3c
extern "C" ARM void func_02045f3c(Struct_02046c78* arg0, unsigned short* arg1, int arg2, int arg3, int arg4, int arg5,
                                  int arg6, int arg7) {
    if (arg1 == NULL || arg0->isTextDrawEnabled_17e0_ == 0 || arg1[0] == 0xffff) {
        return;
    }
    unsigned short var1 = arg1[0];
    if (var1 == 0 && var1 == arg1[1] && var1 == arg1[2] && var1 == arg1[3] && var1 == arg1[4]) {
        return;
    }
    *(volatile int*)0x04000444 = 0;
    int var4 = 0;
    int var5 = arg2;
    int var6 = arg3;
    unsigned short var7 = arg1[0];
    while (var7 != 0xff01) {
        var7 = arg1[var4];
        var4++;
        if ((var7 & 0xff00) == 0xff00) {
            if (var7 == 0xff18) {
                var5 = arg2;
                arg3 += 0x11;
                continue;
            }
            if (var7 == 0xff1a) {
                var5 += arg5;
                continue;
            }
            if (var7 == 0xff1b) {
                var5 += arg5 >> 1;
                continue;
            }
            if (var7 == 0xff19) {
                var5 += arg5;
                continue;
            }
            if (var7 == 0xff22) {
                var5 = arg2 + arg1[var4];
                var4++;
                continue;
            }
            if (var7 == 0xff23) {
                var6 = arg3 + arg1[var4];
                var4++;
                continue;
            }
            if (var7 == 0xff24) {
                var5 = arg2 + arg1[var4];
                var6 = arg3 + arg1[var4 + 1];
                var4 += 2;
                continue;
            }
            if (var7 == 0xff25) {
                var5 += arg1[var4];
                var4++;
                continue;
            }
            if (var7 == 0xff26) {
                var6 += arg1[var4];
                var4++;
                continue;
            }
            if (var7 == 0xff27) {
                var5 += arg1[var4];
                var6 += arg1[var4 + 1];
                var4 += 2;
                continue;
            }
            break;
        }
        if (var7 >= 0x80) {
            break;
        }
        Struct_0204166c* var8 = &arg0->glyphSlots_888_[var7];
        if (var8->bitmapIndex_8_ < 0) {
            break;
        }
        var8->x_c_ = var5;
        var8->y_10_ = var6;
        var8->z_14_ = 0;
        if (arg7) {
            int var9 = 15;
            if (arg4 != 0x7fff) {
                var9 = 5;
            }
            func_02066934(arg0, arg0->unknown_0_, var8, (short)var5, (short)var6, var9);
        } else {
            DrawGlyphQuad_020417b0(var8, arg4, 0, 0x1f);
        }
        var5 += arg5;
    }
    *(volatile int*)0x04000448 = 1;
}
#endif

#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* __clear(void*, int);
struct Struct_02015ef4 { unsigned int unknown_0_[3]; };
extern "C" int func_0202ec84(void*, Struct_02015ef4*, int*, int*);

struct Struct_02039fec {
    unsigned char unknown_0_[5];
    signed char framesLeft_5_;
    unsigned char unknown_6_[2];
    short frameScaleVelocity_8_;
    short frameScale_a_;
    unsigned char unknown_c_[0xc];
};
struct Struct_02039fec_2 {
    unsigned char unknown_0_[0x550];
    struct Struct_02039fec popups_550_[16];
    int headIndex_6d0_;
    int tailIndex_6d4_;
};
struct Struct_0203a5e8 {
    unsigned char unknown_0_[2];
    short offsetY_2_;
    signed char offsetX_4_;
    signed char framesLeft_5_;
    unsigned char unknown_6_;
    unsigned char kind_7_;
    short unknown_8_;
    short unknown_a_;
    Struct_02015ef4 worldPosition_c_;
};
struct Struct_0203a5e8_2 {
    unsigned char unknown_0_[0x550];
    Struct_0203a5e8 popups_550_[16];
    int unknown_6d0_;
    int unknown_6d4_;
};

// USA: SeparateBattleNumberPopup_0203a5e8
extern "C" ARM void SeparateBattleNumberPopup_0203a5e8(Struct_02039fec_2* popups, int popupIndex) {
    Struct_0203a5e8* popup = (Struct_0203a5e8*)&popups->popups_550_[popupIndex];
    Struct_0203a5e8_2* popupRing = (Struct_0203a5e8_2*)popups;
    signed char shiftX = 0;
    int shiftY = 0;
    void* camera = func_020100bc(GameState::GetInstance());
    if (camera != NULL) {
        bool isShiftedSideways = false;
        int rowOffset = isShiftedSideways;
        int screenXs[16];
        int clampedScreenYs[16];
        int screenYs[16];
        __clear(screenXs, sizeof(screenXs));
        __clear(clampedScreenYs, sizeof(clampedScreenYs));
        __clear(screenYs, sizeof(screenYs));
        for (int i = 0; i < 16; i++) {
            if (popupRing->popups_550_[i].framesLeft_5_ > 0) {
                int screenX, screenY = 0;
                func_0202ec84(camera, &popupRing->popups_550_[i].worldPosition_c_, &screenX, &screenY);
                screenX += popupRing->popups_550_[i].offsetX_4_;
                screenY += popupRing->popups_550_[i].offsetY_2_;
                screenYs[i] = screenY;
                if (screenY < 36) screenY = 36;
                else if (screenY > 196) screenY = 196;
                screenXs[i] = screenX;
                clampedScreenYs[i] = screenY;
            }
        }
        for (int i = 0; i < 16; i++) {
            bool isOverlapping = false;
            int* unclampedScreenYs = screenYs;
            int shiftedScreenY = shiftY + unclampedScreenYs[popupIndex];
            if (shiftedScreenY < 36) shiftedScreenY = 36;
            else if (shiftedScreenY > 196) shiftedScreenY = 196;
            for (int j = 0; j < 16; j++) {
                if (j == popupIndex) continue;
                if (popupRing->popups_550_[j].framesLeft_5_ <= 0 || popupRing->popups_550_[j].framesLeft_5_ >= 35) continue;
                if (popup->kind_7_ == 4 && popupRing->popups_550_[j].kind_7_ == 4) continue;
                if (abs(shiftX + screenXs[popupIndex] - screenXs[j]) < 8 && abs(shiftedScreenY - clampedScreenYs[j]) < 14) {
                    isOverlapping = true;
                    break;
                }
            }
            if (!isOverlapping) break;
            if (!isShiftedSideways) {
                shiftY = 20 * rowOffset - 4;
                rowOffset = -rowOffset;
                shiftX = 24;
                isShiftedSideways = true;
            } else {
                shiftY = 20 * rowOffset;
                shiftX = 0;
                if (rowOffset <= 0) rowOffset--;
                isShiftedSideways = false;
            }
        }
    }
    if (popup->offsetX_4_ == -127) {
        popup->offsetX_4_ = 0;
        popup->offsetY_2_ = 0;
    }
    popup->offsetX_4_ += shiftX;
    popup->offsetY_2_ += shiftY;
}

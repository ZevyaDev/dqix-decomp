#if defined(jpn)
#define R(j,u) (j)
#define data_ov008_0218b490 data_ov008_0218c0f1
#define data_ov014_021896d4 data_ov014_0218a4e4
#define data_ov014_0218981c data_ov014_0218a5fc
#define data_ov015_02193d20 data_ov015_02194850
#define data_ov015_02193fe0 data_ov015_02194b20
#define data_ov015_02194052 data_ov015_02194b92
#define data_ov015_02194078 data_ov015_02194bb8
#define data_ov015_0219415c data_ov015_02194c9c
#define data_ov015_02194160 data_ov015_02194ca0
#define data_ov015_02194167 data_ov015_02194ca7
#define func_ov008_0218aee4 func_ov008_0218bb50
#else
#define R(j,u) (u)
#endif
#include "World/Object3D.h"

struct Struct_ov008_02186b18 {
    unsigned char unknown_0_[0x74c];
    unsigned char entryCount_74c_;
    unsigned char unknown_74d_[3];
    unsigned char keyMenuCursor_750_[0x40];
    Object3D obj3D_790_;
    unsigned char unknown_83c_[0xb10 - 0x83c];
    signed char state_b10_;
    unsigned char unknown_b11_[7];
    unsigned int flags_b18_;
    unsigned char unknown_b1c_[0xb29 - 0xb1c];
    unsigned char firstVisibleIndex_b29_;
};

extern char gSoundEffectManager_02108760[];
extern char data_ov008_0218b490[];
extern "C" {
    int GetMenuCursorItemCount_0205bafc(void*);
    int GetMenuCursorIndex_0205bb84(void*);
    void SetMenuCursorIndex_0205bb04(void*, int);
    void PlaySoundEffect_0205eaa0(void*, int, int);

    int HandleBattleRecordsMenuTouch_ov008_02186b18(Struct_ov008_02186b18* battleRecords, int touchX, int touchY) {
        if (!touchX || !touchY)
            return -1;
        int shownEntryCount = GetMenuCursorItemCount_0205bafc(battleRecords->keyMenuCursor_750_);
        if (shownEntryCount > 6)
            shownEntryCount = 6;
        for (int i = 0; i < shownEntryCount; ++i) {
            int rowTop = (i << 4) + 8;
            int rowBottom = rowTop + 16;
            if (touchY > rowTop && touchY < rowBottom && touchX > 16 && touchX < R(136, 152))
                return i + battleRecords->firstVisibleIndex_b29_;
        }

        if ((battleRecords->flags_b18_ & 0x10) && battleRecords->state_b10_ != 12 && touchX >= 70 && touchX < 82) {
            int firstVisibleIndex = battleRecords->firstVisibleIndex_b29_;
            if (firstVisibleIndex != 0 && touchY >= 0 && touchY < 8) {
                battleRecords->firstVisibleIndex_b29_ = firstVisibleIndex - 1;
                int lastVisibleIndex = battleRecords->firstVisibleIndex_b29_ + 5;
                if (GetMenuCursorIndex_0205bb84(battleRecords->keyMenuCursor_750_) > lastVisibleIndex)
                    SetMenuCursorIndex_0205bb04(battleRecords->keyMenuCursor_750_, lastVisibleIndex);
                return -1;
            }
            if ((unsigned int)firstVisibleIndex < 2 && touchY >= 104 && touchY < 112) {
                if (firstVisibleIndex + 6 < battleRecords->entryCount_74c_)
                    ++battleRecords->firstVisibleIndex_b29_;
                int newFirstVisibleIndex = battleRecords->firstVisibleIndex_b29_;
                if (GetMenuCursorIndex_0205bb84(battleRecords->keyMenuCursor_750_) < newFirstVisibleIndex)
                    SetMenuCursorIndex_0205bb04(battleRecords->keyMenuCursor_750_, newFirstVisibleIndex);
                return -1;
            }
        }

        if (touchY > 96 && touchY < 106 && touchX > R(207, 199) && touchX < 242)
            return -2;

        if (!(battleRecords->flags_b18_ & 0x80) && touchY > 16 && touchY < 96 && touchX > 176 && touchX < 208 && !(battleRecords->flags_b18_ & 0x4000)) {
            PlaySoundEffect_0205eaa0(gSoundEffectManager_02108760, 0x5e, 0);
            battleRecords->obj3D_790_.MaybeSetRegularAnimation(data_ov008_0218b490, 0);
            battleRecords->flags_b18_ |= 0x4000;
        }
        return -1;
    }
}

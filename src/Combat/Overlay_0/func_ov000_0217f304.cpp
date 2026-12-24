#include <globaldefs.h>

struct Struct_0205c570;
struct MenuCursor_0205bb84;

extern "C" int UpdateKeyMenuCursor_0205bf58(void* cursor, int ticks);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" int GetMenuCursorIndex_0205bb84(struct MenuCursor_0205bb84* cursor);
extern "C" int GetListedEnemyGroupRow_ov000_021753d8(void* battleUI, int enemyTargetSlot);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" void SetCursorIndex_0205d7a0(unsigned char* windowManager, int index);

struct Struct_ov000_0217f304 {
    char unknown_0_[0x10];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[0x1d - 0x19];
    signed char enemyTargetSlot_1d_;
};

struct Struct_ov000_0217f304_2 {
    char unknown_0_[0x1c];
    signed char selectedEnemyIndex_1c_;
    char unknown_1d_[0x118 - 0x1d];
    int cursorChange_118_;
    char unknown_11c_[0x188 - 0x11c];
    unsigned char windowManager_188_[0x244 - 0x188];
#if defined(jpn)
    unsigned char groupCursor_244_[0x1f54 - 0x244];
#else
    unsigned char groupCursor_244_[0x1d1c - 0x244];
#endif
    int enemyTargetGroupIndices_1d1c_[1];
};

// USA: SyncEnemyTargetGroupCursor_ov000_0217f304
extern "C" ARM void SyncEnemyTargetGroupCursor_ov000_0217f304(struct Struct_ov000_0217f304_2* battleUI, int panelCount, int enemyTargetCount, struct Struct_ov000_0217f304* panel) {
    int cursorIndex;
    if (panel == NULL) return;
    int windowId = panel->windowStack_10_[panel->windowStackTop_18_];
    if (windowId != 0xe && windowId != 0x19) return;
    UpdateKeyMenuCursor_0205bf58(battleUI->groupCursor_244_, 1);
    cursorIndex = GetCursorIndex_0205d794((struct Struct_0205c570*)battleUI->windowManager_188_);
    int groupCursorIndex = GetMenuCursorIndex_0205bb84((struct MenuCursor_0205bb84*)battleUI->groupCursor_244_);
    int enemyTargetSlot = panel->enemyTargetSlot_1d_;
    int targetGroupPosition = GetListedEnemyGroupRow_ov000_021753d8(battleUI, cursorIndex);
    if (windowId == 0x19) enemyTargetSlot = battleUI->selectedEnemyIndex_1c_;
    if (cursorIndex != enemyTargetSlot) {
        SetMenuCursorIndex_0205bb04(battleUI->groupCursor_244_, targetGroupPosition);
        return;
    }
    if (groupCursorIndex == targetGroupPosition) return;
    int previousGroupIndex = -1;
    int groupPosition = -1;
    for (int i = 0; i < enemyTargetCount; i++) {
        int groupIndex = battleUI->enemyTargetGroupIndices_1d1c_[i];
        if (previousGroupIndex != groupIndex) {
            groupPosition++;
            previousGroupIndex = groupIndex;
            if (groupCursorIndex == groupPosition) {
                SetCursorIndex_0205d7a0(battleUI->windowManager_188_, i);
                battleUI->cursorChange_118_ = 1;
                return;
            }
        }
    }
}

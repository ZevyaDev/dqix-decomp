#include <globaldefs.h>

struct OAMAllocation_ov031_022269d8;
struct OAMEntry_ov031_02223268_2;
struct OAMAllocation_ov031_02222ce4;

struct Struct_ov031_02223268 {
	OAMAllocation_ov031_022269d8* unknown_0_[4];
	void* pPressTask_10_;
	unsigned short frameCount_14_;
	signed char choice_16_;
	unsigned char layout_17_;
};
extern Struct_ov031_02223268* gButtonBar_ov031_02250ba8;
extern unsigned char gButtonBarButtonCounts_ov031_02248940[];
extern unsigned char gButtonBarButtonSpriteIds_ov031_02248924[][2];

extern "C" OAMEntry_ov031_02223268_2* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_022269d8* sprite, int entryIndex);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int isSubScreen, int spriteId, void* oamEntries);
extern "C" ARM void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);
extern "C" ARM void SetButtonBarY_ov031_02222eb0(void* y);
extern "C" ARM void QueueTaskRemoval_ov031_0223e2c0(int listIndex, int task);

// USA: func_ov031_02223268
extern "C" ARM void func_ov031_02223268(int arg0) {
	gButtonBar_ov031_02250ba8->frameCount_14_++;
	if (gButtonBar_ov031_02250ba8->frameCount_14_ < 16) return;
	int var0 = gButtonBarButtonCounts_ov031_02248940[gButtonBar_ov031_02250ba8->layout_17_];
	int var1 = 0;
	if (var0 > 0) {
		do {
			unsigned char var2 = gButtonBarButtonSpriteIds_ov031_02248924[gButtonBar_ov031_02250ba8->layout_17_][var1];
			OAMEntry_ov031_02223268_2* var3 = GetSpriteOAMEntry_ov031_0223baa0(gButtonBar_ov031_02250ba8->unknown_0_[var1], 0);
			CopySpriteOAMEntries_ov031_0223bdb0(0, var2, var3);
			SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gButtonBar_ov031_02250ba8->unknown_0_[var1], -1, 1);
			var1++;
		} while (var1 < var0);
	}
	SetButtonBarY_ov031_02222eb0((void*)0xa8);
	gButtonBar_ov031_02250ba8->frameCount_14_ = 0;
	gButtonBar_ov031_02250ba8->choice_16_ = -1;
	if (gButtonBar_ov031_02250ba8->pPressTask_10_) {
		gButtonBar_ov031_02250ba8->pPressTask_10_ = 0;
		QueueTaskRemoval_ov031_0223e2c0(0, arg0);
	}
}

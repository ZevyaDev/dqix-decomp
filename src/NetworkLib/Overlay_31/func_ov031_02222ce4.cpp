#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" int CreateSprite_ov031_0223be70(int isSubScreen, int spriteId, int isFromFront);
extern unsigned char gButtonBarButtonCounts_ov031_02248940[];
extern unsigned char gButtonBarButtonSpriteIds_ov031_02248924[];
extern void* gButtonBar_ov031_02250ba8;
extern "C" void SetButtonBarY_ov031_02222eb0(void*);
extern "C" void func_ov031_02222f44(void*);
extern "C" ARM void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);

struct OAMAllocation_ov031_02222ce4;
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);

// USA: func_ov031_02222ce4
extern "C" ARM void func_ov031_02222ce4(int arg0) {
	int var0 = gButtonBarButtonCounts_ov031_02248940[arg0];

	void* var1 = AllocateZeroedMemory_ov031_0223cf4c(0x1c, 4);
	gButtonBar_ov031_02250ba8 = var1;
	int var2 = -2;
	((signed char*)var1)[0x16] = (signed char)var2;
	((unsigned char*)gButtonBar_ov031_02250ba8)[0x17] = (unsigned char)arg0;

	int var3 = 0;
	if (var0 > 0) {
		unsigned char* var4 = gButtonBarButtonSpriteIds_ov031_02248924 + arg0 * 2;
		int var5 = 1;
		do {
			unsigned char var6 = *var4++;
			int var7 = CreateSprite_ov031_0223be70(0, var6, var5);
			((int*)gButtonBar_ov031_02250ba8)[var3] = var7;
			SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)((int*)gButtonBar_ov031_02250ba8)[var3], var2 + 1, var5);
			var3++;
		} while (var3 < var0);
	}

	int var8 = CreateSprite_ov031_0223be70(0, 1, 1);
	((int*)gButtonBar_ov031_02250ba8)[2] = var8;
	SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)((int*)gButtonBar_ov031_02250ba8)[2], var2 + 1, 1);

	SetButtonBarY_ov031_02222eb0((void*)0xc0);

	void* var9 = AddTask_ov031_0223e218((void*)0, (void*)func_ov031_02222f44, (void*)0, 0x78);
	((int*)gButtonBar_ov031_02250ba8)[3] = (int)var9;
}

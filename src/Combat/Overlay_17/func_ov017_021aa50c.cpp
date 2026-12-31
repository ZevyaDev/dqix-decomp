#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021aa4cc {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	int pCharacterData_8_;
	int savedMainScreenLayers_c_;
	int unknown_10_;
	int step_14_;
	int pMenuLayout_18_;
	int pBGLayers_1c_;
	int pTextWindows_20_;
	SafeAllocator allocator_24_;
	int cursorMoveFlags_38_;
	int pKeyRepeat_3c_;
	int pRepeatedKey_40_;
	int pCursorTextId_44_;
	short windowId_48_;
	short unknown_4a_;
	short cursorTextId_4c_;
	short unknown_4e_;
	int loadTaskId_50_;
	int unknown_54_;
	int unknown_58_;
	unsigned char unknown_5c_;
	unsigned char unknown_5d_[3];
	int unknown_60_;
	int isReturningToChurch_64_;
};

// USA: ResetDeadPartyMenuTask_ov017_021aa50c
extern "C" ARM void ResetDeadPartyMenuTask_ov017_021aa50c(Struct_ov017_021aa4cc* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x1a;
	task->savedMainScreenLayers_c_ = (*(volatile unsigned int*)0x4000000 & 0x1f00) >> 8;
	task->pCharacterData_8_ = 0;
	task->pMenuLayout_18_ = 0;
	task->pTextWindows_20_ = 0;
	task->pBGLayers_1c_ = 0;
	task->allocator_24_.ResetAllocatorPointer();
	task->cursorMoveFlags_38_ = 0;
	task->pKeyRepeat_3c_ = 0;
	task->pRepeatedKey_40_ = 0;
	task->pCursorTextId_44_ = 0;
	task->windowId_48_ = -1;
	task->unknown_4a_ = -1;
	task->cursorTextId_4c_ = -0xb;
	task->loadTaskId_50_ = -1;
	task->unknown_10_ = 0;
	task->step_14_ = 0;
	task->unknown_54_ = 0;
	task->unknown_58_ = 0;
	task->unknown_5c_ = 0;
	task->unknown_60_ = 0;
	task->isReturningToChurch_64_ = 0;
}

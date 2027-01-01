#include <globaldefs.h>

struct Struct_ov031_0223e168_3 {
	int unknown_0_;
	Struct_ov031_0223e168_3* pNext_4_;
	void (*callback_8_)(Struct_ov031_0223e168_3*, int);
	int callbackData_c_;
};

struct Struct_ov031_0223e168_2 {
	int unknown_0_;
	void* pRemovalStack_4_;
	char unknown_8_[8];
	Struct_ov031_0223e168_3* pFirstTask_10_;
	char unknown_14_[0x20 - 0x14];
	Struct_ov031_0223e168_3 endTask_20_;
	char unknown_30_[0x34 - 0x30];
	int taskCapacity_34_;
	unsigned char isEnabled_38_;
	char unknown_39_[0x40 - 0x39];
};

extern Struct_ov031_0223e168_2* gTaskLists_ov031_02290d9c;

struct Struct_ov031_0223e168;
extern "C" int PopPointerFromStack_ov031_0223bfa0(Struct_ov031_0223e168* stack);
extern "C" void FreeTask_ov031_0223e2ec(int listIndex, void* task);

// USA: RunTaskList_ov031_0223e168
extern "C" ARM void RunTaskList_ov031_0223e168(int listIndex) {
	Struct_ov031_0223e168_2* taskLists = gTaskLists_ov031_02290d9c;
	Struct_ov031_0223e168_2* taskList = &taskLists[listIndex];
	if (taskList->isEnabled_38_ == 0) return;

	Struct_ov031_0223e168_3* task = taskList->pFirstTask_10_;
	Struct_ov031_0223e168_3* endTask = &taskList->endTask_20_;
	if (task != endTask) {
		do {
			task->callback_8_(task, task->callbackData_c_);
			taskLists = gTaskLists_ov031_02290d9c;
			endTask = &taskLists[listIndex].endTask_20_;
			task = task->pNext_4_;
		} while (task != endTask);
	}

	Struct_ov031_0223e168_2* updatedTaskList = &taskLists[listIndex];
	int taskCapacity = updatedTaskList->taskCapacity_34_;
	int listOffset = listIndex << 6;
	int removedCount = 0;
	if (taskCapacity <= 0) return;

	do {
		Struct_ov031_0223e168_2* removalTaskList = (Struct_ov031_0223e168_2*)(listOffset + (int)taskLists);
		void* removedTask = (void*)PopPointerFromStack_ov031_0223bfa0((Struct_ov031_0223e168*)removalTaskList->pRemovalStack_4_);
		if (removedTask == 0) return;
		FreeTask_ov031_0223e2ec(listIndex, removedTask);
		taskLists = gTaskLists_ov031_02290d9c;
		removalTaskList = (Struct_ov031_0223e168_2*)(listOffset + (int)taskLists);
		taskCapacity = removalTaskList->taskCapacity_34_;
		removedCount++;
	} while (removedCount < taskCapacity);
}

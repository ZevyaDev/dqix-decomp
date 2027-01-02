#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void* LoadFile_ov031_0223b61c(char* path, unsigned int* outLength, int alignAndDir);
extern "C" void func_020bbd14(void*);
extern "C" void func_020bd368(void*, int);
extern "C" void SetUpSoundGroupsFromArchive_020be6c4(int);
extern "C" void ClearSoundHandle_020bc078(int* handle);
extern "C" void SetSoundGroupVolume_020bbf34(int groupIndex, int volume);
extern "C" void SetSoundGroupMaxSlotCount_020bbf4c(int groupIndex, int maxSlotCount);
extern "C" void func_020bbf6c(int arg0, void* arg1);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_02236900(void);

extern void* gWifiSetupSoundWork_ov031_02290d00;
extern char gWifiSetupSoundDataFileName_ov031_0224be60[];

// USA: InitializeWifiSetupSound_ov031_0223677c
extern "C" ARM void InitializeWifiSetupSound_ov031_0223677c(void) {
	gWifiSetupSoundWork_ov031_02290d00 = AllocateZeroedMemory_ov031_0223cf4c(0xa0, 4);

	unsigned int soundDataFileSize;
	void* soundDataFile = LoadFile_ov031_0223b61c(gWifiSetupSoundDataFileName_ov031_0224be60, &soundDataFileSize, 0x20);
	*(void**)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x98) = soundDataFile;
	func_020bbd14(soundDataFile);

	func_020bd368(gWifiSetupSoundWork_ov031_02290d00, *(int*)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x98));
	SetUpSoundGroupsFromArchive_020be6c4(0);

	ClearSoundHandle_020bc078((int*)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x94));

	int groupIndex = 0;
	do {
		SetSoundGroupVolume_020bbf34(groupIndex, 0x7f);
		SetSoundGroupMaxSlotCount_020bbf4c(groupIndex, 1);
		func_020bbf6c(groupIndex, 0);
		groupIndex++;
	} while (groupIndex < 0x20);

	void* updateTask = AddTask_ov031_0223e218((void*)0, (void*)func_ov031_02236900, (void*)0, 0xc8);
	*(void**)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x9c) = updateTask;
}

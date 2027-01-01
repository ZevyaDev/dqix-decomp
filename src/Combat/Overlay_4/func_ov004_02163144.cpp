#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Graphics/BGLayer.h"
#include "Resource/PAC.h"



struct Struct_020534ac;

struct PacEntry_02020cb8_4;

struct PacEntry_02020aec;

struct BGLayer_02020cb8;


struct BGLayer_02020cb8_6;


struct Struct_ov004_02163144 {
    unsigned char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
    unsigned char unknown_1d_[3];
};

#if defined(jpn)
struct Struct_ov004_021707e8_9 { char unknown_0_[0x10]; int loadTaskId_20_; char unknown_14_[0xc]; int step_24_; };
#else
struct Struct_ov004_021707e8_9 { char unknown_0_[0x20]; int loadTaskId_20_; int step_24_; };
#endif
extern Struct_ov004_021707e8_9 data_ov004_021707e8;
extern char gAttributesMenuBGPath_ov004_02170542;

// USA: UpdateAttributesMenuBGLoad_ov004_02163144
extern "C" ARM int UpdateAttributesMenuBGLoad_ov004_02163144() {
    int isLoading = 1;
    int loader = (int)BackgroundLoader::GetInstance();

    if (data_ov004_021707e8.step_24_ == 0) {
        *(int*)0x4001010 = 0;
        *(int*)0x4001014 = 0;
        data_ov004_021707e8.loadTaskId_20_ = ((BackgroundLoader*)(loader))->QueueLoadFile((const char*)((int)&gAttributesMenuBGPath_ov004_02170542), (SafeAllocator*)(0));
        data_ov004_021707e8.step_24_ = data_ov004_021707e8.step_24_ + 1;
    } else if (data_ov004_021707e8.step_24_ == 1) {
        if (((BackgroundLoader*)(loader))->GetTaskStatus((int)(data_ov004_021707e8.loadTaskId_20_))) {
            int pac;
            int pacSize;
            int fileSize;
            void* fileName;
            Struct_ov004_02163144 bgLayer;

            ((BackgroundLoader*)((struct Struct_020534ac*)loader))->GetLoadedFileByID((int)(data_ov004_021707e8.loadTaskId_20_), (void**)(&pac), (unsigned int*)(&pacSize));
            int numFiles = GetNumFilesInPAC((const void*)((struct PacEntry_02020cb8_4*)pac));
            ((BGLayer*)((struct BGLayer_02020cb8*)&bgLayer))->Reset();
            bgLayer.isSubScreen_1c_0_ = 1;
            bgLayer.bgIndex_1c_4_ = 1;
            for (int i = 0; i < numFiles; i++) {
                void* file = GetFileInPACByIndex((void*)((struct PacEntry_02020aec*)pac), i, (const char**)(&fileName), (unsigned int*)(&fileSize));
                if (file) {
                    ((BGLayer*)(&bgLayer))->ProcessGraphicsFileMetadata((const void*)((char*)file));
                    ((BGLayer*)((struct BGLayer_02020cb8_6*)&bgLayer))->StageGraphicsFileBuffer((const void*)((char*)file));
                }
            }
            ((BackgroundLoader*)(loader))->RemoveTask((int)(data_ov004_021707e8.loadTaskId_20_));
            data_ov004_021707e8.loadTaskId_20_ = -1;
            isLoading = 0;
        }
    }
    return isLoading;
}

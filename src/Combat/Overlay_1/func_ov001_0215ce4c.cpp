#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "std_library_functions.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"
void Nitro3D_SetModelPolygonID(Nitro3DModel* model, int id);

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);
extern "C" unsigned int LoadFileToScratchSpace_ov001_0215a750(const char* path, void** outFile);
extern "C" void SetGameObjectByIndex_0200fd38(GameState* gameState, int index, GameObject* object);

extern SafeAllocator* data_ov001_021658b8[8];
extern const char data_ov001_02165775[];

// USA: func_ov001_0215ce4c
extern "C" ARM int func_ov001_0215ce4c(char* arg0, int arg1) {
    char var0[0x50];
    ObjectArchiveLoadInfo var1;
    void* var2;
    unsigned int var3;
    int var4;
    GameState* var5;
    BackgroundLoader* var6;
    SafeAllocator* var7;
    int var8;
    Object3D* var9;
    int var10;

    var5 = GameState::GetInstance();
    var6 = BackgroundLoader::GetInstance();
    var10 = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(arg0));
    var4 = 0;
    if (arg1 >= 2) {
        var4 = GetScriptValueAsInt_ov017_021d60f4(arg0 + 8);
    }
    var7 = data_ov001_021658b8[var4];
    sprintf(var0, data_ov001_02165775);

    var8 = 0;
    var6->GetLoadedFileByName(var0, &var2, &var3);
    if (var2 == NULL) {
        BackgroundLoader::AddLockGlobal();
        var8 = 1;
        if (LoadFileToScratchSpace_ov001_0215a750(var0, &var2) == 0) {
            BackgroundLoader::RemoveLockGlobal();
            return 0;
        }
    }

    var9 = (Object3D*)var7->Allocate(0xac);
    var9->Initialize();
    var1.allocator = var7;
    var1.fileData = var2;
    var1.unk_8 = var3;
    var1.unk_10 = 1;
    var9->LoadFromCHRArchive(&var1);
    if (var8 != 0) {
        BackgroundLoader::RemoveLockGlobal();
    }
    Nitro3D_SetModelPolygonID((Nitro3DModel*)(var9->pModel_->rawInternalModel_), 0x3d);
    var9->position_.x = 0;
    var9->position_.y = -0xa000;
    var9->position_.z = 0x1000;
    var9->MaybeSetBCFGAnimation(0, 0);
    var9->MakeHidden();
    SetGameObjectByIndex_0200fd38(var5, var10, (GameObject*)var9);
    return 1;
}

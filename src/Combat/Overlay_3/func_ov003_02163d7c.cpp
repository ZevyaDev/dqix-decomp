#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov003_02163d7c_1788 = 0x4ec };
enum { Enum_ov003_02163d7c_1844 = 0x524 };
enum { Enum_ov003_02163d7c_1024 = 0x200 };
enum { Enum_ov003_02163d7c_162 = 0xca };
enum { Enum_ov003_02163d7c_205 = 0xc9 };
enum { Enum_ov003_02163d7c_206 = 0xca };
enum { Enum_ov003_02163d7c_207 = 0xcb };
enum { Enum_ov003_02163d7c_1187 = 0x2cb };
enum { Enum_ov003_02163d7c_1124 = 0x28c };
#else
enum { Enum_ov003_02163d7c_1788 = 0x6fc };
enum { Enum_ov003_02163d7c_1844 = 0x734 };
enum { Enum_ov003_02163d7c_1024 = 0x400 };
enum { Enum_ov003_02163d7c_162 = 0xa2 };
enum { Enum_ov003_02163d7c_205 = 0xcd };
enum { Enum_ov003_02163d7c_206 = 0xce };
enum { Enum_ov003_02163d7c_207 = 0xcf };
enum { Enum_ov003_02163d7c_1187 = 0x4a3 };
enum { Enum_ov003_02163d7c_1124 = 0x464 };
#endif

struct Struct_0209a678_2 {
    char unknown_0_[0x14];
    unsigned char unknown_14_0_ : 1;
};

struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2*, QueueNode_0201bdac*);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" void func_ov017_02195530(unsigned char*);
struct Struct_02052e2c;
extern "C" Struct_0209a678_2* GetAppearance_02052e2c(Struct_02052e2c*);
extern "C" char* GetZone3D_02012fe4();
extern "C" char* func_0202ae18();
extern "C" int IsNotLocalWirelessGuest_0202c508(char*);
extern "C" void ResetPartyFollowTrails_ov003_02161480();
extern "C" void SetUpLuidaEventTask_ov017_021bbae4(char*, unsigned int, int);

// USA: QueuePattyMenuLuidaEvent_ov003_02163d7c
extern "C" ARM void QueuePattyMenuLuidaEvent_ov003_02163d7c(char* pattyMenu) {
    ResetPartyFollowTrails_ov003_02161480();
    GameState* gameState = GameState::GetInstance();
    char* zone = GetZone3D_02012fe4();
    GameResources* gameResources = GetGameResources();
    char* taskQueue = *(char**)((char*)gameResources + 0x3000 + Enum_ov003_02163d7c_1788);
    char* eventTask = *(char**)((char*)gameResources + 0x3000 + Enum_ov003_02163d7c_1844);
    Struct_0209a678_2* appearance = GetAppearance_02052e2c((Struct_02052e2c*)(gameState->GetGameObjectByIndex(*(signed char*)(pattyMenu + Enum_ov003_02163d7c_1024 + Enum_ov003_02163d7c_162))));
    char* wireless = func_0202ae18();
    SetUpLuidaEventTask_ov017_021bbae4(eventTask, *(unsigned int*)(zone + 0x8), 1);
    eventTask[Enum_ov003_02163d7c_205] = *(signed char*)(pattyMenu + Enum_ov003_02163d7c_1024 + Enum_ov003_02163d7c_162);
    eventTask[Enum_ov003_02163d7c_206] = appearance->unknown_14_0_;
    eventTask[Enum_ov003_02163d7c_207] = 0;
    AppendToQueue_020469b4((Queue_0201bdac_2*)taskQueue, (QueueNode_0201bdac*)eventTask);
    pattyMenu[Enum_ov003_02163d7c_1187] = 0x10;
    *(unsigned int*)(pattyMenu + Enum_ov003_02163d7c_1124) &= ~0x8000;
    if (!IsLocalWirelessOn_0202b7d8((int*)wireless)) {
        return;
    }
    if (!IsNotLocalWirelessGuest_0202c508(wireless)) {
        return;
    }
    func_ov017_02195530((unsigned char*)gameResources);
}

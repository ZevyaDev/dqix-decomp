#include <globaldefs.h>
#include <GameState/GameState.h>
#include <NitroSDK/Matrix.h>
#include <std_library_functions.h>

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_ov001_02158ae4 { int type_0_; };
struct Struct_ov001_02158ae4_2 { Struct_ov001_02158ae4* pFirstCommand_0_; Struct_ov001_02158ae4* pLastCommand_4_; };
struct Struct_ov001_02158ae4_3 {
    char unknown_0_[8];
    Struct_ov001_02158ae4_2 unknown_8_;
    Struct_ov001_02158ae4_2 unknown_10_;
    Struct_ov001_02158ae4_2 unknown_18_;
    Struct_ov001_02158ae4_2 unknown_20_;
    Struct_ov001_02158ae4_2 unknown_28_;
    Struct_ov001_02158ae4* unknown_30_;
    Struct_ov001_02158ae4* unknown_34_;
    char unknown_38_[0x14];
    Vector3i unknown_4c_;
    Vector3i unknown_58_;
    int unknown_64_;
    int unknown_68_;
    int unknown_6c_;
    char unknown_70_[0xc4];
    int unknown_134_;
    char unknown_138_[0xc];
    Vector3i unknown_144_;
    Vector3i unknown_150_;
    char unknown_15c_[0x8c8];
    int isEyePlacedByOrbit_a24_;
};
struct Struct_ov000_0216df00 { int unknown_0_; Vector3i eye_4_; Vector3i unknown_10_; };
extern "C" void* func_020100bc(GameState*);
extern "C" void ResetCameraCommandPlayer_ov001_021588e4(Struct_ov001_02158ae4_3*);
extern "C" void GetCameraOrbit_0202e7d4(unsigned char*, int*, int*, int*);
extern "C" Struct_ov001_02158ae4* FinishCameraCommandAndGetNext_ov001_02158e8c(Struct_ov001_02158ae4_3*, Struct_ov001_02158ae4*, int);
extern "C" void SetCameraOrbit_0202e5d8(Struct_ov000_0216df00*, int, int, int);
extern "C" void SetCameraOrbitFromEye_0202eab8(Struct_ov000_0216df00*);
typedef int (*Type_01ff8b48_10)(Struct_ov001_02158ae4*, Struct_ov001_02158ae4_3*);
extern Type_01ff8b48_10 gCameraCommandHandlers_ov001_02164c54[20];

// USA: UpdateCameraCommandPlayer_ov001_02158ae4
extern "C" ARM void UpdateCameraCommandPlayer_ov001_02158ae4(Struct_ov001_02158ae4_3* cameraCommandPlayer) {
    Struct_ov001_02158ae4* command;
    GameState* gameState = GameState::GetInstance();
    if (!gameState) { ResetCameraCommandPlayer_ov001_021588e4(cameraCommandPlayer); return; }
    Struct_ov000_0216df00* camera = (Struct_ov000_0216df00*)func_020100bc(gameState);
    if (!camera) { ResetCameraCommandPlayer_ov001_021588e4(cameraCommandPlayer); return; }
    cameraCommandPlayer->unknown_4c_ = camera->eye_4_;
    cameraCommandPlayer->unknown_58_ = camera->unknown_10_;
    GetCameraOrbit_0202e7d4((unsigned char*)camera, &cameraCommandPlayer->unknown_64_, &cameraCommandPlayer->unknown_68_, &cameraCommandPlayer->unknown_6c_);
    Vector3i previousEye = cameraCommandPlayer->unknown_4c_;
    Vector3i previousTarget = cameraCommandPlayer->unknown_58_;
    int previousYaw = cameraCommandPlayer->unknown_64_;
    int previousHeight = cameraCommandPlayer->unknown_68_;
    int previousDistance = cameraCommandPlayer->unknown_6c_;
    if (cameraCommandPlayer->unknown_134_) {
        memcpy(&cameraCommandPlayer->unknown_4c_, &cameraCommandPlayer->unknown_144_, sizeof(Vector3i));
        memcpy(&cameraCommandPlayer->unknown_58_, &cameraCommandPlayer->unknown_150_, sizeof(Vector3i));
    }
    for (int i = 0; i < 5; i++) {
        Struct_ov001_02158ae4** firstCommandLink;
        Struct_ov001_02158ae4** lastCommandLink;
        switch (i) {
        case 0: firstCommandLink = &cameraCommandPlayer->unknown_8_.pFirstCommand_0_; lastCommandLink = &cameraCommandPlayer->unknown_8_.pLastCommand_4_; break;
        case 1: firstCommandLink = &cameraCommandPlayer->unknown_10_.pFirstCommand_0_; lastCommandLink = &cameraCommandPlayer->unknown_10_.pLastCommand_4_; break;
        case 2: firstCommandLink = &cameraCommandPlayer->unknown_18_.pFirstCommand_0_; lastCommandLink = &cameraCommandPlayer->unknown_18_.pLastCommand_4_; break;
        case 3: firstCommandLink = &cameraCommandPlayer->unknown_20_.pFirstCommand_0_; lastCommandLink = &cameraCommandPlayer->unknown_20_.pLastCommand_4_; break;
        case 4: firstCommandLink = &cameraCommandPlayer->unknown_28_.pFirstCommand_0_; lastCommandLink = &cameraCommandPlayer->unknown_28_.pLastCommand_4_; break;
        }
        command = *firstCommandLink;
        while (command) {
            if (command->type_0_ > 0 && command->type_0_ < 19) {
                int handlerResult = gCameraCommandHandlers_ov001_02164c54[command->type_0_](command, cameraCommandPlayer);
                if (handlerResult == 0) {
                } else if (handlerResult == 1) break;
                else if (handlerResult == 2) {
                    switch (i) {
                    case 0: command = cameraCommandPlayer->unknown_30_; break;
                    case 1: command = cameraCommandPlayer->unknown_34_; break;
                    case 2: break;
                    }
                }
            } else {
                command = 0;
                break;
            }
            command = FinishCameraCommandAndGetNext_ov001_02158e8c(cameraCommandPlayer, command, i);
        }
        *firstCommandLink = command;
        if (!command) *lastCommandLink = 0;
    }
    if (previousTarget.x != cameraCommandPlayer->unknown_58_.x || previousTarget.y != cameraCommandPlayer->unknown_58_.y || previousTarget.z != cameraCommandPlayer->unknown_58_.z) camera->unknown_10_ = cameraCommandPlayer->unknown_58_;
    if (previousYaw != cameraCommandPlayer->unknown_64_ || previousHeight != cameraCommandPlayer->unknown_68_ || previousDistance != cameraCommandPlayer->unknown_6c_) SetCameraOrbit_0202e5d8(camera, cameraCommandPlayer->unknown_64_, cameraCommandPlayer->unknown_68_, cameraCommandPlayer->unknown_6c_);
    if (previousEye.x != cameraCommandPlayer->unknown_4c_.x || previousEye.y != cameraCommandPlayer->unknown_4c_.y || previousEye.z != cameraCommandPlayer->unknown_4c_.z) {
        camera->eye_4_ = cameraCommandPlayer->unknown_4c_;
        SetCameraOrbitFromEye_0202eab8(camera);
    }
    if (cameraCommandPlayer->isEyePlacedByOrbit_a24_) {
        SetCameraOrbit_0202e5d8(camera, cameraCommandPlayer->unknown_64_, cameraCommandPlayer->unknown_68_, cameraCommandPlayer->unknown_6c_);
        cameraCommandPlayer->isEyePlacedByOrbit_a24_ = 0;
    }
}

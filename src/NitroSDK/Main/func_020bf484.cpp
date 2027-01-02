#include <globaldefs.h>

struct Mutex;
int LockMutex(Mutex*);
extern "C" void func_020bf1a0(void* arg0);

struct Struct_020bc9a8;
extern "C" void func_020bc9a8(struct Struct_020bc9a8* arg0);

struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

struct Struct_021103b0_4 { int unknown_0_; unsigned char* unknown_4_; };
extern struct Struct_021103b0_4 gStreamPlayerState_021103b0;
extern int data_02110a28;

struct Struct_020bf484 {
    char unknown_0_[0x120];
    int unknown_120_;
    unsigned char playerChannelCount_124_;
    char unknown_125_[0x12c - 0x125];
    int pBuffer_12c_;
    int bufferSize_130_;
};

// USA: ClearFreedStreamPlayerBuffer_020bf484
extern "C" ARM void ClearFreedStreamPlayerBuffer_020bf484(int mem, void* size, struct Struct_020bf484* player) {
    if (mem != player->pBuffer_12c_) {
        return;
    }

    LockMutex((Mutex*)&data_02110a28);
    if (gStreamPlayerState_021103b0.unknown_4_ != 0) {
        LockMutex((Mutex*)(gStreamPlayerState_021103b0.unknown_4_ + 0x4c8));
    }

    func_020bf1a0(player);
    player->pBuffer_12c_ = 0;
    player->bufferSize_130_ = 0;
    player->playerChannelCount_124_ = 0;
    if (player->unknown_120_ > 0) {
        func_020bc9a8((struct Struct_020bc9a8*)player);
        player->unknown_120_ = 0;
    }

    UnlockMutex((Mutex*)&data_02110a28);
    if (gStreamPlayerState_021103b0.unknown_4_ != 0) {
        UnlockMutex((Mutex*)(gStreamPlayerState_021103b0.unknown_4_ + 0x4c8));
    }
}

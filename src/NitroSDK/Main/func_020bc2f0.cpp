#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020bc180_2
{
    int startVolume_0_;
    int targetVolume_4_;
    int elapsed_8_;
    int duration_c_;
};

struct Struct_020bc2f0;
struct Struct_020bc2f0_2;

struct Struct_020bc2f0_3
{
    SignedAllocatorList unknown_0_;
    SignedAllocatorList unknown_c_;
    unsigned long unknown_18_;
    unsigned long unknown_1c_;
    unsigned char volume_20_;
    unsigned char unknown_21_;
    unsigned short unknown_22_;
};

struct Struct_0201099c_24
{
    void* unknown_0_;
    void* unknown_4_;
};

struct Struct_020bc2f0_4
{
    void* unknown_0_;
    Struct_020bc2f0_3* pGroup_4_;
    void* unknown_8_;
    Struct_0201099c_24 unknown_c_;
    Struct_0201099c_24 unknown_14_;
    Struct_020bc180_2 volumeFade_1c_;
    unsigned char state_2c_;
    unsigned char isCommandBatchDone_2d_;
    unsigned char unknown_2e_;
    unsigned char isCommandPending_2f_;
    unsigned long batchNumber_30_;
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned short unknown_38_;
    unsigned short unknown_3a_;
    unsigned char slotIndex_3c_;
    unsigned char unknown_3d_;
    short appliedDecibelTenths_3e_;
    unsigned char volume_40_;
    unsigned char volume_41_;
    unsigned short unknown_42_;
};

extern "C" unsigned long func_020d29f4();
extern "C" int IsSoundCommandBatchDone_020d2718(unsigned int batchNumber);
extern "C" void ReleaseSoundSlot_020bc79c(Struct_020bc2f0_4* slot);
extern "C" void AdvanceVolumeFade_020c0260(Struct_020bc180_2* fade);
extern "C" int GetVolumeFadeValue_020c022c(Struct_020bc180_2* fade);
extern "C" void QueueSoundSlotVolumeCommand_020d1e70(int slotIndex, int decibelTenths);
extern "C" int IsVolumeFadeFinished_020c0278(Struct_020bc2f0* fade);
extern "C" void StopSoundSlotNow_020bc6fc(Struct_020bc2f0_2* slot);
extern "C" void func_020d1e30(int arg0);

extern "C" SignedAllocatorList gActiveSoundList_0210f3d8;
extern "C" const short gVolumeToDecibelTenthsTable_020ed82c[];

static inline short inline_020bc2f0(int arg0)
{
    return gVolumeToDecibelTenthsTable_020ed82c[arg0];
}

static inline Struct_020bc2f0_4* inline_020bc2f0_2(Struct_020bc2f0_4* arg0)
{
    return (Struct_020bc2f0_4*)gActiveSoundList_0210f3d8.ElementAfter((SignedAllocatorHeader*)arg0);
}

// USA: UpdateActiveSoundSlots_020bc2f0
extern "C" ARM void UpdateActiveSoundSlots_020bc2f0()
{
    Struct_020bc2f0_4* slot;
    Struct_020bc2f0_4* nextSlot;
    unsigned long var2;
    int decibelTenths;

    var2 = func_020d29f4();

    slot = inline_020bc2f0_2(NULL);
    if (slot == NULL)
        return;

    do
    {
        nextSlot = inline_020bc2f0_2(slot);

        if (!slot->isCommandBatchDone_2d_)
        {
            if (IsSoundCommandBatchDone_020d2718(slot->batchNumber_30_))
                slot->isCommandBatchDone_2d_ = 1;
        }

        if (slot->isCommandBatchDone_2d_)
        {
            if ((var2 & (1 << slot->slotIndex_3c_)) == 0)
            {
                ReleaseSoundSlot_020bc79c(slot);
                continue;
            }
        }

        AdvanceVolumeFade_020c0260(&slot->volumeFade_1c_);

        decibelTenths = inline_020bc2f0(slot->volume_40_) + inline_020bc2f0(slot->volume_41_)
            + inline_020bc2f0(slot->pGroup_4_->volume_20_)
            + inline_020bc2f0(GetVolumeFadeValue_020c022c(&slot->volumeFade_1c_) >> 8);

        if (decibelTenths < -32768)
            decibelTenths = -32768;
        else if (decibelTenths > 32767)
            decibelTenths = 32767;

        if (decibelTenths != slot->appliedDecibelTenths_3e_)
        {
            QueueSoundSlotVolumeCommand_020d1e70(slot->slotIndex_3c_, decibelTenths);
            slot->appliedDecibelTenths_3e_ = (short)decibelTenths;
        }

        if (slot->state_2c_ == 2)
        {
            if (IsVolumeFadeFinished_020c0278((Struct_020bc2f0*)&slot->volumeFade_1c_))
                StopSoundSlotNow_020bc6fc((Struct_020bc2f0_2*)slot);
        }

        if (slot->isCommandPending_2f_)
        {
            func_020d1e30(slot->slotIndex_3c_);
            slot->isCommandPending_2f_ = 0;
        }
    } while ((slot = nextSlot) != NULL);
}

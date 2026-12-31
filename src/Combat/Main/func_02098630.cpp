#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02098630
{
    unsigned char unknown_0_[11];
    unsigned char unknown_b_0_ : 7;
    unsigned char unknown_b_7_ : 1;
    unsigned int unknown_c_0_ : 4;
    unsigned int unknown_c_4_ : 4;
    unsigned int unknown_d_0_ : 7;
    unsigned int unknown_d_7_ : 4;
    unsigned int unknown_e_3_ : 5;
    unsigned int unknown_f_0_ : 6;
    unsigned int unknown_f_6_ : 1;
    unsigned int unknown_f_7_ : 1;
    unsigned int unknown_10_0_ : 2;
    unsigned int unknown_10_2_ : 30;
    unsigned char unknown_14_[6];
    unsigned char unknown_1a_[0x6c - 0x1a];
    unsigned int unknown_6c_0_ : 26;
    unsigned int unknown_6f_2_ : 1;
    unsigned int unknown_6f_3_ : 5;
    unsigned char unknown_70_[0xe8 - 0x70];
};

struct Struct_02097cac_2
{
    Struct_02098630 unknown_0_[30];
    int unknown_1b30_;
    unsigned int unknown_1b34_;
    unsigned int unknown_1b38_;
    unsigned char unknown_1b3c_[0x1b68 - 0x1b3c];
    unsigned int keptGuestNumbers_1b68_[3];
    int keptGuestCount_1b74_;
};

struct Struct_02098630_2
{
    int year_0_;
    int month_4_;
    int day_8_;
    int unknown_c_;
};

extern "C" int MakeRoomForGuest_02098a84(Struct_02097cac_2*);
extern "C" Struct_02098630* CopyGuestRecord_02098834(Struct_02098630*, Struct_02098630*);
extern "C" void UpdateQuestersRestLevel_020989cc(Struct_02097cac_2*);
extern "C" int GetCurrentDate_020cf0fc(int);

// USA: AddGuestRecord_02098630
extern "C" ARM int AddGuestRecord_02098630(Struct_02097cac_2* questersRest, Struct_02098630* guest, int isNewGuest, int isUpdatingLevel)
{
    if (!guest->unknown_6f_2_)
        return 0;
    for (int i = 0; i < 30; i++)
    {
        if (memcmp(questersRest->unknown_0_[i].unknown_14_, guest->unknown_14_, 6) == 0)
            return 0;
    }
    int slotIndex = MakeRoomForGuest_02098a84(questersRest);
    if (isNewGuest)
        questersRest->unknown_1b34_++;
    questersRest->unknown_1b38_ = 0;
    Struct_02098630* storedGuest = questersRest->unknown_0_;
    for (int i = 0; i < 30; i++, storedGuest++)
    {
        if (storedGuest->unknown_10_2_)
            questersRest->unknown_1b38_++;
    }
    if (++questersRest->unknown_1b38_ > 30)
        questersRest->unknown_1b38_ = 30;
    Struct_02098630* addedGuest = &questersRest->unknown_0_[slotIndex];
    CopyGuestRecord_02098834(addedGuest, guest);
    addedGuest->unknown_c_4_ = 2;
    addedGuest->unknown_10_0_ = 2;
    addedGuest->unknown_f_6_ = 1;
    addedGuest->unknown_10_2_ = questersRest->unknown_1b34_;
    Struct_02098630_2 currentDate;
    if (GetCurrentDate_020cf0fc((int)&currentDate) == 0)
    {
        questersRest->unknown_0_[slotIndex].unknown_b_0_ = (unsigned char)currentDate.year_0_;
        questersRest->unknown_0_[slotIndex].unknown_d_7_ = currentDate.month_4_;
        questersRest->unknown_0_[slotIndex].unknown_e_3_ = currentDate.day_8_;
    }
    if (isUpdatingLevel)
        UpdateQuestersRestLevel_020989cc(questersRest);
    unsigned int guestNumber = addedGuest->unknown_10_2_;
    for (int i = 0; i < 3; i++)
    {
        if (questersRest->keptGuestNumbers_1b68_[i] == 0xffffffff)
        {
            questersRest->keptGuestNumbers_1b68_[i] = guestNumber;
            questersRest->keptGuestCount_1b74_++;
            break;
        }
    }
    return 1;
}

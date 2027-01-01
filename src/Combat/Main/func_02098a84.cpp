#include <globaldefs.h>

struct Struct_02098a84;
extern "C" int IsKeptGuestNumber_02098e3c(struct Struct_02098a84* questersRest, int guestNumber);

struct Struct_02098630 {
    unsigned char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 4;
    unsigned int unknown_c_4_ : 4;
    unsigned int unknown_d_0_ : 24;
    unsigned int unknown_10_0_ : 2;
    unsigned int unknown_10_2_ : 30;
    unsigned char unknown_14_[0xe8 - 0x14];
};

extern "C" struct Struct_02098630* CopyGuestRecord_02098834(struct Struct_02098630* destination, struct Struct_02098630* source);
extern "C" void ResetGuestRecord_02098364(void* guest);

struct Struct_02098a84 {
    Struct_02098630 unknown_0_[30];
    unsigned char unknown_1b30_[8];
    int unknown_1b38_;
    unsigned char unknown_1b3c_[0x1b68 - 0x1b3c];
    unsigned int keptGuestNumbers_1b68_[3];
    int keptGuestCount_1b74_;
};

// USA: MakeRoomForGuest_02098a84
extern "C" ARM int MakeRoomForGuest_02098a84(Struct_02098a84* questersRest) {
    Struct_02098630* guestRecords = questersRest->unknown_0_;
    if (questersRest->unknown_1b38_ == 0) {
        return 0;
    }

    int i = 0;
    int vacatedSlotIndex = i;
    int firstFreeSlotIndex = i - 1;
    int hasNoMovableGuest = 1;
    for (int j = i; j < 0x1e; j++) {
        struct Struct_02098630* checkedGuest = &guestRecords[j];
        if (checkedGuest->unknown_10_0_ == 0) {
            firstFreeSlotIndex = j;
            break;
        }
        if (checkedGuest->unknown_c_4_ == 9 || checkedGuest->unknown_c_4_ == 10) {
            continue;
        }
        if (IsKeptGuestNumber_02098e3c(questersRest, checkedGuest->unknown_10_2_) == 0) {
            hasNoMovableGuest = 0;
        }
    }

    if (firstFreeSlotIndex == 0) {
        return 0;
    }

    if (firstFreeSlotIndex != -1) {
        if (hasNoMovableGuest) {
            if (firstFreeSlotIndex < 6) {
                return firstFreeSlotIndex;
            }
            CopyGuestRecord_02098834(&guestRecords[firstFreeSlotIndex], &guestRecords[questersRest->keptGuestCount_1b74_]);
            ResetGuestRecord_02098364(&guestRecords[questersRest->keptGuestCount_1b74_]);
            return questersRest->keptGuestCount_1b74_;
        }
        i = firstFreeSlotIndex;
    } else {
        for (int j = 0x1d; j >= 0; j--) {
            struct Struct_02098630* lastGuest = &guestRecords[j];
            if (lastGuest->unknown_c_4_ == 9 || lastGuest->unknown_c_4_ == 10) {
                continue;
            }
            if (IsKeptGuestNumber_02098e3c(questersRest, lastGuest->unknown_10_2_) == 0) {
                i = j;
                break;
            }
        }
    }

    for (int j = i - 1; j >= 0; j--) {
        struct Struct_02098630* movedGuest = &guestRecords[j];
        if (movedGuest->unknown_c_4_ == 9 || movedGuest->unknown_c_4_ == 10) {
            continue;
        }
        if (IsKeptGuestNumber_02098e3c(questersRest, movedGuest->unknown_10_2_) == 0) {
            vacatedSlotIndex = j;
            CopyGuestRecord_02098834(&guestRecords[i], movedGuest);
            i = j;
        }
    }
    struct Struct_02098630* vacatedGuest = &guestRecords[vacatedSlotIndex];
    ResetGuestRecord_02098364(vacatedGuest);

    struct Struct_02098630* suiteGuest;
    for (i = 0; i < 6; i++) {
        if (guestRecords[i].unknown_c_4_ == 9 || guestRecords[i].unknown_c_4_ == 10) {
            continue;
        }
        suiteGuest = &guestRecords[i];
        if (IsKeptGuestNumber_02098e3c(questersRest, suiteGuest->unknown_10_2_) == 0) {
            suiteGuest->unknown_c_4_ = 2;
        }
    }
    for (i = 6; i < 12; i++) {
        if (guestRecords[i].unknown_c_4_ == 9 || guestRecords[i].unknown_c_4_ == 10) {
            continue;
        }
        suiteGuest = &guestRecords[i];
        if (IsKeptGuestNumber_02098e3c(questersRest, suiteGuest->unknown_10_2_) == 0) {
            suiteGuest->unknown_c_4_ = 3;
        }
    }
    for (i = 12; i < 18; i++) {
        if (guestRecords[i].unknown_c_4_ == 9 || guestRecords[i].unknown_c_4_ == 10) {
            continue;
        }
        suiteGuest = &guestRecords[i];
        if (IsKeptGuestNumber_02098e3c(questersRest, suiteGuest->unknown_10_2_) == 0) {
            suiteGuest->unknown_c_4_ = 4;
        }
    }
    for (i = 18; i < 24; i++) {
        if (guestRecords[i].unknown_c_4_ == 9 || guestRecords[i].unknown_c_4_ == 10) {
            continue;
        }
        suiteGuest = &guestRecords[i];
        if (IsKeptGuestNumber_02098e3c(questersRest, suiteGuest->unknown_10_2_) == 0) {
            suiteGuest->unknown_c_4_ = 5;
        }
    }
    for (i = 24; i < 0x1e; i++) {
        if (guestRecords[i].unknown_c_4_ == 9 || guestRecords[i].unknown_c_4_ == 10) {
            continue;
        }
        suiteGuest = &guestRecords[i];
        if (IsKeptGuestNumber_02098e3c(questersRest, suiteGuest->unknown_10_2_) == 0) {
            suiteGuest->unknown_c_4_ = 6;
        }
    }

    if (vacatedSlotIndex < 6) {
        return vacatedSlotIndex;
    }
    CopyGuestRecord_02098834(vacatedGuest, &guestRecords[questersRest->keptGuestCount_1b74_]);
    ResetGuestRecord_02098364(&guestRecords[questersRest->keptGuestCount_1b74_]);
    return questersRest->keptGuestCount_1b74_;
}

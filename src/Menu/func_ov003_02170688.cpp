#include "globaldefs.h"

struct Struct_ov003_02170688 {
    unsigned char unknown_0_[0xb];
    unsigned char addedYear_b_0_ : 7;
    unsigned char unknown_b_7_ : 1;
    unsigned int unknown_c_0_ : 4;
    unsigned int suiteNumber_c_4_ : 4;
    unsigned int unknown_d_0_ : 7;
    unsigned int addedMonth_d_7_ : 4;
    unsigned int addedDay_e_3_ : 5;
    unsigned int unknown_f_0_ : 8;
};
struct Struct_ov003_02170688_2 {
    unsigned char unknown_0_[0x1b38];
    int occupiedSlotCount_1b38_;
};
struct Struct_ov003_02170688_3 {
    unsigned char unknown_0_[0xf4];
    Struct_ov003_02170688* pGuests_f4_[31];
    Struct_ov003_02170688_2* pQuestersRest_170_;
};
struct Struct_02098e70;
extern "C" int CountFirstRoyalSuiteGuests_02098e70(Struct_02098e70*);
struct Struct_02098eac;
extern "C" int CountSecondRoyalSuiteGuests_02098eac(Struct_02098eac*);

extern "C" ARM void SortGuestList_ov003_02170688(Struct_ov003_02170688_3* guestList) {
    Struct_ov003_02170688_2* questersRest = guestList->pQuestersRest_170_;
    int guestCount = questersRest->occupiedSlotCount_1b38_;
    int firstRoyalSuiteGuestCount = CountFirstRoyalSuiteGuests_02098e70((Struct_02098e70*)questersRest);
    int royalSuiteGuestCount = firstRoyalSuiteGuestCount + CountSecondRoyalSuiteGuests_02098eac((Struct_02098eac*)questersRest);
    int placedRoyalGuestCount = 0;
    for (int i = 0; i < guestCount; ++i) {
        Struct_ov003_02170688* guest = guestList->pGuests_f4_[i];
        if (guest->suiteNumber_c_4_ == 9 || guest->suiteNumber_c_4_ == 10) {
            guestList->pGuests_f4_[i] = guestList->pGuests_f4_[placedRoyalGuestCount];
            guestList->pGuests_f4_[placedRoyalGuestCount] = guest;
            ++placedRoyalGuestCount;
        }
    }
    for (int i = 0; i < royalSuiteGuestCount - 1; ++i) {
        for (int j = 0; j < royalSuiteGuestCount - 1 - i; ++j) {
            Struct_ov003_02170688* royalGuest = guestList->pGuests_f4_[j];
            Struct_ov003_02170688* nextRoyalGuest = guestList->pGuests_f4_[j + 1];
            if (royalGuest->addedYear_b_0_ < nextRoyalGuest->addedYear_b_0_) {
                guestList->pGuests_f4_[j] = nextRoyalGuest;
                guestList->pGuests_f4_[j + 1] = royalGuest;
            } else if (royalGuest->addedYear_b_0_ > nextRoyalGuest->addedYear_b_0_) {
                continue;
            } else {
                if (royalGuest->addedMonth_d_7_ < nextRoyalGuest->addedMonth_d_7_) {
                    guestList->pGuests_f4_[j] = nextRoyalGuest;
                    guestList->pGuests_f4_[j + 1] = royalGuest;
                } else if (royalGuest->addedMonth_d_7_ > nextRoyalGuest->addedMonth_d_7_) {
                    continue;
                } else if (royalGuest->addedDay_e_3_ < nextRoyalGuest->addedDay_e_3_) {
                    guestList->pGuests_f4_[j] = nextRoyalGuest;
                    guestList->pGuests_f4_[j + 1] = royalGuest;
                }
            }
        }
    }
    int passCount = 0;
    for (int i = royalSuiteGuestCount; i < guestCount - 1; ++i, ++passCount) {
        for (int j = royalSuiteGuestCount; j < guestCount - 1 - passCount; ++j) {
            Struct_ov003_02170688* suiteGuest = guestList->pGuests_f4_[j];
            Struct_ov003_02170688* nextSuiteGuest = guestList->pGuests_f4_[j + 1];
            if (suiteGuest->addedYear_b_0_ < nextSuiteGuest->addedYear_b_0_) {
                guestList->pGuests_f4_[j] = nextSuiteGuest;
                guestList->pGuests_f4_[j + 1] = suiteGuest;
            } else if (suiteGuest->addedYear_b_0_ > nextSuiteGuest->addedYear_b_0_) {
                continue;
            } else {
                if (suiteGuest->addedMonth_d_7_ < nextSuiteGuest->addedMonth_d_7_) {
                    guestList->pGuests_f4_[j] = nextSuiteGuest;
                    guestList->pGuests_f4_[j + 1] = suiteGuest;
                } else if (suiteGuest->addedMonth_d_7_ > nextSuiteGuest->addedMonth_d_7_) {
                    continue;
                } else {
                    if (suiteGuest->addedDay_e_3_ < nextSuiteGuest->addedDay_e_3_) {
                        guestList->pGuests_f4_[j] = nextSuiteGuest;
                        guestList->pGuests_f4_[j + 1] = suiteGuest;
                    } else if (suiteGuest->addedDay_e_3_ > nextSuiteGuest->addedDay_e_3_) {
                        continue;
                    } else if (suiteGuest->suiteNumber_c_4_ > nextSuiteGuest->suiteNumber_c_4_) {
                        guestList->pGuests_f4_[j] = nextSuiteGuest;
                        guestList->pGuests_f4_[j + 1] = suiteGuest;
                    }
                }
            }
        }
    }
}

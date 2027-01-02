#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02170b74_1120 = 0x35c };
#else
enum { Enum_ov003_02170b74_1120 = 0x460 };
#endif

struct Appearance_020827c4;

extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" void VectorizedMemset(void* dst, int val, unsigned int len);
extern "C" void InitAppearance_020827c4(struct Appearance_020827c4* appearance);

struct Struct_ov003_02170b74_2 {
    char name_0_[0xb];
    unsigned char addedYear_b_0_ : 7;
    unsigned char hasCanvassMap_b_7_ : 1;
    unsigned int vocation_c_0_ : 4;
    unsigned int suiteNumber_c_4_ : 4;
    unsigned int unknown_d_0_ : 7;
    unsigned int addedMonth_d_7_ : 4;
    unsigned int addedDay_e_3_ : 5;
    unsigned int npcId_f_0_ : 6;
    unsigned int isDrawnFromAppearance_f_6_ : 1;
    unsigned int unknown_f_7_ : 1;
    unsigned int slotState_10_0_ : 2;
    unsigned int guestNumber_10_2_ : 30;
    unsigned char playerId_14_[6];
    unsigned short appearance_1a_[0xf];
    unsigned char recordSummary_38_[0x18];
    unsigned char canvassMap_50_[0x1c];
    unsigned int birthYear_6c_0_ : 12;
    unsigned int birthMonth_6d_4_ : 4;
    unsigned int birthDay_6e_0_ : 5;
    unsigned int speechStyle_6e_5_ : 4;
    unsigned int gender_6f_1_ : 1;
    unsigned int isProfileSet_6f_2_ : 1;
    unsigned int isSpeechStyleSet_6f_3_ : 1;
    unsigned int isBirthDateSet_6f_4_ : 1;
    unsigned int isTitleSet_6f_5_ : 1;
    unsigned int isVocationTitle_6f_6_ : 1;
    unsigned int isAgeShown_6f_7_ : 1;
    unsigned int age_70_0_ : 9;
    unsigned int locationId_71_1_ : 10;
    unsigned int titleId_72_3_ : 11;
    unsigned int hasSeenIntroduction_73_6_ : 1;
    unsigned int unknown_73_7_ : 1;
    unsigned char messageText_74_;
    char unknown_75_[0xe8 - 0x75];
};

struct Struct_ov003_02170b74 {
    unsigned char state_0_;
    char unknown_1_[3];
    unsigned int phaseTimeLeft_4_;
    unsigned char recentPlayers_8_[0x190];
    unsigned char recentPlayerCount_198_;
    char unknown_199_[Enum_ov003_02170b74_1120 - 0x199];
    Struct_ov003_02170b74_2 guests_460_[3];
    unsigned char guestCount_718_;
    char unknown_719_[3];
    int isRecordReceived_71c_;
    int isRecordSent_720_;
    int hasReceivedData_724_;
    int pGuestList_728_;
    int exchangeTime_72c_;
    char unknown_730_;
    signed char remainingSearchCount_731_;
    signed char remainingConnectCount_732_;
    unsigned char hasLegacyBossMap_733_;
    unsigned char unknown_734_;
    char unknown_735_[3];
    int suiteGuestBits_738_;
};

// USA: ResetTagMode_ov003_02170b74
extern "C" ARM void ResetTagMode_ov003_02170b74(struct Struct_ov003_02170b74* tagMode) {
    tagMode->state_0_ = 0;
    tagMode->phaseTimeLeft_4_ = 0;
    memset(tagMode->recentPlayers_8_, 0, 0x190);
    tagMode->recentPlayerCount_198_ = 0;
    tagMode->isRecordReceived_71c_ = 0;
    tagMode->isRecordSent_720_ = 0;
    tagMode->hasReceivedData_724_ = 0;
    tagMode->pGuestList_728_ = 0;
    tagMode->guestCount_718_ = 0;
    tagMode->exchangeTime_72c_ = 0;
    tagMode->remainingSearchCount_731_ = 2;
    tagMode->remainingConnectCount_732_ = 3;
    tagMode->hasLegacyBossMap_733_ = 0;
    tagMode->unknown_734_ = 0;
    tagMode->suiteGuestBits_738_ = 0;

    for (int i = 0; i < 3; i++) {
        Struct_ov003_02170b74_2* guest = &tagMode->guests_460_[i];
        memset(tagMode->guests_460_[i].name_0_, 0, 0xb);
        guest->vocation_c_0_ = 0;
        guest->suiteNumber_c_4_ = 0;
        guest->addedYear_b_0_ = 0;
        guest->addedMonth_d_7_ = 0;
        guest->addedDay_e_3_ = 0;
        guest->npcId_f_0_ = 0;
        guest->isDrawnFromAppearance_f_6_ = 0;
        guest->slotState_10_0_ = 0;
        guest->unknown_f_7_ = 0;
        guest->hasCanvassMap_b_7_ = 0;
        guest->guestNumber_10_2_ = 0;
        VectorizedMemset(guest->playerId_14_, 0, 6);
        guest->birthYear_6c_0_ = 2000;
        guest->birthMonth_6d_4_ = 1;
        guest->birthDay_6e_0_ = 1;
        guest->isBirthDateSet_6f_4_ = 0;
        guest->speechStyle_6e_5_ = 0;
        guest->isSpeechStyleSet_6f_3_ = 0;
        guest->gender_6f_1_ = 0;
        guest->isProfileSet_6f_2_ = 0;
        guest->isTitleSet_6f_5_ = 0;
        guest->isVocationTitle_6f_6_ = 1;
        guest->isAgeShown_6f_7_ = 0;
        guest->age_70_0_ = 0x1ff;
        guest->hasSeenIntroduction_73_6_ = 0;
        guest->locationId_71_1_ = 300;
        guest->titleId_72_3_ = 706;
        tagMode->guests_460_[i].messageText_74_ = 0;
        InitAppearance_020827c4((struct Appearance_020827c4*)guest->appearance_1a_);
        VectorizedMemset(guest->recordSummary_38_, 0, 0x18);
        VectorizedMemset(guest->canvassMap_50_, 0, 0x1c);
    }
}

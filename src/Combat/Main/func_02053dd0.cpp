#include <globaldefs.h>

struct Struct_02053dd0_2 {
    char unknown_0_[0x14];
    int statusFlags_14_;
};

struct Struct_02053dd0_3 {
    char unknown_0_[0x8];
    int aliveTurnCount_8_;
};

struct Struct_02053dd0 {
    char unknown_0_[0x138];
    struct Struct_02053dd0_2* pCurrentStats_138_;
#if defined(jpn)
    char unknown_13c_[0x54];
#else
    char unknown1_13c_[0x60];
#endif
    struct Struct_02053dd0_3* pBattleCommand_19c_;
};

// USA: IncrementAliveTurnCount_02053dd0
extern "C" ARM void IncrementAliveTurnCount_02053dd0(struct Struct_02053dd0* partyMember) {
    struct Struct_02053dd0_3* battleCommand = partyMember->pBattleCommand_19c_;
    if (battleCommand == 0 || (partyMember->pCurrentStats_138_->statusFlags_14_ & 1) != 0) {
        return;
    }
    battleCommand->aliveTurnCount_8_++;
}

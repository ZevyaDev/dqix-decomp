#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02168438_1244 = 0x4d8 };
#else
enum { Enum_ov003_02168438_1244 = 0x4dc };
#endif


struct Struct_ov003_02168438 { char unknown_0_[Enum_ov003_02168438_1244]; void* ticks_4dc_; char unknown_4e0_[0xc]; unsigned char state_4ec_; char unknown_4ed_[0xb2]; unsigned char flags_59f_; };

extern "C" ARM void UpdateBankWindows_ov003_021694b8(void* bank, int ticks);
extern "C" ARM void UpdateBankFontLoad_ov003_021685dc(void* bank);
extern "C" ARM void CloseBankOnHostDisconnect_ov003_0216adbc(void* bank);
extern "C" void UpdateBankLoad_ov003_02168654(void* bank);
extern "C" void UpdateBankGreeting_ov003_02168b50(void* bank);
extern "C" ARM void UpdateBankMenuSelection_ov003_02168cc8(void* bank);
extern "C" void UpdateBankTransaction_ov003_02168d3c(void* bank, void* ticks, int promptMessageId);
extern "C" ARM void UpdateBankFarewell_ov003_02169430(void* bank);
extern "C" void RefreshBankWindows_ov003_0216aa28(void* bank);

// USA: UpdateBank_ov003_02168438
extern "C" ARM int UpdateBank_ov003_02168438(struct Struct_ov003_02168438* bank, void* ticks) {
    bank->ticks_4dc_ = ticks;
    unsigned char state = bank->state_4ec_;
    if (state != 0 && state != 3 && state != 4) {
        unsigned char flagsBeforeUpdate = bank->flags_59f_;
        if (!(flagsBeforeUpdate & 2) || (flagsBeforeUpdate & 4)) {
            UpdateBankWindows_ov003_021694b8(bank, (int)ticks);
        }
    }
    if (bank->state_4ec_ != 0) {
        UpdateBankFontLoad_ov003_021685dc(bank);
    }
    unsigned char flags = bank->flags_59f_;
    if ((flags & 2) && !(flags & 4)) {
        CloseBankOnHostDisconnect_ov003_0216adbc(bank);
        return bank->state_4ec_ == 6;
    }
    switch (bank->state_4ec_) {
        case 0: UpdateBankLoad_ov003_02168654(bank); break;
        case 1: UpdateBankGreeting_ov003_02168b50(bank); break;
        case 2: UpdateBankMenuSelection_ov003_02168cc8(bank); break;
        case 3: UpdateBankTransaction_ov003_02168d3c(bank, ticks, 0x3f2); break;
        case 4: UpdateBankTransaction_ov003_02168d3c(bank, ticks, 0x3fc); break;
        case 5: UpdateBankFarewell_ov003_02169430(bank); break;
        case 6: return 1;
        default: break;
    }
    RefreshBankWindows_ov003_0216aa28(bank);
    return 0;
}

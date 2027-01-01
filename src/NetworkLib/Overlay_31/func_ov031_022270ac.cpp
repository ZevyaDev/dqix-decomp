#include <globaldefs.h>

struct Struct_ov031_02250c0c_2 {
    unsigned char language_0_;
    char unknown_1_[7];
    union {
        unsigned int unknown_0_;
        struct {
            unsigned int unknown_0_0_ : 4;
            unsigned int unknown_0_4_ : 28;
        } unknown1_0_;
    } startOptions_8_;
};
extern Struct_ov031_02250c0c_2 gWifiSetup_ov031_02250c0c;

// USA: SetAndCheckWifiSetupLanguageAndStartOptions_ov031_022270ac
extern "C" ARM int SetAndCheckWifiSetupLanguageAndStartOptions_ov031_022270ac(int language, unsigned int startOptions) {
    gWifiSetup_ov031_02250c0c.language_0_ = language;
    gWifiSetup_ov031_02250c0c.startOptions_8_.unknown_0_ = startOptions;

    if (language < 0 || language > 6) return 0;
    if (gWifiSetup_ov031_02250c0c.startOptions_8_.unknown1_0_.unknown_0_0_ > 1) return 0;
    if (gWifiSetup_ov031_02250c0c.startOptions_8_.unknown1_0_.unknown_0_4_ & 2) return 0;
    if (language != 0 && (gWifiSetup_ov031_02250c0c.startOptions_8_.unknown1_0_.unknown_0_4_ & 1)) return 0;
    if (language == 0 && !(gWifiSetup_ov031_02250c0c.startOptions_8_.unknown1_0_.unknown_0_4_ & 1)) return 0;
    return 1;
}

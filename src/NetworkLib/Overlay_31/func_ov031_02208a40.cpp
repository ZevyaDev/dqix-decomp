#include <globaldefs.h>

extern "C" int IsSSLCipherSuiteOffered_ov031_022089f4(int offeredSuites, int offeredSuiteCount, int suiteCodeSize, unsigned short cipherSuite);

extern unsigned short gSSLSettings_ov031_022496fc[2];

// USA: ChooseSSLCipherSuite_ov031_02208a40
extern "C" ARM int ChooseSSLCipherSuite_ov031_02208a40(int offeredSuites, int offeredSuiteCount, int suiteCodeSize) {
    unsigned int i = 0;
    do {
        if (IsSSLCipherSuiteOffered_ov031_022089f4(offeredSuites, offeredSuiteCount, suiteCodeSize, gSSLSettings_ov031_022496fc[i]) != 0) {
            return gSSLSettings_ov031_022496fc[i];
        }
        i++;
    } while (i < 2);
    return 0;
}

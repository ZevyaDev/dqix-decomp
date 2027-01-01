#include <globaldefs.h>

// USA: IsSSLCipherSuiteOffered_ov031_022089f4
extern "C" ARM int IsSSLCipherSuiteOffered_ov031_022089f4(unsigned char* offeredSuites, int offeredSuiteCount, int suiteCodeSize, unsigned int cipherSuite) {
	int i = 0;
	if (offeredSuiteCount > 0) {
		do {
			unsigned int offeredSuite = (offeredSuites[0] << 8) + offeredSuites[1];
			if (suiteCodeSize == 3) {
				offeredSuite = (offeredSuite << 8) + offeredSuites[2];
			}
			if (offeredSuite == cipherSuite) {
				return 1;
			}
			i++;
			offeredSuites += suiteCodeSize;
		} while (i < offeredSuiteCount);
	}
	return 0;
}

#include <globaldefs.h>

struct Struct_ov031_022496fc {
	int unknown_0_;
	int calculationPriority_4_;
};

extern Struct_ov031_022496fc gSSLSettings_ov031_022496fc;

// USA: GetSSLCalculationPriority_ov031_02207cd0
extern "C" ARM int GetSSLCalculationPriority_ov031_02207cd0() {
	return gSSLSettings_ov031_022496fc.calculationPriority_4_;
}

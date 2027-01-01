#include <globaldefs.h>

struct Struct_ov031_022496fc_2 {
	int unknown_0_;
	int calculationPriority_4_;
};

extern Struct_ov031_022496fc_2 gSSLSettings_ov031_022496fc;

// USA: SetSSLCalculationPriority_ov031_02207ce0
extern "C" ARM void SetSSLCalculationPriority_ov031_02207ce0(int calculationPriority) {
	gSSLSettings_ov031_022496fc.calculationPriority_4_ = calculationPriority;
}

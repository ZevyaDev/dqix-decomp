#include <globaldefs.h>
#include "Util/Random.h"

struct Struct_ov031_0224c980_5 { unsigned char unknown_0_[0x68]; struct Random random_68_; };
extern struct Struct_ov031_0224c980_5 gIPStack_ov031_0224c980;

// USA: GenerateIPStackRandomNumber_ov031_02203120
extern "C" ARM unsigned int GenerateIPStackRandomNumber_ov031_02203120(void) {
	gIPStack_ov031_0224c980.random_68_.lcg_state = gIPStack_ov031_0224c980.random_68_.lcg_multiplier * gIPStack_ov031_0224c980.random_68_.lcg_state + gIPStack_ov031_0224c980.random_68_.lcg_increment;
	return gIPStack_ov031_0224c980.random_68_.lcg_state >> 32u;
}

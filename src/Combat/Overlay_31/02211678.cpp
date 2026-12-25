#include <globaldefs.h>

extern "C" void GatherRandomSeed_020c9b10(unsigned int* seed);

struct Struct_ov031_02211678 {
	unsigned int userIdHigh_0_;
	unsigned int userIdLow_4_;
	unsigned int randomNumber_8_;
};

// USA: SetAccountRecordUserId_ov031_02211678
extern "C" ARM void SetAccountRecordUserId_ov031_02211678(Struct_ov031_02211678* userIdEntry, unsigned int userIdLow, unsigned int userIdHigh) {
	unsigned int seed[8];
	unsigned int i;
	unsigned long long mixedSeed;

	GatherRandomSeed_020c9b10(seed);
	i = 1;
	do {
		seed[i] = seed[i] ^ *(unsigned int*)((char*)&seed[i] - 4);
	} while (++i < 8);
	mixedSeed = (unsigned long long)seed[7];
	mixedSeed *= 0x5d588b656c078965ULL;
	userIdEntry->userIdLow_4_ = (unsigned int)(userIdLow & 0xFFFFFFFFull);
	userIdEntry->userIdHigh_0_ = (unsigned int)(userIdHigh & 0xFFFFFFFFull);
	mixedSeed += 0x00269ec3ULL;
	userIdEntry->randomNumber_8_ = (unsigned int)(mixedSeed >> 32);
}

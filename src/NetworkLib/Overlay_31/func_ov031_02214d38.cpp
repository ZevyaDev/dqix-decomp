#include <globaldefs.h>

extern "C" void SelectAccessPointCandidates_ov031_02214520(int candidateSet);

struct Struct_ov031_02214d38 {
	unsigned char unknown_0_0_ : 4;
	unsigned char repeatCount_0_4_ : 4;
};

// USA: RestartAccessPointSearch_ov031_02214d38
extern "C" ARM int RestartAccessPointSearch_ov031_02214d38(char* connectionData) {
	*(unsigned char*)(connectionData + 0xd15) = 0;
	((struct Struct_ov031_02214d38*)(connectionData + 0xd0b))->repeatCount_0_4_ += 1;
	SelectAccessPointCandidates_ov031_02214520(0);
	*(unsigned char*)(connectionData + 0xd11) = 1;
	return 3;
}

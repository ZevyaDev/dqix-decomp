#include <globaldefs.h>

int fix32cos(int);
int fix32sin(int);
extern "C" void ScaleLeaderSpeedByInputDotProduct_ov017_0218db14(void* gameResources, int* direction, int speedScale, int dotThreshold, unsigned char isInputIgnored);

// USA: ScaleLeaderSpeedByInputDirection_ov017_0218da48
extern "C" ARM void ScaleLeaderSpeedByInputDirection_ov017_0218da48(void* gameResources, int angle, int speedScale, int dotThreshold, unsigned char isInputIgnored) {
	int direction[3];
	int cosine = fix32cos(angle);
	int sine = fix32sin(angle);
	direction[0] = sine;
	direction[1] = 0;
	direction[2] = cosine;
	ScaleLeaderSpeedByInputDotProduct_ov017_0218db14(gameResources, direction, speedScale, dotThreshold, isInputIgnored);
}

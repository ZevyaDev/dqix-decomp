#include <globaldefs.h>

extern "C" int SelectAccessPointCandidates_ov031_02214520(int candidateSet);
extern "C" int ChooseStepAfterFoundAccessPointSearch_ov031_02215150(char* connectionData);
extern "C" int RestartAccessPointSearch_ov031_02214d38(char* connectionData);
extern "C" void StartAccessPointSearchStep_ov031_02214b64(int searchStep);

// USA: StartNextAccessPointSearch_ov031_02214fc8
extern "C" ARM int StartNextAccessPointSearch_ov031_02214fc8(char* connectionData, int searchStep) {
	switch (searchStep) {
	case 3: {
		unsigned char foundAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
		if (foundAccessPointCount != 0 || *(unsigned short*)(connectionData + 0xd00 + 0x16) != 0) {
			if (SelectAccessPointCandidates_ov031_02214520(1) != 0) {
				searchStep = 4;
			} else {
				searchStep = ChooseStepAfterFoundAccessPointSearch_ov031_02215150(connectionData);
			}
		} else {
			unsigned int repeatCount = ((unsigned int)(unsigned char)connectionData[0xd0b] << 24) >> 28;
			if (repeatCount >= 1) {
				searchStep = 6;
			} else {
				searchStep = RestartAccessPointSearch_ov031_02214d38(connectionData);
			}
		}
		break;
	}
	case 4:
		searchStep = ChooseStepAfterFoundAccessPointSearch_ov031_02215150(connectionData);
		break;
	case 5: {
		unsigned int repeatCount = ((unsigned int)(unsigned char)connectionData[0xd0b] << 24) >> 28;
		if (repeatCount >= 1) {
			searchStep = 6;
		} else {
			searchStep = RestartAccessPointSearch_ov031_02214d38(connectionData);
		}
		break;
	}
	}

	StartAccessPointSearchStep_ov031_02214b64(searchStep);
	return searchStep;
}

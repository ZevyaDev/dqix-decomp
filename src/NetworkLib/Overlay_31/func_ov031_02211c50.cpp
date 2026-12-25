#include <globaldefs.h>

extern "C" void SetAccountServerURL_ov031_022167a8(int url);
extern int gTestAccountServerURL_ov031_02249a14;
extern int data_ov031_02249a3c;
extern int gAccountServerURL_ov031_02249a60;

// USA: SelectAccountServer_ov031_02211c50
extern "C" ARM void SelectAccountServer_ov031_02211c50(int serverKind) {
	switch (serverKind) {
		case 0: SetAccountServerURL_ov031_022167a8((int)&gTestAccountServerURL_ov031_02249a14); break;
		case 1: SetAccountServerURL_ov031_022167a8((int)&data_ov031_02249a3c); break;
		case 2: SetAccountServerURL_ov031_022167a8((int)&gAccountServerURL_ov031_02249a60); break;
	}
}

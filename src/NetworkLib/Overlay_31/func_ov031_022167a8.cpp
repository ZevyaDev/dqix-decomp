#include <globaldefs.h>

extern int gAccountRequestSettings_ov031_02249b54;

// USA: SetAccountServerURL_ov031_022167a8
extern "C" ARM void SetAccountServerURL_ov031_022167a8(int url) {
    gAccountRequestSettings_ov031_02249b54 = url;
}

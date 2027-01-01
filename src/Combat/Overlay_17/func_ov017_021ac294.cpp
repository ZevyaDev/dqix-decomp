#include <globaldefs.h>

extern "C" void ReleaseEvacTask_ov017_021ac2a8(void* task);

// USA: func_ov017_021ac294
extern "C" ARM void func_ov017_021ac294(unsigned char* arg0) {
    arg0[1] = 1;
    ReleaseEvacTask_ov017_021ac2a8(arg0);
}

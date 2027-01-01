#include <globaldefs.h>

extern "C" void ReleaseEvacTask_ov017_021ac2a8(void* task);

// USA: EndEvacTask_ov017_021ac294
extern "C" ARM void EndEvacTask_ov017_021ac294(unsigned char* task) {
    task[1] = 1;
    ReleaseEvacTask_ov017_021ac2a8(task);
}

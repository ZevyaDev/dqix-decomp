#include <globaldefs.h>

extern "C" void EndBookshelfTask_ov017_021ac32c(void* task);

// USA: EndQueuedBookshelfTask_ov017_021aca00
extern "C" ARM void EndQueuedBookshelfTask_ov017_021aca00(unsigned char* task) {
    task[1] = 1;
    EndBookshelfTask_ov017_021ac32c(task);
}

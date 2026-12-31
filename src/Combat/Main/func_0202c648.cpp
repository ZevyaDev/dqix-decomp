#include <globaldefs.h>

// USA: HasLocalWirelessFailed_0202c648
extern "C" ARM int HasLocalWirelessFailed_0202c648(int* wireless) {
    return *wireless == -1;
}

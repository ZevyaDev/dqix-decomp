#include <globaldefs.h>

struct Struct_020cee54;
struct Struct_0210cfd0;
extern "C" ARM void func_020cee54(struct Struct_020cee54*, struct Struct_0210cfd0*);

extern int data_02111804;

// USA: RegisterSleepCallback_020cef34
extern "C" ARM void RegisterSleepCallback_020cef34(struct Struct_0210cfd0* callbackEntry) {
    func_020cee54((struct Struct_020cee54*)&data_02111804, callbackEntry);
}

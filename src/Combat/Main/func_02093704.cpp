#include <globaldefs.h>

#if defined(jpn)
#define func_0203be40 func_0203b898
#endif

#if defined(jpn)
#define func_0203be4c func_0203b8a4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

extern "C" void* func_0203bd08(void);
extern "C" void func_0203be4c(void* arg0);
extern "C" void func_0203be40(void* arg0);

// USA: GetScreenOAMBuffer_02093704
extern "C" ARM void GetScreenOAMBuffer_02093704(int isSubScreen) {
    void* oamManager = func_0203bd08();
    func_0203be4c(oamManager);
    if (isSubScreen != 0) return;
    func_0203be40(oamManager);
}

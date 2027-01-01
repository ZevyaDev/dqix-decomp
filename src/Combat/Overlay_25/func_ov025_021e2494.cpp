#include <globaldefs.h>

// USA: IsPathNodeListEmpty_ov025_021e2494
#if defined(jpn)
extern "C" ARM int IsPathNodeListEmpty_ov025_021e2494(void* nodeList)
#else
extern "C" ARM int IsPathNodeListEmpty_ov025_021e2494(void* nodeList)
#endif
{
    return *(int*)nodeList == 0;
}

#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021bd38c_288 = 0x11c, Enum_ov017_021bd38c_312 = 0x134 };
#else
enum { Enum_ov017_021bd38c_288 = 0x120, Enum_ov017_021bd38c_312 = 0x138 };
#endif

// USA: HandQuestDisplayToEventTask_ov017_021bd38c
extern "C" ARM void HandQuestDisplayToEventTask_ov017_021bd38c(void* eventTask, int questDisplay, int questDisplayAllocator) {
    *(int*)((char*)eventTask + Enum_ov017_021bd38c_288) = questDisplay;
    *(int*)((char*)eventTask + Enum_ov017_021bd38c_312) = questDisplayAllocator;
}

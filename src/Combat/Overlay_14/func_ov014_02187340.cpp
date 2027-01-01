#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov014_02184f78 {
    Struct_ov014_02184f78* pNextItem_0_;
};

struct Struct_ov014_02186bc8 {
    char unknown_0_[0xb8];
    Struct_ov014_02184f78* pFirstListItem_b8_;
};

// USA: GetDefeatedMonsterListPageFirstItem_ov014_02187340
extern "C" ARM Struct_ov014_02184f78* GetDefeatedMonsterListPageFirstItem_ov014_02187340(Struct_ov014_02186bc8* defeatedMonsterList, short pageIndex)
{
    Struct_ov014_02184f78* listItem = defeatedMonsterList->pFirstListItem_b8_;
    int itemIndexOnPage = 0;
    Struct_ov014_02184f78* pageFirstItem = listItem;
    short currentPageIndex = 0;
    for (; listItem != NULL; listItem = listItem->pNextItem_0_)
    {
        if (itemIndexOnPage == 0)
        {
            pageFirstItem = listItem;
            if (currentPageIndex == pageIndex)
                break;
            currentPageIndex++;
        }
        itemIndexOnPage = (short)(itemIndexOnPage + 1) % 16;
    }
    return pageFirstItem;
}

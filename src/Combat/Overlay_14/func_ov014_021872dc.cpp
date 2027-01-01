#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov014_02186bc8_3;
extern "C" short CountDefeatedMonsterListItems_ov014_021874f8(struct Struct_ov014_02186bc8_3* defeatedMonsterList);
struct Struct_ov014_021872dc;
extern "C" short GetDefeatedMonsterListPageIndex_ov014_02187520(struct Struct_ov014_021872dc* defeatedMonsterList);
struct Struct_ov014_021872dc_2;
extern "C" struct Struct_ov014_021872dc_2* GetDefeatedMonsterListPageFirstItem_ov014_02187340(void* defeatedMonsterList, int pageIndex);

// USA: ChangeDefeatedMonsterListPage_ov014_021872dc
extern "C" ARM struct Struct_ov014_021872dc_2* ChangeDefeatedMonsterListPage_ov014_021872dc(unsigned char* defeatedMonsterList, int pageChange) {
    short itemCount = CountDefeatedMonsterListItems_ov014_021874f8((struct Struct_ov014_02186bc8_3*)defeatedMonsterList);
    int paddedItemCount = itemCount + 15;
    int signExtension = paddedItemCount >> 3;
    int dividend = paddedItemCount + ((unsigned int)signExtension >> 28);
    int pageCount = (dividend << 12) >> 16;

    short currentPageIndex = GetDefeatedMonsterListPageIndex_ov014_02187520((struct Struct_ov014_021872dc*)defeatedMonsterList);
    short newPageIndex = (short)(currentPageIndex + pageChange);
    if (newPageIndex < 0) {
        newPageIndex = (short)(pageCount + newPageIndex);
    }
    if (pageCount <= newPageIndex) {
        newPageIndex = (short)(newPageIndex - pageCount);
    }

    struct Struct_ov014_021872dc_2* pageFirstItem = GetDefeatedMonsterListPageFirstItem_ov014_02187340(defeatedMonsterList, newPageIndex);
    *(struct Struct_ov014_021872dc_2**)(defeatedMonsterList + 0xbc) = pageFirstItem;
    return pageFirstItem;
}

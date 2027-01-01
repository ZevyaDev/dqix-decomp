#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov025_021e2148_4 {
    unsigned char cellIndex_0_;
    unsigned char totalCost_1_;
    unsigned char pathCost_2_;
    unsigned char extraCost_3_;
    unsigned char parentCellIndex_4_;
    unsigned char isBlocked_5_;
    char unknown_6_[2];
    Struct_ov025_021e2148_4* pNext_8_;
};

struct Struct_ov025_021e2148 {
    Struct_ov025_021e2148_4* pHead_0_;
};

struct Struct_ov025_021e2148_2 {
    Struct_ov025_021e2148_4* pNodes_0_;
    int nodeCount_4_;
    unsigned char blockedCells_8_[12];
    unsigned char blockedCellCount_14_;
};

struct Struct_ov025_021e2148_3 {
    unsigned char adjacentCells_0_[6];
};

struct Struct_ov000_02171720;
struct Struct_ov000_02171720_2;
struct Struct_ov000_02171738;
struct Struct_ov000_0217179c;
struct Struct_ov000_0217179c_2;

#if defined(jpn)
#define func_ov025_021e23d0 func_ov000_02171720
#define func_ov025_021e23e8 func_ov000_02171738
#define func_ov025_021e244c func_ov000_0217179c
extern "C" void func_ov000_02171720(Struct_ov000_02171720* arg0, Struct_ov000_02171720_2* arg1);
extern "C" int IsPathNodeListEmpty_ov025_021e2494(void* nodeList);
extern "C" Struct_ov025_021e2148_4* func_ov000_02171738(Struct_ov000_02171738* arg0);
extern "C" void func_ov000_0217179c(Struct_ov000_0217179c* arg0, Struct_ov000_0217179c_2* arg1);
#endif

extern "C" void func_ov025_021e23d0(Struct_ov000_02171720* arg0, Struct_ov000_02171720_2* arg1);
extern "C" int IsPathNodeListEmpty_ov025_021e2494(void* nodeList);
extern "C" Struct_ov025_021e2148_4* func_ov025_021e23e8(Struct_ov000_02171738* arg0);
extern "C" void func_ov025_021e244c(Struct_ov000_0217179c* arg0, Struct_ov000_0217179c_2* arg1);
extern "C" int IsNodeInPathNodeList_ov025_021e24a8(Struct_ov025_021e2148* nodeList, Struct_ov025_021e2148_4* node);
extern "C" void GetAdjacentCells_ov000_0216f82c(Struct_ov025_021e2148_3* outAdjacentCells, const int* cell);

// USA: FindCellPath_ov025_021e2148
extern "C" ARM int FindCellPath_ov025_021e2148(Struct_ov025_021e2148_2* pathfinder, int startCell, int destinationCell, unsigned char* outPath, int maxCellCount) {
    if (pathfinder->pNodes_0_ == NULL) {
        return 0;
    }
    if (pathfinder->nodeCount_4_ <= startCell) {
        return 0;
    }
    if (pathfinder->nodeCount_4_ <= destinationCell) {
        return 0;
    }
    memset(pathfinder->pNodes_0_, 0, pathfinder->nodeCount_4_ * sizeof(Struct_ov025_021e2148_4));

    Struct_ov025_021e2148 openNodes;
    Struct_ov025_021e2148 closedNodes;
    openNodes.pHead_0_ = NULL;
    closedNodes.pHead_0_ = NULL;

    unsigned char* blockedCells = pathfinder->blockedCells_8_;
    for (int i = 0; i < pathfinder->blockedCellCount_14_; i++) {
        int blockedCell = blockedCells[i];
        if (pathfinder->nodeCount_4_ <= blockedCell) {
            return 0;
        }
        pathfinder->pNodes_0_[blockedCell].isBlocked_5_ = 1;
    }

    Struct_ov025_021e2148_4* startNode = &pathfinder->pNodes_0_[startCell];
    startNode->cellIndex_0_ = startCell;
    startNode->totalCost_1_ = 0;
    startNode->pathCost_2_ = 0;
    startNode->extraCost_3_ = 0;
    startNode->parentCellIndex_4_ = 0xff;
    startNode->pNext_8_ = NULL;
    startNode->isBlocked_5_ = 0;
    func_ov025_021e23d0((Struct_ov000_02171720*)&openNodes, (Struct_ov000_02171720_2*)startNode);

    Struct_ov025_021e2148_4* currentNode;
    while (true) {
        if (IsPathNodeListEmpty_ov025_021e2494(&openNodes)) {
            return 0;
        }
        currentNode = func_ov025_021e23e8((Struct_ov000_02171738*)&openNodes);
        if (currentNode->cellIndex_0_ == destinationCell) {
            break;
        }
        func_ov025_021e23d0((Struct_ov000_02171720*)&closedNodes, (Struct_ov000_02171720_2*)currentNode);

        Struct_ov025_021e2148_3 adjacentCells;
        Struct_ov025_021e2148_3 adjacentCellsResult;
        int currentCell = currentNode->cellIndex_0_;
        GetAdjacentCells_ov000_0216f82c(&adjacentCellsResult, &currentCell);
        adjacentCells = adjacentCellsResult;

        for (int j = 0; j < 6; j++) {
            int adjacentCell = adjacentCells.adjacentCells_0_[j];
            if (adjacentCell == 0xff) {
                continue;
            }
            Struct_ov025_021e2148_4* adjacentNode = &pathfinder->pNodes_0_[adjacentCell];
            adjacentNode->cellIndex_0_ = adjacentCell;
            if (pathfinder->nodeCount_4_ <= adjacentCell) {
                return 0;
            }
            if (adjacentNode->isBlocked_5_ != 0) {
                continue;
            }
            currentNode->pathCost_2_ = currentNode->totalCost_1_ - currentNode->extraCost_3_;
            int newCost = currentNode->pathCost_2_ + 1;
            if (IsNodeInPathNodeList_ov025_021e24a8(&openNodes, adjacentNode)) {
                if (newCost < adjacentNode->totalCost_1_) {
                    adjacentNode->totalCost_1_ = newCost;
                    adjacentNode->parentCellIndex_4_ = currentNode->cellIndex_0_;
                }
            } else if (IsNodeInPathNodeList_ov025_021e24a8(&closedNodes, adjacentNode)) {
                if (newCost < adjacentNode->totalCost_1_) {
                    adjacentNode->totalCost_1_ = newCost;
                    adjacentNode->parentCellIndex_4_ = currentNode->cellIndex_0_;
                    func_ov025_021e244c((Struct_ov000_0217179c*)&closedNodes, (Struct_ov000_0217179c_2*)adjacentNode);
                    func_ov025_021e23d0((Struct_ov000_02171720*)&openNodes, (Struct_ov000_02171720_2*)adjacentNode);
                }
            } else {
                adjacentNode->totalCost_1_ = newCost;
                adjacentNode->parentCellIndex_4_ = currentNode->cellIndex_0_;
                func_ov025_021e23d0((Struct_ov000_02171720*)&openNodes, (Struct_ov000_02171720_2*)adjacentNode);
            }
        }
    }

    Struct_ov025_021e2148_4* pathNode = &pathfinder->pNodes_0_[destinationCell];
    int pathCellCount = 0;
    while (true) {
        outPath[pathCellCount] = pathNode->cellIndex_0_;
        pathCellCount++;
        if (maxCellCount <= pathCellCount) {
            break;
        }
        int parentCell = pathNode->parentCellIndex_4_;
        if (pathfinder->nodeCount_4_ <= parentCell) {
            break;
        }
        pathNode = &pathfinder->pNodes_0_[parentCell];
    }
    return pathCellCount;
}

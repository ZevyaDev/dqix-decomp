#include "GameState/GameState.h"
#include <globaldefs.h>

struct Struct_02027974 {
    unsigned char unknown_0_[0x6c];
    unsigned short* pFloorMapScreen_6c_;
};

#if defined(jpn)
enum { Enum_02027974_12 = 0x4c };
#define data_020e7091 data_020e79a5
#else
enum { Enum_02027974_12 = 12 };
#endif

extern "C" unsigned short* GetZone3D_02012fe4();
extern unsigned char gFloorMapAdjacencyTiles_020e7090[][2];
extern unsigned char data_020e7091[][2];

// USA: WriteFloorMapScreen_02027974
extern "C" ARM void WriteFloorMapScreen_02027974(Struct_02027974* subScreenDisplay, const unsigned char (*mapAdjacencyData)[16], void* floorMapScreen) {
    if (mapAdjacencyData == 0 || floorMapScreen == 0) return;
    GameState* gameState = GameState::GetInstance();
    unsigned short* zone = GetZone3D_02012fe4();
    unsigned char* exploredCells = (unsigned char*)&gameState->unk_6fc0[Enum_02027974_12] + ((*zone % 20) - 1) * 32;
    for (int i = 0; i < 16; i++) {
        for (int j = 0; j < 16; j++) {
            unsigned char pictureIndex = 0;
            unsigned char adjacencyBits = mapAdjacencyData[i][j];
            for (int k = 0; k < 47; k++) {
                if (adjacencyBits == gFloorMapAdjacencyTiles_020e7090[k][0]) {
                    pictureIndex = data_020e7091[k][0];
                    break;
                }
            }
            bool isExplored;
            if (j < 8) {
                isExplored = (exploredCells[i * 2] & (1 << j)) != 0;
            } else {
                isExplored = (exploredCells[i * 2 + 1] & (1 << (j - 8))) != 0;
            }
            if (!isExplored) pictureIndex = 0;
            int topLeftTile = (pictureIndex / 16) * 64 + (pictureIndex % 16) * 2;
            int topRightTile = topLeftTile + 1;
            int cellIndex = j + i * 16;
            int topLeftEntry = (cellIndex / 16) * 64 + (cellIndex % 16) * 2;
            int topRightEntry = topLeftEntry + 1;
            subScreenDisplay->pFloorMapScreen_6c_[topLeftEntry] = topLeftTile;
            subScreenDisplay->pFloorMapScreen_6c_[topRightEntry] = topRightTile;
            subScreenDisplay->pFloorMapScreen_6c_[topLeftEntry + 32] = topLeftTile + 32;
            subScreenDisplay->pFloorMapScreen_6c_[topRightEntry + 32] = topRightTile + 32;
        }
    }
}

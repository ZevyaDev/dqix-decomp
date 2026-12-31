#include "GameState/GameState.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02024d94_1004 = 0xc, Enum_02024d94_8192 = 0x2400, Enum_02024d94_12 = 0x4c };
#else
enum { Enum_02024d94_1004 = 0x3ec, Enum_02024d94_8192 = 0x2000, Enum_02024d94_12 = 12 };
#endif

extern "C" void *GetZone3D_02012fe4();
extern "C" void WriteFloorMapScreen_02027974(void *subScreenDisplay, int mapAdjacencyData, void *floorMapScreen);

static inline char *inline_02024d94(Zone3D *arg0) {
    return reinterpret_cast<char *>(arg0) + Enum_02024d94_1004;
}

static inline ActiveGrottoClass *inline_02024d94_2(char *arg0) {
    return reinterpret_cast<ActiveGrottoClass *>(arg0 + Enum_02024d94_8192);
}

// USA: MarkFloorMapCellExplored_02024d94
extern "C" ARM void MarkFloorMapCellExplored_02024d94(void *subScreenDisplay, unsigned short zoneId, Vector3i *position) {
    GameState *gameState        = GameState::GetInstance();
    Zone3D *zone                = static_cast<Zone3D *>(GetZone3D_02012fe4());
    unsigned char *exploredCells = reinterpret_cast<unsigned char *>(&gameState->unk_6fc0[Enum_02024d94_12]) + ((zoneId % 20) - 1) * 32;

    int cellColumn = static_cast<int>((4.0f + static_cast<float>(position->x) / 4096.0f) / 8.0f);
    int cellRow = static_cast<int>((4.0f + static_cast<float>(position->z) / 4096.0f) / 8.0f);
    if (cellColumn < 8) {
        exploredCells[cellRow * 2] |= 1U << cellColumn;
    } else {
        exploredCells[cellRow * 2 + 1] |= 1U << (cellColumn - 8);
    }

    WriteFloorMapScreen_02027974(subScreenDisplay, reinterpret_cast<int>(inline_02024d94_2(inline_02024d94(zone))->floorMap_.pMapAdjacencyData),
                  *reinterpret_cast<void **>(static_cast<char *>(subScreenDisplay) + 0x6c));
}

#include <globaldefs.h>

struct Struct_02011b68 {
    unsigned char bytes_0_[6];
};

// USA: ArePlayerIdsEqual_02011fb4
extern "C" ARM int ArePlayerIdsEqual_02011fb4(unsigned char* firstPlayerId, struct Struct_02011b68 secondPlayerId) {
    int i;
    for (i = 0; i < 6; i++) {
        if (secondPlayerId.bytes_0_[i] != firstPlayerId[i]) {
            return 0;
        }
    }
    return 1;
}

#include <globaldefs.h>

struct Struct_02011590 {
#if defined(jpn)
    char unknown1_0_[0x6176];
#else
    char unknown_0_[0x63D6];
#endif
    unsigned char requestedMovie_63d6_;
};

// USA: IsMovieRequested_02011590
extern "C" ARM int IsMovieRequested_02011590(struct Struct_02011590* gameState) {
    return gameState->requestedMovie_63d6_ != 0;
}

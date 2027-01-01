#include <globaldefs.h>

struct Struct_02094d14 { unsigned int unknown_0_[3]; };
struct Struct_0201afd0_7 {
    unsigned short uniqueID_0_;
    unsigned short itemID_2_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    struct Struct_02094d14 position_8_;
};
struct Struct_0201afd0_6 { struct Struct_0201afd0_7* pContainers_0_; };

// USA: SetGrottoContainer_02094d14
extern "C" ARM void SetGrottoContainer_02094d14(struct Struct_0201afd0_6* grottoContainers, struct Struct_0201afd0_7* container, int containerId) {
    struct Struct_0201afd0_7* storedContainer = &grottoContainers->pContainers_0_[containerId];
    storedContainer->uniqueID_0_ = container->uniqueID_0_;
    storedContainer->itemID_2_ = container->itemID_2_;
    storedContainer->unknown_4_ = container->unknown_4_;
    storedContainer->unknown_6_ = container->unknown_6_;
    storedContainer->position_8_ = container->position_8_;
}

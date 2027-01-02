#include <globaldefs.h>
#include "World/LootableContainer.h"

// USA: func_0207c244
extern "C" ARM LootableContainerManager* _ZN24LootableContainerManagerC1Ev(LootableContainerManager* manager) {
    manager->Reset();
    return manager;
}

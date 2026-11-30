#include <globaldefs.h>

#include "Combat/ObjectStateInitialization.h"

// USA: InitGameObject_02032e58
extern "C" ARM void InitGameObject_02032e58(void *object) {
    GameObject_02032e58 *gameObject = (GameObject_02032e58*)object;

    gameObject->unknown_0_.Initialize();
    gameObject->unknown_0_.unknown_0_ |= 2;
    gameObject->unknown_0_.EnableFlag(4);
    gameObject->unknown_be_     = 0;
    gameObject->unknown_bf_     = 0;
    gameObject->unknown_c0_     = 0;
    gameObject->unknown_ac_     = 0;
    gameObject->unknown_ae_     = 0;
    gameObject->unknown_b0_     = 0x324;
    gameObject->unknown_b2_     = 0;
    gameObject->unknown_b4_     = 0x189;
    gameObject->unknown_b6_     = 0x28;
    gameObject->unknown_b8_     = 0;
    gameObject->unknown_c2_0_  = 0;
    gameObject->unknown_c1_0_  = 0;
    gameObject->unknown_c3_     = 0;
    gameObject->unknown_c6_     = 0;
    gameObject->unknown_c1_4_ = 0;
    gameObject->unknown_c2_4_ = 0;
    gameObject->unknown_ba_     = 0;
    gameObject->unknown_bc_     = 0;
    gameObject->unknown_e0_0_ = 0;
    gameObject->unknown_c2_5_ = 0;
    gameObject->unknown_c2_6_ = 0;
    gameObject->unknown_c1_3_ = 0;
    gameObject->unknown_c4_0_  = 0;
    gameObject->unknown_c2_7_ = 0;
    gameObject->unknown_124_    = 0;
    gameObject->unknown_128_    = 0;
    gameObject->unknown_12c_    = 0;
    gameObject->unknown_ba_     = 0x199;
    gameObject->unknown_e0_2_ = 0;
    gameObject->unknown_e0_1_ = 0;
    func_02032fb8(&gameObject->unknown_114_);
    func_02032fb8(&gameObject->unknown_11c_);
    gameObject->unknown_c1_2_ = 0;
    gameObject->unknown_e0_3_ = 0;
    gameObject->unknown_e0_4_ = 0;
    gameObject->unknown_e0_5_ = 0;
    gameObject->unknown_c5_7_ = 0;
}

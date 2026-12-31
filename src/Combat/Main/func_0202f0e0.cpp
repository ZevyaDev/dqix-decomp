#include "GameState/GameState.h"
struct Struct_0202df68 { unsigned char unknown_0_[0x58]; int unknown_58_; unsigned char unknown_5c_[0x194]; int unknown_1f0_; unsigned unknown_1f4_; };
extern "C" void SetCameraFieldOfView_0202e9a4(Struct_0202df68*,int);
extern "C" {
#if defined(jpn)
extern unsigned data_02104040;
#define InterpolationCounter data_02104040
#else
extern unsigned data_02104300;
#define InterpolationCounter data_02104300
#endif
// USA: UpdateCameraFieldOfViewTransition_0202f0e0
void UpdateCameraFieldOfViewTransition_0202f0e0(Struct_0202df68* camera) {
 if(!camera->unknown_1f4_) return;
 unsigned deltaTime=GameState::GetInstance()->GetEffectiveDeltaTime();
 int currentHalfAngle=camera->unknown_58_;
 int newHalfAngle;
 if(deltaTime>=camera->unknown_1f4_) { camera->unknown_1f4_=0; newHalfAngle=camera->unknown_1f0_; }
 else {
  float floatHalfAngle=(float)currentHalfAngle;
  float remainingAngle=(float)(camera->unknown_1f0_-currentHalfAngle);
  float timeFraction=(float)deltaTime/(float)camera->unknown_1f4_;
  newHalfAngle=(int)(floatHalfAngle+remainingAngle*timeFraction);
  camera->unknown_1f4_-=deltaTime;
  ++InterpolationCounter;
 }
 SetCameraFieldOfView_0202e9a4(camera,newHalfAngle);
}
}

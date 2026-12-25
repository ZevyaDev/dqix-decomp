#include <globaldefs.h>

extern "C" double ComputeReducedAngleSine_020085cc(double angle, double angleTail, int hasAngleTail);
extern "C" int ReduceAngleToQuadrant_02007028(double angle, double* reducedAngle);
extern "C" double ComputeReducedAngleCosine_020076f0(double angle, double angleTail);

// USA: ComputeCosine_02008dcc
extern "C" ARM double ComputeCosine_02008dcc(double angle) {
    double reducedAngle[2];
    double angleTail = 0.0;
    int quadrant;
    int highWord;

    highWord = ((int*)&angle)[1];

    highWord &= 0x7fffffff;
    if (highWord <= 0x3fe921fb) {
        return ComputeReducedAngleCosine_020076f0(angle, angleTail);
    } else if (highWord >= 0x7ff00000) {
        return angle - angle;
    } else {
        quadrant = ReduceAngleToQuadrant_02007028(angle, reducedAngle);
        switch (quadrant & 3) {
        case 0:
            return ComputeReducedAngleCosine_020076f0(reducedAngle[0], reducedAngle[1]);
        case 1:
            return -ComputeReducedAngleSine_020085cc(reducedAngle[0], reducedAngle[1], 1);
        case 2:
            return -ComputeReducedAngleCosine_020076f0(reducedAngle[0], reducedAngle[1]);
        default:
            return ComputeReducedAngleSine_020085cc(reducedAngle[0], reducedAngle[1], 1);
        }
    }
}

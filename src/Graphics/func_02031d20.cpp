#include <globaldefs.h>
#include "Graphics/Vector.h"

static inline fix32_t inline_02031d20(fix32_t arg0, fix32_t arg1)
{
    int64_t var0 = (int64_t)arg0 * (int64_t)arg1;
    return (fix32_t)((var0 + (int64_t)0x800) >> 12);
}

// Keep widened dot products: their spill/reload behavior is present in the original.
extern "C" ARM Vector3fix ClampPointToTriangle_02031d20(const Vector3fix* point, const Vector3fix* firstVertex,
                                        const Vector3fix* secondVertex, const Vector3fix* thirdVertex)
{
    Vector3fix firstEdge, secondEdge, firstVertexToPoint;
    Vector3fix_Subtract(secondVertex, firstVertex, &firstEdge);
    Vector3fix_Subtract(thirdVertex, firstVertex, &secondEdge);
    Vector3fix_Subtract(point, firstVertex, &firstVertexToPoint);
    fix32_t firstVertexFirstEdgeDot = Vector3fix_InnerProduct(&firstEdge, &firstVertexToPoint);
    fix32_t firstVertexSecondEdgeDot = Vector3fix_InnerProduct(&secondEdge, &firstVertexToPoint);
    if (firstVertexFirstEdgeDot <= 0 && firstVertexSecondEdgeDot <= 0)
        return *firstVertex;
    Vector3fix secondVertexToPoint;
    Vector3fix_Subtract(point, secondVertex, &secondVertexToPoint);
    fix32_t secondVertexFirstEdgeDot = Vector3fix_InnerProduct(&firstEdge, &secondVertexToPoint);
    fix32_t secondVertexSecondEdgeDot = Vector3fix_InnerProduct(&secondEdge, &secondVertexToPoint);
    if (secondVertexFirstEdgeDot >= 0 && secondVertexSecondEdgeDot <= secondVertexFirstEdgeDot)
        return *secondVertex;
    fix32_t thirdVertexWeight = inline_02031d20(firstVertexFirstEdgeDot, secondVertexSecondEdgeDot) - inline_02031d20(secondVertexFirstEdgeDot, firstVertexSecondEdgeDot);
    if (thirdVertexWeight <= 0 && firstVertexFirstEdgeDot >= 0 && secondVertexFirstEdgeDot <= 0) {
        fix32_t firstEdgeFraction = fix32_Divide((fix32_t)firstVertexFirstEdgeDot, (fix32_t)(firstVertexFirstEdgeDot - secondVertexFirstEdgeDot));
        Vector3fix alongFirstEdge;
        Vector3fixMultiplyScalar(&firstEdge, firstEdgeFraction, &alongFirstEdge);
        Vector3fix_Add(firstVertex, &alongFirstEdge, &alongFirstEdge);
        return alongFirstEdge;
    }
    Vector3fix thirdVertexToPoint;
    Vector3fix_Subtract(point, thirdVertex, &thirdVertexToPoint);
    fix32_t thirdVertexFirstEdgeDot = Vector3fix_InnerProduct(&firstEdge, &thirdVertexToPoint);
    fix32_t thirdVertexSecondEdgeDot = Vector3fix_InnerProduct(&secondEdge, &thirdVertexToPoint);
    if (thirdVertexSecondEdgeDot >= 0 && thirdVertexFirstEdgeDot <= thirdVertexSecondEdgeDot)
        return *thirdVertex;
    fix32_t secondVertexWeight = inline_02031d20(thirdVertexFirstEdgeDot, firstVertexSecondEdgeDot) - inline_02031d20(firstVertexFirstEdgeDot, thirdVertexSecondEdgeDot);
    if (secondVertexWeight <= 0 && firstVertexSecondEdgeDot >= 0 && thirdVertexSecondEdgeDot <= 0) {
        fix32_t secondEdgeFraction = fix32_Divide((fix32_t)firstVertexSecondEdgeDot, (fix32_t)(firstVertexSecondEdgeDot - thirdVertexSecondEdgeDot));
        Vector3fix alongSecondEdge;
        Vector3fixMultiplyScalar(&secondEdge, secondEdgeFraction, &alongSecondEdge);
        Vector3fix_Add(firstVertex, &alongSecondEdge, &alongSecondEdge);
        return alongSecondEdge;
    }
    fix32_t firstVertexWeight = inline_02031d20(secondVertexFirstEdgeDot, thirdVertexSecondEdgeDot) - inline_02031d20(thirdVertexFirstEdgeDot, secondVertexSecondEdgeDot);
    if (firstVertexWeight <= 0 && secondVertexSecondEdgeDot - secondVertexFirstEdgeDot >= 0 && thirdVertexFirstEdgeDot - thirdVertexSecondEdgeDot >= 0) {
        fix32_t oppositeEdgeFraction = fix32_Divide((fix32_t)(secondVertexSecondEdgeDot - secondVertexFirstEdgeDot), (fix32_t)((secondVertexSecondEdgeDot - secondVertexFirstEdgeDot) + (thirdVertexFirstEdgeDot - thirdVertexSecondEdgeDot)));
        Vector3fix alongOppositeEdge;
        Vector3fix_Subtract(thirdVertex, secondVertex, &alongOppositeEdge);
        Vector3fixMultiplyScalar(&alongOppositeEdge, oppositeEdgeFraction, &alongOppositeEdge);
        Vector3fix_Add(secondVertex, &alongOppositeEdge, &alongOppositeEdge);
        return alongOppositeEdge;
    }
    return *point;
}

#include "fixed_vector_operations.h"

// Adds two vectors component by component: sum = a + b.
void VEC_Add(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *sum) {
    sum->x = firstVec->x + secondVec->x;
    sum->y = firstVec->y + secondVec->y;
    sum->z = firstVec->z + secondVec->z;
}

// Subtracts two vectors component by component: difference = a - b.
void VEC_Subtract(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *difference) {
    difference->x = firstVec->x - secondVec->x;
    difference->y = firstVec->y - secondVec->y;
    difference->z = firstVec->z - secondVec->z;
}

// Dot product of two 20.12 vectors, rounded to 20.12.
fx32 VEC_DotProduct(const Vec3 *firstVec, const Vec3 *secondVec) {
    return DOT3_FIXED12_ROUNDED(firstVec->x, secondVec->x, firstVec->y, secondVec->y, firstVec->z, secondVec->z);
}

// Cross product of two 20.12 vectors, rounded to 20.12.
void VEC_CrossProduct(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *result) {
    s32 resultX;
    s32 resultY;
    s32 resultZ;

    resultX = CROSS2_FIXED12_ROUNDED(firstVec->y, secondVec->z, firstVec->z, secondVec->y);
    resultY = CROSS2_FIXED12_ROUNDED(firstVec->z, secondVec->x, firstVec->x, secondVec->z);
    resultZ = CROSS2_FIXED12_ROUNDED(firstVec->x, secondVec->y, firstVec->y, secondVec->x);
    result->x = resultX;
    result->y = resultY;
    result->z = resultZ;
}

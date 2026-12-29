#include "matrix_look_at.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"

void MTX_LookAt(const Vec3 *cameraPosition, const Vec3 *cameraUp, const Vec3 *target, MtxFx43 *matrix) {
    Vec3 *zAxis;
    Vec3 *xAxis;
    Vec3 backward;
    Vec3 right;
    Vec3 upward;

    zAxis = &backward;
    backward.x = cameraPosition->x - target->x;
    backward.y = cameraPosition->y - target->y;
    backward.z = cameraPosition->z - target->z;
    VEC_Normalize(zAxis, zAxis);
    VEC_CrossProduct(cameraUp, &backward, &right);
    xAxis = &right;
    VEC_Normalize(xAxis, xAxis);
    VEC_CrossProduct(&backward, &right, &upward);
    matrix->mRows[0].x = right.x;
    matrix->mRows[0].y = upward.x;
    matrix->mRows[0].z = backward.x;
    matrix->mRows[1].x = right.y;
    matrix->mRows[1].y = upward.y;
    matrix->mRows[1].z = backward.y;
    matrix->mRows[2].x = right.z;
    matrix->mRows[2].y = upward.z;
    matrix->mRows[2].z = backward.z;
    matrix->mRows[3].x = -VEC_DotProduct(cameraPosition, &right);
    matrix->mRows[3].y = -VEC_DotProduct(cameraPosition, &upward);
    matrix->mRows[3].z = -VEC_DotProduct(cameraPosition, &backward);
}

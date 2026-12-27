#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"

void MTX_LookAt(const Vec3 *cameraPosition, const Vec3 *cameraUp, const Vec3 *target, MtxFx43 *matrix) {
    Vec3 *zAxis;
    Vec3 *xAxis;
    Vec3 b24;
    Vec3 b12;
    Vec3 b0;

    zAxis = &b24;
    b24.x = cameraPosition->x - target->x;
    b24.y = cameraPosition->y - target->y;
    b24.z = cameraPosition->z - target->z;
    VEC_Normalize(zAxis, zAxis);
    VEC_CrossProduct(cameraUp, &b24, &b12);
    xAxis = &b12;
    VEC_Normalize(xAxis, xAxis);
    VEC_CrossProduct(&b24, &b12, &b0);
    matrix->mRows[0].x = b12.x;
    matrix->mRows[0].y = b0.x;
    matrix->mRows[0].z = b24.x;
    matrix->mRows[1].x = b12.y;
    matrix->mRows[1].y = b0.y;
    matrix->mRows[1].z = b24.y;
    matrix->mRows[2].x = b12.z;
    matrix->mRows[2].y = b0.z;
    matrix->mRows[2].z = b24.z;
    matrix->mRows[3].x = -VEC_DotProduct(cameraPosition, &b12);
    matrix->mRows[3].y = -VEC_DotProduct(cameraPosition, &b0);
    matrix->mRows[3].z = -VEC_DotProduct(cameraPosition, &b24);
}

#include "types.h"
#include "code_022758f0.h"
#include "code_022758d0.h"

struct ErrorState gErrorState;

s32 GetLastErrorAndType(s32 *errorCode, s32 *errorType) {
    s32 error;

    if (errorCode) {
        *errorCode = gErrorState.mErrorCode;
    }
    if (errorType) {
        error = gErrorState.mError;
        switch (error) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
                *errorType = 6;
                break;
            case 6:
                *errorType = 3;
                break;
            case 7:
                *errorType = 4;
                break;
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
                *errorType = 1;
                break;
            case 1:
            case 9:
                *errorType = 7;
                break;
            case 0xe:
                *errorType = 5;
                break;
            case 0xf:
            case 0x11:
            case 0x13:
                *errorType = 6;
                break;
            case 0x10:
            case 0x12:
            case 0x14:
            case 0x15:
                *errorType = 2;
                break;
            case 0:
            default:
                *errorType = 0;
                break;
        }
    }
    return gErrorState.mError;
}

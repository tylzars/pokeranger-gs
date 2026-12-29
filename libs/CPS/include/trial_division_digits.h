#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 GetFourDigitTrialDividend(u16 *digits);
u64 GetThreeDigitTrialDivisor(u16 *digits);
u64 GetTwoDigitTrialDivisor(u16 *digits);

#ifdef __cplusplus
}
#endif

#include "code_0206d868.h"
#include "code_0206d878.h"
#include "sound_stream_control.h"

void StrmAlarmCallback(void *stream) {
    FillStrmBuffer(stream, 1);
}

#include "code_020d0ddc.h"
#include "code_020d1004.h"

void ReleaseCommandTable(void) {
    if (data_ov027_020eac8c != 0) {
        ReleaseCommandTable_inline(data_ov027_020eac8c);
        data_ov027_020eac8c = 0;
    }
}

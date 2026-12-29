#include "multiboot.h"

u32 IsChildAidValid(u32 aid) {
    if (aid >= 1 && aid <= 15) {
        return 1;
    }
    return 0;
}

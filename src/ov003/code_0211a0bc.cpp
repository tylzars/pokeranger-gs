#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

/* what the capture functions reach from the start of this file's memory */
u8 data_ov003_0212281c[4];

struct Unkov003_0212282c {
    s32 mUnk_00[10];
    Unkov003_0212282c() {}
};
Unkov003_0212282c data_ov003_0212282c;

/* the loader the initialiser makes, with 0x30 bytes behind it that nothing here reads */
struct Unkov003_02122854 {
    Unk0200d07c mUnk_00;
    u8 pad_14[0x30];
};
Unkov003_02122854 data_ov003_02122854;

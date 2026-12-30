# Compiler

## Result
| Code | Compiler | Flags | Proof |
| --- | --- | --- | --- |
| Game code (`src/`) | 2.0/sp2p2 | `-O4,p -ipa file -inline on,noauto -str reuse -RTTI on` | 6,276 of 6,278 overlay functions have the habits of a 2.0 build, 132 of 134 64-bit products the short form that starts with 2.0/sp2p2 |
| Wi-Fi setup program (`src/Utility/`) | 2.0/sp2p3 | as game code | every function matches; `essid_packet_steps.c`, `essid_wifi_session.c` and `simple_start_protocol.cpp` with 2.0/sp1p5 |
| NitroSDK | 2.0/sp1p2 | `-O4,p -inline on,noauto` | 131 of 132 functions that tell builds apart (2.0/base 125, no 1.2 build); `OS_VSNPrintf` matches with 2.0/base to sp1p2 only |
| CPS (`libs/CPS/`) | 2.0/sp1p2 | `-O4,p -inline on,noauto` | every function matches; `sha1_block_transform.cpp` with 2.0/sp2p2 |
| NitroSystem, NitroWiFi, NitroDWC, DWC | 2.0/sp1p5 | `-O4,p -inline on,noauto` | NitroSystem: 52 of 52 with every 2.0 build (1.2/sp3 21); in DWC `http_connection.c` and `network_check.c` with 2.0/sp2p2 |
| C and C++ runtime (`libs/msl/`) | 2.0/sp2p2 | `-O4,p -inline on,noauto`, exceptions on | its type records are one section each, which 2.0/sp1p6 and older never write |
| `src/System/Rc4Init.cpp` | 1.2/sp2p3 | game code without `-ipa file` | matches |

`PATH_COMPILERS`, `PATH_DROP_FLAGS` and `PATH_ADD_FLAGS` in `tools/project.py` are the settings the build uses.

## Method
- Library code that other finished decompilations have in source is compiled with every installed build; the build whose functions are
  in this ROM byte for byte, addresses aside, is the one. The flags are found the same way.
- Small functions are written as plain C or C++ and compiled with every installed build and flag set; a function
  matches when its bytes equal the ROM's with only relocated words masked (`tools/probe_compilers.py`).
- A miss that every build shares is a spelling of the probe, not a compiler signal, and is rewritten before counting.
- Game code and each library are identified on their own: they are often built with different compilers.
- 1.2 compilers emit a file's functions in reverse definition order, 2.0 compilers in definition order.
- To settle for each: compiler version and service pack, `-O4,p` or `-O4,s`, inlining, ARM or Thumb, exceptions and
  RTTI, and whether equal strings share one copy (`-str`).

## What Tells Them Apart
- A 64-bit product with a constant whose high word is 0: 2.0/base to sp2 also multiply by that 0, sp2p2 to sp2p4 do not.
- The word before a vtable's first function points to a type record: `-RTTI on`. 3 of 464 type records stand directly behind their vtable;
  without `-ipa file` all would.
- `-str noreuse` gives every use of a string its own copy. In the ROM `MessageWindow::Init`, `InitGraphics` and `WindowInit` load one copy of
  the same string: `-str reuse`.

## Not Separated
- Game code: not told apart from 2.0/sp2p3 and sp2p4; sp2p2 is in use.
- NitroSDK: 2.0/sp1 and sp1p2; sp1p2 is in use.
- NitroSystem: every 2.0 build; sp1p5 is in use.
- C and C++ runtime: 2.0/sp1p7 to sp2p4; sp2p2 is in use.

# Contributing

## Layout
| Path | Contents |
| --- | --- |
| `config/usa/` | `dsd` configuration per module: symbols, relocations and file boundaries (`delinks.txt`) |
| `src/main/` | Game code from the main ARM9 binary |
| `src/itcm/`, `src/autoload_N/` | Game code and data of the blocks the start code copies into place |
| `src/ovNNN/` | Game code from overlay `NNN` |
| `include/` | Shared headers (`types.h`, `registers.h`) and the game headers, mirroring `src/` |
| `libs/<name>/` | Library code, each with `src/` and `include/` (an SDK has one folder per module) |
| `tools/` | Build scripts and checks ([tools/README.md](tools/README.md)); `tools/project.py` has the game's settings |
| `docs/` | Notes on the compiler and on decompiling |
| `progress/` | The progress graph and its history |
| `extract/`, `build/` | Your ROM, its extracted files and the build output (never committed) |

## Headers
- Each file's header declares what that file defines and the types it uses; a .c or .cpp includes its own header
  first.
- A declaration enters a header only when the code uses it.

## Naming
- Placeholders until a name is known: `func_<addr>`, `data_<addr>`, `Unk<addr>` types and `mUnk_<offset>` members.
- Game code is written as C++ classes where the code shows one; symbols.txt holds the mangled names.
- Members start with m and a capital letter.

## Adding A Translation Unit
- Write the functions in one new file, in the order [docs/compiler.md](docs/compiler.md) gives (1.2 compilers emit the
  last definition first).
- Add the file and its address range to the module's delinks.txt; a unit is marked complete once every function in
  it matches.

## Commits
- Plain subjects with an imperative verb that say what the commit changes, for example "Add overlay 0 sound
  functions".

## Before Committing
- `ninja check` must pass.
- tools/check_calls.py, tools/check_protos.py, tools/check_signatures.py and tools/check_units.py report nothing.

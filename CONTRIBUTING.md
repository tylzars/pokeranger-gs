# Contributing

## Layout
| Path | Contents |
| --- | --- |
| `config/usa/` | `dsd` configuration per module: symbols, relocations and file boundaries (`delinks.txt`) |
| `src/<Area>/` | Game code, one folder for each area ([docs/codebase.md](docs/codebase.md)); `config/usa/` says which module a file belongs to |
| `include/` | Shared headers and the game headers, in the same folders as `src/` |
| `libs/<name>/` | Library code, each with `src/` and `include/` (an SDK has one folder per module) |
| `tools/` | Build scripts and checks ([tools/README.md](tools/README.md)); `tools/project.py` has the game's settings |
| `docs/` | Notes on the compiler and on decompiling |
| `progress/` | The progress graph and its history |
| `extract/`, `build/` | Your ROM, its extracted files and the build output (never committed) |

## Headers
- A header declares what the files of one subject define and the types they use. Small headers of one subject are kept
  together.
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

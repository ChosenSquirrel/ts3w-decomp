# Decompilation Progress

Target: **Steam 1.67.2.024037** *(auto-generated from `docs/progress.json` by `scripts/progress.py`)*

- **Pure C++ Code Bytes (zero `__asm__`):** `86,021 / 7,985,603` (**1.077%**)
- **Pure C++ Functions (zero `__asm__`):** `3,363 / 35,814` (**9.390%**) — `0` Phase 2 `CLEAN`
- **Barrier C++ (empty reg-pin barriers only, zero x86 asm):** `1,189` funcs / `67,210` B (0.842% B) — to be cleaned to zero `__asm__`

Kind legend: `PURE C++` (zero `__asm__`, readable portable C++) · `BARRIER` (C++ with empty compiler-barrier pins only; x86 inline assembly is forbidden by CI)

## Binary Sections

| Section | Address Range | Pure C++ Funcs | Pure Fn % | Pure C++ Bytes | Pure Byte % | Barrier C++ | Clean |
| :--- | :--- | ---: | ---: | ---: | ---: | ---: | ---: |
| **Low Engine / EACOM / UTFFoundation** | `0x00401000–0x00419000` | 31 / 418 | 7.42% | 761 / 60,553 | 1.26% | 14 | 0 |
| **Static Media & Compression** | `0x00419000–0x00446000` | 32 / 396 | 8.08% | 741 / 99,985 | 0.74% | 22 | 0 |
| **Core Engine / EAIO / EAText / XML / T2K** | `0x00446000–0x00500000` | 177 / 2,491 | 7.11% | 3,425 / 450,068 | 0.76% | 71 | 0 |
| **UTFWin / UI Core** | `0x00500000–0x00570000` | 154 / 1,396 | 11.03% | 3,672 / 293,525 | 1.25% | 109 | 0 |
| **Animation / CAS / Renderer** | `0x00570000–0x00740000` | 703 / 6,972 | 10.08% | 15,340 / 1,324,950 | 1.16% | 254 | 0 |
| **Scripting / SACS / Routing / Audio** | `0x00740000–0x00930000` | 516 / 5,882 | 8.77% | 15,000 / 1,321,315 | 1.14% | 267 | 0 |
| **Objects / World / Lot / Gameplay** | `0x00930000–0x00E44000` | 1,280 / 14,440 | 8.86% | 39,253 / 3,637,679 | 1.08% | 351 | 0 |
| **Embedded Mono VM / eglib / Boehm GC** | `0x00E44000–0x00EC2000` | 160 / 1,520 | 10.53% | 2,941 / 302,913 | 0.97% | 42 | 0 |
| **Audio DSP / SND / Codecs** | `0x00EC2000–0x00F4A600` | 151 / 1,248 | 12.10% | 2,941 / 342,836 | 0.86% | 40 | 0 |
| **Lua 5.1.4 / LuaXML / LuaSocket** | `0x00F4A600–0x00F6A500` | 32 / 609 | 5.25% | 860 / 80,629 | 1.07% | 14 | 0 |
| **CRT / STL / Static Initializers** | `0x00F6A500–0x01000000` | 127 / 442 | 28.73% | 1,087 / 71,150 | 1.53% | 5 | 0 |

## Subsystems

| Subsystem | Pure C++ | Pure C++ Bytes | Barrier C++ | Clean |
| :--- | ---: | ---: | ---: | ---: |
| `unassigned` | 2,427 | 59,421 | 432 | 0 |
| `gameplay` | 296 | 8,487 | 232 | 0 |
| `anim_cas_gfx` | 224 | 6,222 | 162 | 0 |
| `script_audio` | 123 | 4,160 | 175 | 0 |
| `mono_vm` | 84 | 2,296 | 33 | 0 |
| `audio_dsp` | 50 | 1,665 | 30 | 0 |
| `core_libs` | 46 | 1,066 | 49 | 0 |
| `utfwin_ui` | 26 | 752 | 36 | 0 |
| `lua_runtime` | 25 | 718 | 11 | 0 |
| `media_codecs` | 20 | 555 | 14 | 0 |
| `crt_stl` | 30 | 404 | 5 | 0 |
| `low_engine` | 12 | 275 | 10 | 0 |

## Matched Functions

| Address | Symbol | Section | Subsystem | Size (B) | Kind | Status | File |
| :--- | :--- | :--- | :--- | ---: | :---: | :---: | :--- |
| `0x00401000` | `sub_00401000` | `low_engine` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_00401000.cpp` |
| `0x00401040` | `sub_00401040` | `low_engine` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00401040.cpp` |
| `0x00401860` | `sub_00401860` | `low_engine` | `low_engine` | 36 | `BARRIER` | `MATCH` | `src/low_engine/sub_00401860.cpp` |
| `0x004018E0` | `sub_004018E0` | `low_engine` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004018E0.cpp` |
| `0x00401EF0` | `sub_00401EF0` | `low_engine` | `low_engine` | 30 | `PURE C++` | `MATCH` | `src/low_engine/sub_00401EF0.cpp` |
| `0x00401F10` | `sub_00401F10` | `low_engine` | `low_engine` | 21 | `PURE C++` | `MATCH` | `src/low_engine/sub_00401F10.cpp` |
| `0x004026B0` | `sub_004026B0` | `low_engine` | `low_engine` | 7 | `PURE C++` | `MATCH` | `src/low_engine/sub_004026B0.cpp` |
| `0x004026C0` | `sub_004026C0` | `low_engine` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_004026C0.cpp` |
| `0x004026F0` | `sub_004026F0` | `low_engine` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_004026F0.cpp` |
| `0x00402700` | `sub_00402700` | `low_engine` | `low_engine` | 19 | `PURE C++` | `MATCH` | `src/low_engine/sub_00402700.cpp` |
| `0x00402F40` | `sub_00402F40` | `low_engine` | `low_engine` | 7 | `BARRIER` | `MATCH` | `src/low_engine/sub_00402F40.cpp` |
| `0x00403020` | `sub_00403020` | `low_engine` | `low_engine` | 16 | `PURE C++` | `MATCH` | `src/low_engine/sub_00403020.cpp` |
| `0x00403F50` | `sub_00403F50` | `low_engine` | `low_engine` | 27 | `BARRIER` | `MATCH` | `src/low_engine/sub_00403F50.cpp` |
| `0x00404520` | `sub_00404520` | `low_engine` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00404520.cpp` |
| `0x00405130` | `sub_00405130` | `low_engine` | `low_engine` | 18 | `BARRIER` | `MATCH` | `src/low_engine/sub_00405130.cpp` |
| `0x004052F0` | `sub_004052F0` | `low_engine` | `low_engine` | 13 | `PURE C++` | `MATCH` | `src/low_engine/sub_004052F0.cpp` |
| `0x00405300` | `sub_00405300` | `low_engine` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00405300.cpp` |
| `0x00405350` | `sub_00405350` | `low_engine` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00405350.cpp` |
| `0x00405390` | `sub_00405390` | `low_engine` | `unassigned` | 52 | `BARRIER` | `MATCH` | `src/unassigned/sub_00405390.cpp` |
| `0x004053D0` | `sub_004053D0` | `low_engine` | `low_engine` | 23 | `PURE C++` | `MATCH` | `src/low_engine/sub_004053D0.cpp` |
| `0x004056F0` | `sub_004056F0` | `low_engine` | `low_engine` | 31 | `PURE C++` | `MATCH` | `src/low_engine/sub_004056F0.cpp` |
| `0x00406220` | `sub_00406220` | `low_engine` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00406220.cpp` |
| `0x00406230` | `sub_00406230` | `low_engine` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00406230.cpp` |
| `0x00406250` | `sub_00406250` | `low_engine` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00406250.cpp` |
| `0x00406260` | `sub_00406260` | `low_engine` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00406260.cpp` |
| `0x00406280` | `sub_00406280` | `low_engine` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00406280.cpp` |
| `0x00406680` | `sub_00406680` | `low_engine` | `low_engine` | 73 | `BARRIER` | `MATCH` | `src/low_engine/sub_00406680.cpp` |
| `0x00407780` | `sub_00407780` | `low_engine` | `low_engine` | 58 | `BARRIER` | `MATCH` | `src/low_engine/sub_00407780.cpp` |
| `0x00408890` | `sub_00408890` | `low_engine` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00408890.cpp` |
| `0x00408B10` | `sub_00408B10` | `low_engine` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00408B10.cpp` |
| `0x00409800` | `sub_00409800` | `low_engine` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00409800.cpp` |
| `0x00409AD0` | `sub_00409AD0` | `low_engine` | `low_engine` | 20 | `PURE C++` | `MATCH` | `src/low_engine/sub_00409AD0.cpp` |
| `0x00409AF0` | `sub_00409AF0` | `low_engine` | `low_engine` | 40 | `PURE C++` | `MATCH` | `src/low_engine/sub_00409AF0.cpp` |
| `0x00409B20` | `sub_00409B20` | `low_engine` | `low_engine` | 37 | `PURE C++` | `MATCH` | `src/low_engine/sub_00409B20.cpp` |
| `0x0040A560` | `sub_0040A560` | `low_engine` | `low_engine` | 18 | `PURE C++` | `MATCH` | `src/low_engine/sub_0040A560.cpp` |
| `0x0040B4E0` | `sub_0040B4E0` | `low_engine` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_0040B4E0.cpp` |
| `0x0040C020` | `sub_0040C020` | `low_engine` | `unassigned` | 73 | `BARRIER` | `MATCH` | `src/unassigned/sub_0040C020.cpp` |
| `0x0040C090` | `sub_0040C090` | `low_engine` | `low_engine` | 82 | `BARRIER` | `MATCH` | `src/low_engine/sub_0040C090.cpp` |
| `0x0040C660` | `sub_0040C660` | `low_engine` | `low_engine` | 53 | `BARRIER` | `MATCH` | `src/low_engine/sub_0040C660.cpp` |
| `0x0040FF70` | `sub_0040FF70` | `low_engine` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0040FF70.cpp` |
| `0x00410000` | `sub_00410000` | `low_engine` | `low_engine` | 39 | `BARRIER` | `MATCH` | `src/low_engine/sub_00410000.cpp` |
| `0x004105D0` | `sub_004105D0` | `low_engine` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_004105D0.cpp` |
| `0x004114A0` | `sub_004114A0` | `low_engine` | `unassigned` | 186 | `BARRIER` | `MATCH` | `src/unassigned/sub_004114A0.cpp` |
| `0x00412BD0` | `sub_00412BD0` | `low_engine` | `low_engine` | 24 | `BARRIER` | `MATCH` | `src/low_engine/sub_00412BD0.cpp` |
| `0x00412E20` | `sub_00412E20` | `low_engine` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00412E20.cpp` |
| `0x0041DB80` | `sub_0041DB80` | `media_codecs` | `media_codecs` | 20 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0041DB80.cpp` |
| `0x0041E8D0` | `sub_0041E8D0` | `media_codecs` | `media_codecs` | 33 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0041E8D0.cpp` |
| `0x0041E900` | `sub_0041E900` | `media_codecs` | `media_codecs` | 33 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0041E900.cpp` |
| `0x004210A0` | `sub_004210A0` | `media_codecs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004210A0.cpp` |
| `0x00421820` | `sub_00421820` | `media_codecs` | `media_codecs` | 62 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00421820.cpp` |
| `0x00428C40` | `sub_00428C40` | `media_codecs` | `unassigned` | 76 | `PURE C++` | `MATCH` | `src/unassigned/sub_00428C40.cpp` |
| `0x0042C830` | `sub_0042C830` | `media_codecs` | `unassigned` | 15 | `BARRIER` | `MATCH` | `src/unassigned/sub_0042C830.cpp` |
| `0x0042C850` | `sub_0042C850` | `media_codecs` | `media_codecs` | 15 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0042C850.cpp` |
| `0x0042C9B0` | `sub_0042C9B0` | `media_codecs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0042C9B0.cpp` |
| `0x00430340` | `sub_00430340` | `media_codecs` | `media_codecs` | 16 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00430340.cpp` |
| `0x004303C0` | `sub_004303C0` | `media_codecs` | `media_codecs` | 27 | `PURE C++` | `MATCH` | `src/media_codecs/sub_004303C0.cpp` |
| `0x004303E0` | `sub_004303E0` | `media_codecs` | `media_codecs` | 21 | `PURE C++` | `MATCH` | `src/media_codecs/sub_004303E0.cpp` |
| `0x00433080` | `sub_00433080` | `media_codecs` | `media_codecs` | 73 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00433080.cpp` |
| `0x004331D0` | `sub_004331D0` | `media_codecs` | `media_codecs` | 26 | `PURE C++` | `MATCH` | `src/media_codecs/sub_004331D0.cpp` |
| `0x00433F10` | `sub_00433F10` | `media_codecs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00433F10.cpp` |
| `0x00434060` | `sub_00434060` | `media_codecs` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00434060.cpp` |
| `0x00434150` | `sub_00434150` | `media_codecs` | `media_codecs` | 26 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00434150.cpp` |
| `0x00436630` | `sub_00436630` | `media_codecs` | `media_codecs` | 24 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00436630.cpp` |
| `0x00436650` | `sub_00436650` | `media_codecs` | `media_codecs` | 24 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00436650.cpp` |
| `0x00436670` | `sub_00436670` | `media_codecs` | `media_codecs` | 35 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00436670.cpp` |
| `0x004366A0` | `sub_004366A0` | `media_codecs` | `media_codecs` | 19 | `PURE C++` | `MATCH` | `src/media_codecs/sub_004366A0.cpp` |
| `0x00436730` | `sub_00436730` | `media_codecs` | `media_codecs` | 32 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00436730.cpp` |
| `0x004367F0` | `sub_004367F0` | `media_codecs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004367F0.cpp` |
| `0x00436800` | `sub_00436800` | `media_codecs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00436800.cpp` |
| `0x00436810` | `sub_00436810` | `media_codecs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00436810.cpp` |
| `0x0043AE80` | `sub_0043AE80` | `media_codecs` | `media_codecs` | 35 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0043AE80.cpp` |
| `0x0043DDD0` | `sub_0043DDD0` | `media_codecs` | `media_codecs` | 43 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043DDD0.cpp` |
| `0x0043DE90` | `sub_0043DE90` | `media_codecs` | `media_codecs` | 27 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043DE90.cpp` |
| `0x0043E0F0` | `sub_0043E0F0` | `media_codecs` | `media_codecs` | 36 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043E0F0.cpp` |
| `0x0043E120` | `sub_0043E120` | `media_codecs` | `media_codecs` | 35 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043E120.cpp` |
| `0x0043E360` | `sub_0043E360` | `media_codecs` | `media_codecs` | 21 | `BARRIER` | `MATCH` | `src/media_codecs/sub_0043E360.cpp` |
| `0x0043E3A0` | `sub_0043E3A0` | `media_codecs` | `media_codecs` | 29 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043E3A0.cpp` |
| `0x0043E800` | `sub_0043E800` | `media_codecs` | `media_codecs` | 32 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043E800.cpp` |
| `0x0043E860` | `sub_0043E860` | `media_codecs` | `media_codecs` | 21 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043E860.cpp` |
| `0x0043F110` | `sub_0043F110` | `media_codecs` | `media_codecs` | 35 | `PURE C++` | `MATCH` | `src/media_codecs/sub_0043F110.cpp` |
| `0x00443010` | `sub_00443010` | `media_codecs` | `media_codecs` | 100 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00443010.cpp` |
| `0x00443850` | `sub_00443850` | `media_codecs` | `unassigned` | 20 | `BARRIER` | `MATCH` | `src/unassigned/sub_00443850.cpp` |
| `0x004439D0` | `sub_004439D0` | `media_codecs` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_004439D0.cpp` |
| `0x00443AB0` | `sub_00443AB0` | `media_codecs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00443AB0.cpp` |
| `0x00443B00` | `sub_00443B00` | `media_codecs` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_00443B00.cpp` |
| `0x00443C30` | `sub_00443C30` | `media_codecs` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00443C30.cpp` |
| `0x00443C40` | `sub_00443C40` | `media_codecs` | `media_codecs` | 50 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00443C40.cpp` |
| `0x00443E10` | `sub_00443E10` | `media_codecs` | `media_codecs` | 50 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00443E10.cpp` |
| `0x00443F80` | `sub_00443F80` | `media_codecs` | `media_codecs` | 70 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00443F80.cpp` |
| `0x00443FD0` | `sub_00443FD0` | `media_codecs` | `media_codecs` | 70 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00443FD0.cpp` |
| `0x00444080` | `sub_00444080` | `media_codecs` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_00444080.cpp` |
| `0x00444100` | `sub_00444100` | `media_codecs` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00444100.cpp` |
| `0x004445D0` | `sub_004445D0` | `media_codecs` | `media_codecs` | 26 | `PURE C++` | `MATCH` | `src/media_codecs/sub_004445D0.cpp` |
| `0x00444710` | `sub_00444710` | `media_codecs` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00444710.cpp` |
| `0x00444720` | `sub_00444720` | `media_codecs` | `unassigned` | 56 | `BARRIER` | `MATCH` | `src/unassigned/sub_00444720.cpp` |
| `0x00444770` | `sub_00444770` | `media_codecs` | `media_codecs` | 21 | `PURE C++` | `MATCH` | `src/media_codecs/sub_00444770.cpp` |
| `0x00444930` | `sub_00444930` | `media_codecs` | `media_codecs` | 41 | `BARRIER` | `MATCH` | `src/media_codecs/sub_00444930.cpp` |
| `0x00445430` | `sub_00445430` | `media_codecs` | `unassigned` | 51 | `BARRIER` | `MATCH` | `src/unassigned/sub_00445430.cpp` |
| `0x00445470` | `sub_00445470` | `media_codecs` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00445470.cpp` |
| `0x00446180` | `sub_00446180` | `core_libs` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_00446180.cpp` |
| `0x004461A0` | `sub_004461A0` | `core_libs` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_004461A0.cpp` |
| `0x00446220` | `sub_00446220` | `core_libs` | `core_libs` | 21 | `PURE C++` | `MATCH` | `src/core_libs/sub_00446220.cpp` |
| `0x00446240` | `sub_00446240` | `core_libs` | `core_libs` | 16 | `BARRIER` | `MATCH` | `src/core_libs/sub_00446240.cpp` |
| `0x00446270` | `sub_00446270` | `core_libs` | `core_libs` | 18 | `PURE C++` | `MATCH` | `src/core_libs/sub_00446270.cpp` |
| `0x00446290` | `sub_00446290` | `core_libs` | `core_libs` | 18 | `PURE C++` | `MATCH` | `src/core_libs/sub_00446290.cpp` |
| `0x00446CA0` | `sub_00446CA0` | `core_libs` | `core_libs` | 39 | `BARRIER` | `MATCH` | `src/core_libs/sub_00446CA0.cpp` |
| `0x0044C470` | `sub_0044C470` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044C470.cpp` |
| `0x0044C480` | `sub_0044C480` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044C480.cpp` |
| `0x0044C840` | `sub_0044C840` | `core_libs` | `core_libs` | 92 | `BARRIER` | `MATCH` | `src/core_libs/sub_0044C840.cpp` |
| `0x0044C980` | `sub_0044C980` | `core_libs` | `core_libs` | 86 | `BARRIER` | `MATCH` | `src/core_libs/sub_0044C980.cpp` |
| `0x0044CB00` | `sub_0044CB00` | `core_libs` | `core_libs` | 100 | `BARRIER` | `MATCH` | `src/core_libs/sub_0044CB00.cpp` |
| `0x0044CB70` | `sub_0044CB70` | `core_libs` | `core_libs` | 94 | `BARRIER` | `MATCH` | `src/core_libs/sub_0044CB70.cpp` |
| `0x0044D580` | `sub_0044D580` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044D580.cpp` |
| `0x0044D800` | `sub_0044D800` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044D800.cpp` |
| `0x0044D810` | `sub_0044D810` | `core_libs` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044D810.cpp` |
| `0x0044D920` | `sub_0044D920` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044D920.cpp` |
| `0x0044DA50` | `sub_0044DA50` | `core_libs` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_0044DA50.cpp` |
| `0x0044EE50` | `sub_0044EE50` | `core_libs` | `core_libs` | 147 | `BARRIER` | `MATCH` | `src/core_libs/sub_0044EE50.cpp` |
| `0x0044EEF0` | `sub_0044EEF0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044EEF0.cpp` |
| `0x0044F120` | `sub_0044F120` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0044F120.cpp` |
| `0x004515C0` | `sub_004515C0` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004515C0.cpp` |
| `0x00451980` | `sub_00451980` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00451980.cpp` |
| `0x00452A50` | `sub_00452A50` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00452A50.cpp` |
| `0x00452F30` | `sub_00452F30` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00452F30.cpp` |
| `0x00453040` | `sub_00453040` | `core_libs` | `unassigned` | 19 | `BARRIER` | `MATCH` | `src/unassigned/sub_00453040.cpp` |
| `0x00453A00` | `sub_00453A00` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_00453A00.cpp` |
| `0x00453A20` | `sub_00453A20` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_00453A20.cpp` |
| `0x00453A40` | `sub_00453A40` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_00453A40.cpp` |
| `0x00453AD0` | `sub_00453AD0` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_00453AD0.cpp` |
| `0x004553A0` | `sub_004553A0` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004553A0.cpp` |
| `0x004553D0` | `sub_004553D0` | `core_libs` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_004553D0.cpp` |
| `0x00455970` | `sub_00455970` | `core_libs` | `core_libs` | 28 | `BARRIER` | `MATCH` | `src/core_libs/sub_00455970.cpp` |
| `0x004559F0` | `sub_004559F0` | `core_libs` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_004559F0.cpp` |
| `0x00455A50` | `sub_00455A50` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00455A50.cpp` |
| `0x00456F30` | `sub_00456F30` | `core_libs` | `unassigned` | 38 | `PURE C++` | `MATCH` | `src/unassigned/sub_00456F30.cpp` |
| `0x00459390` | `sub_00459390` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00459390.cpp` |
| `0x0045A680` | `sub_0045A680` | `core_libs` | `core_libs` | 13 | `PURE C++` | `MATCH` | `src/core_libs/sub_0045A680.cpp` |
| `0x0045B060` | `sub_0045B060` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0045B060.cpp` |
| `0x0045B580` | `sub_0045B580` | `core_libs` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_0045B580.cpp` |
| `0x0045BFA0` | `sub_0045BFA0` | `core_libs` | `core_libs` | 74 | `BARRIER` | `MATCH` | `src/core_libs/sub_0045BFA0.cpp` |
| `0x0045C400` | `sub_0045C400` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0045C400.cpp` |
| `0x0045CF20` | `sub_0045CF20` | `core_libs` | `core_libs` | 24 | `PURE C++` | `MATCH` | `src/core_libs/sub_0045CF20.cpp` |
| `0x0045E100` | `sub_0045E100` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0045E100.cpp` |
| `0x0045F7F0` | `sub_0045F7F0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0045F7F0.cpp` |
| `0x0045F940` | `sub_0045F940` | `core_libs` | `core_libs` | 19 | `PURE C++` | `MATCH` | `src/core_libs/sub_0045F940.cpp` |
| `0x004621F0` | `sub_004621F0` | `core_libs` | `core_libs` | 45 | `PURE C++` | `MATCH` | `src/core_libs/sub_004621F0.cpp` |
| `0x00462220` | `sub_00462220` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00462220.cpp` |
| `0x00462230` | `sub_00462230` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00462230.cpp` |
| `0x00462240` | `sub_00462240` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00462240.cpp` |
| `0x00462660` | `sub_00462660` | `core_libs` | `core_libs` | 94 | `BARRIER` | `MATCH` | `src/core_libs/sub_00462660.cpp` |
| `0x00462F70` | `sub_00462F70` | `core_libs` | `unassigned` | 84 | `BARRIER` | `MATCH` | `src/unassigned/sub_00462F70.cpp` |
| `0x004638B0` | `sub_004638B0` | `core_libs` | `core_libs` | 109 | `BARRIER` | `MATCH` | `src/core_libs/sub_004638B0.cpp` |
| `0x00463C70` | `sub_00463C70` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_00463C70.cpp` |
| `0x00464B30` | `sub_00464B30` | `core_libs` | `core_libs` | 104 | `BARRIER` | `MATCH` | `src/core_libs/sub_00464B30.cpp` |
| `0x00465F40` | `sub_00465F40` | `core_libs` | `core_libs` | 70 | `BARRIER` | `MATCH` | `src/core_libs/sub_00465F40.cpp` |
| `0x00467ED0` | `sub_00467ED0` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00467ED0.cpp` |
| `0x00467EE0` | `sub_00467EE0` | `core_libs` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00467EE0.cpp` |
| `0x0046CB20` | `sub_0046CB20` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0046CB20.cpp` |
| `0x00470FE0` | `sub_00470FE0` | `core_libs` | `core_libs` | 23 | `PURE C++` | `MATCH` | `src/core_libs/sub_00470FE0.cpp` |
| `0x00471000` | `sub_00471000` | `core_libs` | `core_libs` | 23 | `PURE C++` | `MATCH` | `src/core_libs/sub_00471000.cpp` |
| `0x00471020` | `sub_00471020` | `core_libs` | `core_libs` | 21 | `PURE C++` | `MATCH` | `src/core_libs/sub_00471020.cpp` |
| `0x00471040` | `sub_00471040` | `core_libs` | `core_libs` | 20 | `BARRIER` | `MATCH` | `src/core_libs/sub_00471040.cpp` |
| `0x00471060` | `sub_00471060` | `core_libs` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00471060.cpp` |
| `0x00472050` | `sub_00472050` | `core_libs` | `core_libs` | 21 | `BARRIER` | `MATCH` | `src/core_libs/sub_00472050.cpp` |
| `0x00472420` | `sub_00472420` | `core_libs` | `core_libs` | 30 | `PURE C++` | `MATCH` | `src/core_libs/sub_00472420.cpp` |
| `0x00473C70` | `sub_00473C70` | `core_libs` | `unassigned` | 241 | `BARRIER` | `MATCH` | `src/unassigned/sub_00473C70.cpp` |
| `0x00476F80` | `sub_00476F80` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00476F80.cpp` |
| `0x0047A110` | `sub_0047A110` | `core_libs` | `core_libs` | 41 | `BARRIER` | `MATCH` | `src/core_libs/sub_0047A110.cpp` |
| `0x0047A1A0` | `sub_0047A1A0` | `core_libs` | `core_libs` | 42 | `BARRIER` | `MATCH` | `src/core_libs/sub_0047A1A0.cpp` |
| `0x0047A230` | `sub_0047A230` | `core_libs` | `unassigned` | 35 | `PURE C++` | `MATCH` | `src/unassigned/sub_0047A230.cpp` |
| `0x00485B90` | `sub_00485B90` | `core_libs` | `core_libs` | 44 | `BARRIER` | `MATCH` | `src/core_libs/sub_00485B90.cpp` |
| `0x0048CF90` | `sub_0048CF90` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0048CF90.cpp` |
| `0x00496080` | `sub_00496080` | `core_libs` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00496080.cpp` |
| `0x00496330` | `sub_00496330` | `core_libs` | `core_libs` | 39 | `BARRIER` | `MATCH` | `src/core_libs/sub_00496330.cpp` |
| `0x00496360` | `sub_00496360` | `core_libs` | `core_libs` | 45 | `BARRIER` | `MATCH` | `src/core_libs/sub_00496360.cpp` |
| `0x00496390` | `sub_00496390` | `core_libs` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00496390.cpp` |
| `0x00496550` | `sub_00496550` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00496550.cpp` |
| `0x0049AF50` | `sub_0049AF50` | `core_libs` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049AF50.cpp` |
| `0x0049C3E0` | `sub_0049C3E0` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049C3E0.cpp` |
| `0x0049C3F0` | `sub_0049C3F0` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049C3F0.cpp` |
| `0x0049D020` | `sub_0049D020` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049D020.cpp` |
| `0x0049D1B0` | `sub_0049D1B0` | `core_libs` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_0049D1B0.cpp` |
| `0x0049D3F0` | `sub_0049D3F0` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049D3F0.cpp` |
| `0x0049D400` | `sub_0049D400` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049D400.cpp` |
| `0x0049D7F0` | `sub_0049D7F0` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049D7F0.cpp` |
| `0x0049D850` | `sub_0049D850` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049D850.cpp` |
| `0x0049DAB0` | `sub_0049DAB0` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049DAB0.cpp` |
| `0x0049DAC0` | `sub_0049DAC0` | `core_libs` | `unassigned` | 35 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049DAC0.cpp` |
| `0x0049E640` | `sub_0049E640` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0049E640.cpp` |
| `0x004A09E0` | `sub_004A09E0` | `core_libs` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A09E0.cpp` |
| `0x004A3890` | `sub_004A3890` | `core_libs` | `core_libs` | 47 | `PURE C++` | `MATCH` | `src/core_libs/sub_004A3890.cpp` |
| `0x004A3A40` | `sub_004A3A40` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A3A40.cpp` |
| `0x004A47A0` | `sub_004A47A0` | `core_libs` | `core_libs` | 38 | `BARRIER` | `MATCH` | `src/core_libs/sub_004A47A0.cpp` |
| `0x004A6030` | `sub_004A6030` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A6030.cpp` |
| `0x004A6710` | `sub_004A6710` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A6710.cpp` |
| `0x004A69E0` | `sub_004A69E0` | `core_libs` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A69E0.cpp` |
| `0x004A69F0` | `sub_004A69F0` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A69F0.cpp` |
| `0x004A6AB0` | `sub_004A6AB0` | `core_libs` | `core_libs` | 40 | `PURE C++` | `MATCH` | `src/core_libs/sub_004A6AB0.cpp` |
| `0x004A7680` | `sub_004A7680` | `core_libs` | `core_libs` | 25 | `BARRIER` | `MATCH` | `src/core_libs/sub_004A7680.cpp` |
| `0x004A8D00` | `sub_004A8D00` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004A8D00.cpp` |
| `0x004A9C30` | `sub_004A9C30` | `core_libs` | `core_libs` | 19 | `BARRIER` | `MATCH` | `src/core_libs/sub_004A9C30.cpp` |
| `0x004AAFE0` | `sub_004AAFE0` | `core_libs` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AAFE0.cpp` |
| `0x004AB060` | `sub_004AB060` | `core_libs` | `core_libs` | 13 | `PURE C++` | `MATCH` | `src/core_libs/sub_004AB060.cpp` |
| `0x004AB5A0` | `sub_004AB5A0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AB5A0.cpp` |
| `0x004AB5C0` | `sub_004AB5C0` | `core_libs` | `unassigned` | 51 | `BARRIER` | `MATCH` | `src/unassigned/sub_004AB5C0.cpp` |
| `0x004ABD70` | `sub_004ABD70` | `core_libs` | `core_libs` | 79 | `BARRIER` | `MATCH` | `src/core_libs/sub_004ABD70.cpp` |
| `0x004ADBB0` | `sub_004ADBB0` | `core_libs` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_004ADBB0.cpp` |
| `0x004AE420` | `sub_004AE420` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AE420.cpp` |
| `0x004AE440` | `sub_004AE440` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AE440.cpp` |
| `0x004AF0E0` | `sub_004AF0E0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AF0E0.cpp` |
| `0x004AFD20` | `sub_004AFD20` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AFD20.cpp` |
| `0x004AFD30` | `sub_004AFD30` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AFD30.cpp` |
| `0x004AFF30` | `sub_004AFF30` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004AFF30.cpp` |
| `0x004B35A0` | `sub_004B35A0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B35A0.cpp` |
| `0x004B3600` | `sub_004B3600` | `core_libs` | `core_libs` | 68 | `BARRIER` | `MATCH` | `src/core_libs/sub_004B3600.cpp` |
| `0x004B3650` | `sub_004B3650` | `core_libs` | `unassigned` | 83 | `BARRIER` | `MATCH` | `src/unassigned/sub_004B3650.cpp` |
| `0x004B36B0` | `sub_004B36B0` | `core_libs` | `core_libs` | 88 | `BARRIER` | `MATCH` | `src/core_libs/sub_004B36B0.cpp` |
| `0x004B3EC0` | `sub_004B3EC0` | `core_libs` | `core_libs` | 21 | `PURE C++` | `MATCH` | `src/core_libs/sub_004B3EC0.cpp` |
| `0x004B4500` | `sub_004B4500` | `core_libs` | `core_libs` | 90 | `BARRIER` | `MATCH` | `src/core_libs/sub_004B4500.cpp` |
| `0x004B47F0` | `sub_004B47F0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B47F0.cpp` |
| `0x004B4B60` | `sub_004B4B60` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B4B60.cpp` |
| `0x004B4CD0` | `sub_004B4CD0` | `core_libs` | `core_libs` | 25 | `BARRIER` | `MATCH` | `src/core_libs/sub_004B4CD0.cpp` |
| `0x004B4F80` | `sub_004B4F80` | `core_libs` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B4F80.cpp` |
| `0x004B5970` | `sub_004B5970` | `core_libs` | `core_libs` | 42 | `BARRIER` | `MATCH` | `src/core_libs/sub_004B5970.cpp` |
| `0x004B8580` | `sub_004B8580` | `core_libs` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B8580.cpp` |
| `0x004B9470` | `sub_004B9470` | `core_libs` | `core_libs` | 19 | `PURE C++` | `MATCH` | `src/core_libs/sub_004B9470.cpp` |
| `0x004B9490` | `sub_004B9490` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B9490.cpp` |
| `0x004B94A0` | `sub_004B94A0` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B94A0.cpp` |
| `0x004B94B0` | `sub_004B94B0` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B94B0.cpp` |
| `0x004B94C0` | `sub_004B94C0` | `core_libs` | `core_libs` | 19 | `PURE C++` | `MATCH` | `src/core_libs/sub_004B94C0.cpp` |
| `0x004B94E0` | `sub_004B94E0` | `core_libs` | `core_libs` | 19 | `PURE C++` | `MATCH` | `src/core_libs/sub_004B94E0.cpp` |
| `0x004B9650` | `sub_004B9650` | `core_libs` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_004B9650.cpp` |
| `0x004B9680` | `sub_004B9680` | `core_libs` | `core_libs` | 30 | `PURE C++` | `MATCH` | `src/core_libs/sub_004B9680.cpp` |
| `0x004C18F0` | `sub_004C18F0` | `core_libs` | `unassigned` | 26 | `PURE C++` | `MATCH` | `src/unassigned/sub_004C18F0.cpp` |
| `0x004CBA70` | `sub_004CBA70` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CBA70.cpp` |
| `0x004CC160` | `sub_004CC160` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CC160.cpp` |
| `0x004CC2F0` | `sub_004CC2F0` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CC2F0.cpp` |
| `0x004CC810` | `sub_004CC810` | `core_libs` | `core_libs` | 20 | `PURE C++` | `MATCH` | `src/core_libs/sub_004CC810.cpp` |
| `0x004CDFD0` | `sub_004CDFD0` | `core_libs` | `unassigned` | 59 | `BARRIER` | `MATCH` | `src/unassigned/sub_004CDFD0.cpp` |
| `0x004CE5D0` | `sub_004CE5D0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CE5D0.cpp` |
| `0x004CE7E0` | `sub_004CE7E0` | `core_libs` | `unassigned` | 139 | `BARRIER` | `MATCH` | `src/unassigned/sub_004CE7E0.cpp` |
| `0x004CE9A0` | `sub_004CE9A0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CE9A0.cpp` |
| `0x004CF370` | `sub_004CF370` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CF370.cpp` |
| `0x004CF860` | `sub_004CF860` | `core_libs` | `unassigned` | 69 | `PURE C++` | `MATCH` | `src/unassigned/sub_004CF860.cpp` |
| `0x004D0F50` | `sub_004D0F50` | `core_libs` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_004D0F50.cpp` |
| `0x004D3050` | `sub_004D3050` | `core_libs` | `unassigned` | 47 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D3050.cpp` |
| `0x004D37B0` | `sub_004D37B0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D37B0.cpp` |
| `0x004D4AA0` | `sub_004D4AA0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D4AA0.cpp` |
| `0x004D4D20` | `sub_004D4D20` | `core_libs` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D4D20.cpp` |
| `0x004D4E00` | `sub_004D4E00` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D4E00.cpp` |
| `0x004D5170` | `sub_004D5170` | `core_libs` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D5170.cpp` |
| `0x004D5340` | `sub_004D5340` | `core_libs` | `core_libs` | 61 | `BARRIER` | `MATCH` | `src/core_libs/sub_004D5340.cpp` |
| `0x004D54A0` | `sub_004D54A0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D54A0.cpp` |
| `0x004D5ED0` | `sub_004D5ED0` | `core_libs` | `core_libs` | 23 | `PURE C++` | `MATCH` | `src/core_libs/sub_004D5ED0.cpp` |
| `0x004D5F30` | `sub_004D5F30` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D5F30.cpp` |
| `0x004D5F50` | `sub_004D5F50` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D5F50.cpp` |
| `0x004D5F60` | `sub_004D5F60` | `core_libs` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D5F60.cpp` |
| `0x004D60B0` | `sub_004D60B0` | `core_libs` | `core_libs` | 54 | `BARRIER` | `MATCH` | `src/core_libs/sub_004D60B0.cpp` |
| `0x004D7420` | `sub_004D7420` | `core_libs` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_004D7420.cpp` |
| `0x004D8C80` | `sub_004D8C80` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D8C80.cpp` |
| `0x004D8C90` | `sub_004D8C90` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D8C90.cpp` |
| `0x004D9AB0` | `sub_004D9AB0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004D9AB0.cpp` |
| `0x004D9AD0` | `sub_004D9AD0` | `core_libs` | `core_libs` | 20 | `PURE C++` | `MATCH` | `src/core_libs/sub_004D9AD0.cpp` |
| `0x004DA160` | `sub_004DA160` | `core_libs` | `unassigned` | 61 | `BARRIER` | `MATCH` | `src/unassigned/sub_004DA160.cpp` |
| `0x004DA9D0` | `sub_004DA9D0` | `core_libs` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DA9D0.cpp` |
| `0x004DAA10` | `sub_004DAA10` | `core_libs` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DAA10.cpp` |
| `0x004DABD0` | `sub_004DABD0` | `core_libs` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DABD0.cpp` |
| `0x004DABE0` | `sub_004DABE0` | `core_libs` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DABE0.cpp` |
| `0x004DB380` | `sub_004DB380` | `core_libs` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DB380.cpp` |
| `0x004DB840` | `sub_004DB840` | `core_libs` | `core_libs` | 12 | `BARRIER` | `MATCH` | `src/core_libs/sub_004DB840.cpp` |
| `0x004DD5D0` | `sub_004DD5D0` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DD5D0.cpp` |
| `0x004DD650` | `sub_004DD650` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DD650.cpp` |
| `0x004DDBC0` | `sub_004DDBC0` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DDBC0.cpp` |
| `0x004DDD10` | `sub_004DDD10` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DDD10.cpp` |
| `0x004DE150` | `sub_004DE150` | `core_libs` | `unassigned` | 15 | `BARRIER` | `MATCH` | `src/unassigned/sub_004DE150.cpp` |
| `0x004DE870` | `sub_004DE870` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004DE870.cpp` |
| `0x004DE890` | `sub_004DE890` | `core_libs` | `core_libs` | 29 | `PURE C++` | `MATCH` | `src/core_libs/sub_004DE890.cpp` |
| `0x004DE9F0` | `sub_004DE9F0` | `core_libs` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_004DE9F0.cpp` |
| `0x004DFFD0` | `sub_004DFFD0` | `core_libs` | `core_libs` | 20 | `BARRIER` | `MATCH` | `src/core_libs/sub_004DFFD0.cpp` |
| `0x004E0200` | `sub_004E0200` | `core_libs` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E0200.cpp` |
| `0x004E1320` | `sub_004E1320` | `core_libs` | `core_libs` | 16 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E1320.cpp` |
| `0x004E1330` | `sub_004E1330` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E1330.cpp` |
| `0x004E14A0` | `sub_004E14A0` | `core_libs` | `unassigned` | 28 | `BARRIER` | `MATCH` | `src/unassigned/sub_004E14A0.cpp` |
| `0x004E1670` | `sub_004E1670` | `core_libs` | `core_libs` | 24 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E1670.cpp` |
| `0x004E1850` | `sub_004E1850` | `core_libs` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E1850.cpp` |
| `0x004E2620` | `sub_004E2620` | `core_libs` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_004E2620.cpp` |
| `0x004E26E0` | `sub_004E26E0` | `core_libs` | `core_libs` | 14 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E26E0.cpp` |
| `0x004E2960` | `sub_004E2960` | `core_libs` | `unassigned` | 30 | `BARRIER` | `MATCH` | `src/unassigned/sub_004E2960.cpp` |
| `0x004E2980` | `sub_004E2980` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E2980.cpp` |
| `0x004E2990` | `sub_004E2990` | `core_libs` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E2990.cpp` |
| `0x004E2AE0` | `sub_004E2AE0` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E2AE0.cpp` |
| `0x004E2C10` | `sub_004E2C10` | `core_libs` | `core_libs` | 24 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E2C10.cpp` |
| `0x004E2C30` | `sub_004E2C30` | `core_libs` | `core_libs` | 18 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E2C30.cpp` |
| `0x004E2D10` | `sub_004E2D10` | `core_libs` | `core_libs` | 28 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E2D10.cpp` |
| `0x004E3710` | `sub_004E3710` | `core_libs` | `core_libs` | 75 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E3710.cpp` |
| `0x004E3A10` | `sub_004E3A10` | `core_libs` | `core_libs` | 46 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E3A10.cpp` |
| `0x004E3B90` | `sub_004E3B90` | `core_libs` | `core_libs` | 66 | `BARRIER` | `MATCH` | `src/core_libs/sub_004E3B90.cpp` |
| `0x004E3F50` | `sub_004E3F50` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E3F50.cpp` |
| `0x004E3F70` | `sub_004E3F70` | `core_libs` | `core_libs` | 21 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E3F70.cpp` |
| `0x004E42E0` | `sub_004E42E0` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E42E0.cpp` |
| `0x004E4510` | `sub_004E4510` | `core_libs` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E4510.cpp` |
| `0x004E4760` | `sub_004E4760` | `core_libs` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E4760.cpp` |
| `0x004E4790` | `sub_004E4790` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E4790.cpp` |
| `0x004E47A0` | `sub_004E47A0` | `core_libs` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E47A0.cpp` |
| `0x004E47B0` | `sub_004E47B0` | `core_libs` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E47B0.cpp` |
| `0x004E4820` | `sub_004E4820` | `core_libs` | `core_libs` | 25 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E4820.cpp` |
| `0x004E48E0` | `sub_004E48E0` | `core_libs` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_004E48E0.cpp` |
| `0x004E69C0` | `sub_004E69C0` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E69C0.cpp` |
| `0x004E8590` | `sub_004E8590` | `core_libs` | `core_libs` | 17 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E8590.cpp` |
| `0x004E87F0` | `sub_004E87F0` | `core_libs` | `core_libs` | 8 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E87F0.cpp` |
| `0x004E8880` | `sub_004E8880` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E8880.cpp` |
| `0x004E8B60` | `sub_004E8B60` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E8B60.cpp` |
| `0x004E8B80` | `sub_004E8B80` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004E8B80.cpp` |
| `0x004E96B0` | `sub_004E96B0` | `core_libs` | `core_libs` | 17 | `PURE C++` | `MATCH` | `src/core_libs/sub_004E96B0.cpp` |
| `0x004E9A80` | `sub_004E9A80` | `core_libs` | `unassigned` | 20 | `BARRIER` | `MATCH` | `src/unassigned/sub_004E9A80.cpp` |
| `0x004EA5A0` | `sub_004EA5A0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004EA5A0.cpp` |
| `0x004EBFD0` | `sub_004EBFD0` | `core_libs` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_004EBFD0.cpp` |
| `0x004EC290` | `sub_004EC290` | `core_libs` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_004EC290.cpp` |
| `0x004ED920` | `sub_004ED920` | `core_libs` | `core_libs` | 28 | `PURE C++` | `MATCH` | `src/core_libs/sub_004ED920.cpp` |
| `0x004EDCE0` | `sub_004EDCE0` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_004EDCE0.cpp` |
| `0x004EDD00` | `sub_004EDD00` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_004EDD00.cpp` |
| `0x004EDD20` | `sub_004EDD20` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_004EDD20.cpp` |
| `0x004EDD40` | `sub_004EDD40` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_004EDD40.cpp` |
| `0x004EDD60` | `sub_004EDD60` | `core_libs` | `core_libs` | 22 | `PURE C++` | `MATCH` | `src/core_libs/sub_004EDD60.cpp` |
| `0x004F08D0` | `sub_004F08D0` | `core_libs` | `core_libs` | 54 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F08D0.cpp` |
| `0x004F1A80` | `sub_004F1A80` | `core_libs` | `core_libs` | 75 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F1A80.cpp` |
| `0x004F1E90` | `sub_004F1E90` | `core_libs` | `core_libs` | 52 | `PURE C++` | `MATCH` | `src/core_libs/sub_004F1E90.cpp` |
| `0x004F27E0` | `sub_004F27E0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F27E0.cpp` |
| `0x004F28D0` | `sub_004F28D0` | `core_libs` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F28D0.cpp` |
| `0x004F2CE0` | `sub_004F2CE0` | `core_libs` | `core_libs` | 24 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F2CE0.cpp` |
| `0x004F2D00` | `sub_004F2D00` | `core_libs` | `core_libs` | 24 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F2D00.cpp` |
| `0x004F2D40` | `sub_004F2D40` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F2D40.cpp` |
| `0x004F2D50` | `sub_004F2D50` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F2D50.cpp` |
| `0x004F34D0` | `sub_004F34D0` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F34D0.cpp` |
| `0x004F34E0` | `sub_004F34E0` | `core_libs` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F34E0.cpp` |
| `0x004F36C0` | `sub_004F36C0` | `core_libs` | `core_libs` | 40 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F36C0.cpp` |
| `0x004F3A40` | `sub_004F3A40` | `core_libs` | `core_libs` | 23 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F3A40.cpp` |
| `0x004F3CA0` | `sub_004F3CA0` | `core_libs` | `core_libs` | 23 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F3CA0.cpp` |
| `0x004F5500` | `sub_004F5500` | `core_libs` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_004F5500.cpp` |
| `0x004F5520` | `sub_004F5520` | `core_libs` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_004F5520.cpp` |
| `0x004F57C0` | `sub_004F57C0` | `core_libs` | `core_libs` | 57 | `BARRIER` | `MATCH` | `src/core_libs/sub_004F57C0.cpp` |
| `0x004FD920` | `sub_004FD920` | `core_libs` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_004FD920.cpp` |
| `0x004FDCD0` | `sub_004FDCD0` | `core_libs` | `core_libs` | 5 | `PURE C++` | `MATCH` | `src/core_libs/sub_004FDCD0.cpp` |
| `0x004FED50` | `sub_004FED50` | `core_libs` | `core_libs` | 26 | `PURE C++` | `MATCH` | `src/core_libs/sub_004FED50.cpp` |
| `0x004FED70` | `sub_004FED70` | `core_libs` | `core_libs` | 26 | `PURE C++` | `MATCH` | `src/core_libs/sub_004FED70.cpp` |
| `0x004FF9E0` | `sub_004FF9E0` | `core_libs` | `core_libs` | 26 | `PURE C++` | `MATCH` | `src/core_libs/sub_004FF9E0.cpp` |
| `0x004FFA00` | `sub_004FFA00` | `core_libs` | `core_libs` | 26 | `PURE C++` | `MATCH` | `src/core_libs/sub_004FFA00.cpp` |
| `0x00500310` | `sub_00500310` | `utfwin_ui` | `utfwin_ui` | 31 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00500310.cpp` |
| `0x00500880` | `sub_00500880` | `utfwin_ui` | `utfwin_ui` | 46 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00500880.cpp` |
| `0x005008B0` | `sub_005008B0` | `utfwin_ui` | `utfwin_ui` | 32 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005008B0.cpp` |
| `0x00500A30` | `sub_00500A30` | `utfwin_ui` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00500A30.cpp` |
| `0x00500AC0` | `sub_00500AC0` | `utfwin_ui` | `utfwin_ui` | 47 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00500AC0.cpp` |
| `0x00500AF0` | `sub_00500AF0` | `utfwin_ui` | `utfwin_ui` | 47 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00500AF0.cpp` |
| `0x00500B80` | `sub_00500B80` | `utfwin_ui` | `utfwin_ui` | 3 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00500B80.cpp` |
| `0x00502150` | `sub_00502150` | `utfwin_ui` | `utfwin_ui` | 20 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00502150.cpp` |
| `0x00502B00` | `sub_00502B00` | `utfwin_ui` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00502B00.cpp` |
| `0x00502B10` | `sub_00502B10` | `utfwin_ui` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00502B10.cpp` |
| `0x00502D80` | `sub_00502D80` | `utfwin_ui` | `utfwin_ui` | 15 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00502D80.cpp` |
| `0x00504220` | `sub_00504220` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00504220.cpp` |
| `0x005042A0` | `sub_005042A0` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_005042A0.cpp` |
| `0x00504350` | `sub_00504350` | `utfwin_ui` | `unassigned` | 50 | `BARRIER` | `MATCH` | `src/unassigned/sub_00504350.cpp` |
| `0x00504410` | `sub_00504410` | `utfwin_ui` | `unassigned` | 57 | `BARRIER` | `MATCH` | `src/unassigned/sub_00504410.cpp` |
| `0x005044C0` | `sub_005044C0` | `utfwin_ui` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_005044C0.cpp` |
| `0x00504510` | `sub_00504510` | `utfwin_ui` | `utfwin_ui` | 54 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00504510.cpp` |
| `0x00504DD0` | `sub_00504DD0` | `utfwin_ui` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00504DD0.cpp` |
| `0x00504DE0` | `sub_00504DE0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00504DE0.cpp` |
| `0x00504E10` | `sub_00504E10` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00504E10.cpp` |
| `0x00505190` | `sub_00505190` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00505190.cpp` |
| `0x00505280` | `sub_00505280` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00505280.cpp` |
| `0x005056D0` | `sub_005056D0` | `utfwin_ui` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_005056D0.cpp` |
| `0x005057F0` | `sub_005057F0` | `utfwin_ui` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_005057F0.cpp` |
| `0x00505870` | `sub_00505870` | `utfwin_ui` | `unassigned` | 65 | `BARRIER` | `MATCH` | `src/unassigned/sub_00505870.cpp` |
| `0x005058C0` | `sub_005058C0` | `utfwin_ui` | `utfwin_ui` | 39 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005058C0.cpp` |
| `0x00505B80` | `sub_00505B80` | `utfwin_ui` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00505B80.cpp` |
| `0x00505CC0` | `sub_00505CC0` | `utfwin_ui` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00505CC0.cpp` |
| `0x00505E50` | `sub_00505E50` | `utfwin_ui` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00505E50.cpp` |
| `0x00505EA0` | `sub_00505EA0` | `utfwin_ui` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00505EA0.cpp` |
| `0x005064F0` | `sub_005064F0` | `utfwin_ui` | `utfwin_ui` | 72 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005064F0.cpp` |
| `0x00509C40` | `sub_00509C40` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00509C40.cpp` |
| `0x0050A1F0` | `sub_0050A1F0` | `utfwin_ui` | `utfwin_ui` | 24 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0050A1F0.cpp` |
| `0x0050A210` | `sub_0050A210` | `utfwin_ui` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_0050A210.cpp` |
| `0x0050A270` | `sub_0050A270` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0050A270.cpp` |
| `0x0050A520` | `sub_0050A520` | `utfwin_ui` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_0050A520.cpp` |
| `0x0050A920` | `sub_0050A920` | `utfwin_ui` | `utfwin_ui` | 12 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0050A920.cpp` |
| `0x0050A970` | `sub_0050A970` | `utfwin_ui` | `utfwin_ui` | 21 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0050A970.cpp` |
| `0x0050AB70` | `sub_0050AB70` | `utfwin_ui` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0050AB70.cpp` |
| `0x0050AB80` | `sub_0050AB80` | `utfwin_ui` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0050AB80.cpp` |
| `0x0050AEF0` | `sub_0050AEF0` | `utfwin_ui` | `utfwin_ui` | 41 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0050AEF0.cpp` |
| `0x0050DB00` | `sub_0050DB00` | `utfwin_ui` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0050DB00.cpp` |
| `0x0050E590` | `sub_0050E590` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0050E590.cpp` |
| `0x0050E5D0` | `sub_0050E5D0` | `utfwin_ui` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_0050E5D0.cpp` |
| `0x0050E700` | `sub_0050E700` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0050E700.cpp` |
| `0x0050EEB0` | `sub_0050EEB0` | `utfwin_ui` | `utfwin_ui` | 59 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0050EEB0.cpp` |
| `0x00513630` | `sub_00513630` | `utfwin_ui` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_00513630.cpp` |
| `0x00513670` | `sub_00513670` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00513670.cpp` |
| `0x00513680` | `sub_00513680` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00513680.cpp` |
| `0x00513690` | `sub_00513690` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00513690.cpp` |
| `0x005136A0` | `sub_005136A0` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_005136A0.cpp` |
| `0x005136B0` | `sub_005136B0` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005136B0.cpp` |
| `0x005137D0` | `sub_005137D0` | `utfwin_ui` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_005137D0.cpp` |
| `0x005138E0` | `sub_005138E0` | `utfwin_ui` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_005138E0.cpp` |
| `0x00513900` | `sub_00513900` | `utfwin_ui` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00513900.cpp` |
| `0x00513BB0` | `sub_00513BB0` | `utfwin_ui` | `utfwin_ui` | 31 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00513BB0.cpp` |
| `0x00514310` | `sub_00514310` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00514310.cpp` |
| `0x00515330` | `sub_00515330` | `utfwin_ui` | `utfwin_ui` | 10 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00515330.cpp` |
| `0x00515FC0` | `sub_00515FC0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00515FC0.cpp` |
| `0x00516040` | `sub_00516040` | `utfwin_ui` | `unassigned` | 67 | `BARRIER` | `MATCH` | `src/unassigned/sub_00516040.cpp` |
| `0x005169B0` | `sub_005169B0` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_005169B0.cpp` |
| `0x005169D0` | `sub_005169D0` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_005169D0.cpp` |
| `0x00516A90` | `sub_00516A90` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00516A90.cpp` |
| `0x00516AA0` | `sub_00516AA0` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00516AA0.cpp` |
| `0x005172A0` | `sub_005172A0` | `utfwin_ui` | `unassigned` | 28 | `BARRIER` | `MATCH` | `src/unassigned/sub_005172A0.cpp` |
| `0x005179E0` | `sub_005179E0` | `utfwin_ui` | `utfwin_ui` | 181 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005179E0.cpp` |
| `0x00518240` | `sub_00518240` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00518240.cpp` |
| `0x005182A0` | `sub_005182A0` | `utfwin_ui` | `utfwin_ui` | 38 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005182A0.cpp` |
| `0x00518B90` | `sub_00518B90` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00518B90.cpp` |
| `0x0051A290` | `sub_0051A290` | `utfwin_ui` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_0051A290.cpp` |
| `0x0051AA80` | `sub_0051AA80` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051AA80.cpp` |
| `0x0051ADD0` | `sub_0051ADD0` | `utfwin_ui` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_0051ADD0.cpp` |
| `0x0051B200` | `sub_0051B200` | `utfwin_ui` | `unassigned` | 21 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051B200.cpp` |
| `0x0051B590` | `sub_0051B590` | `utfwin_ui` | `utfwin_ui` | 25 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0051B590.cpp` |
| `0x0051B990` | `sub_0051B990` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051B990.cpp` |
| `0x0051C710` | `sub_0051C710` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051C710.cpp` |
| `0x0051CB20` | `sub_0051CB20` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0051CB20.cpp` |
| `0x0051D6E0` | `sub_0051D6E0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0051D6E0.cpp` |
| `0x0051DAA0` | `sub_0051DAA0` | `utfwin_ui` | `utfwin_ui` | 41 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0051DAA0.cpp` |
| `0x0051F070` | `sub_0051F070` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0051F070.cpp` |
| `0x0051F2B0` | `sub_0051F2B0` | `utfwin_ui` | `unassigned` | 21 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051F2B0.cpp` |
| `0x0051FB50` | `sub_0051FB50` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0051FB50.cpp` |
| `0x0051FB80` | `sub_0051FB80` | `utfwin_ui` | `utfwin_ui` | 92 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0051FB80.cpp` |
| `0x005213F0` | `sub_005213F0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_005213F0.cpp` |
| `0x00521DC0` | `sub_00521DC0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00521DC0.cpp` |
| `0x00522130` | `sub_00522130` | `utfwin_ui` | `unassigned` | 82 | `BARRIER` | `MATCH` | `src/unassigned/sub_00522130.cpp` |
| `0x00522190` | `sub_00522190` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00522190.cpp` |
| `0x00522320` | `sub_00522320` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00522320.cpp` |
| `0x005224D0` | `sub_005224D0` | `utfwin_ui` | `utfwin_ui` | 53 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005224D0.cpp` |
| `0x00522650` | `sub_00522650` | `utfwin_ui` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00522650.cpp` |
| `0x00522690` | `sub_00522690` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00522690.cpp` |
| `0x00522860` | `sub_00522860` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00522860.cpp` |
| `0x00523340` | `sub_00523340` | `utfwin_ui` | `utfwin_ui` | 119 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00523340.cpp` |
| `0x005235A0` | `sub_005235A0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_005235A0.cpp` |
| `0x005235D0` | `sub_005235D0` | `utfwin_ui` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_005235D0.cpp` |
| `0x00523610` | `sub_00523610` | `utfwin_ui` | `utfwin_ui` | 64 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00523610.cpp` |
| `0x005236E0` | `sub_005236E0` | `utfwin_ui` | `unassigned` | 47 | `PURE C++` | `MATCH` | `src/unassigned/sub_005236E0.cpp` |
| `0x00523710` | `sub_00523710` | `utfwin_ui` | `utfwin_ui` | 65 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00523710.cpp` |
| `0x005239A0` | `sub_005239A0` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_005239A0.cpp` |
| `0x005240B0` | `sub_005240B0` | `utfwin_ui` | `utfwin_ui` | 31 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005240B0.cpp` |
| `0x005241A0` | `sub_005241A0` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_005241A0.cpp` |
| `0x005241D0` | `sub_005241D0` | `utfwin_ui` | `utfwin_ui` | 42 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005241D0.cpp` |
| `0x00524540` | `sub_00524540` | `utfwin_ui` | `utfwin_ui` | 32 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00524540.cpp` |
| `0x00524590` | `sub_00524590` | `utfwin_ui` | `utfwin_ui` | 32 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00524590.cpp` |
| `0x00528940` | `sub_00528940` | `utfwin_ui` | `unassigned` | 46 | `BARRIER` | `MATCH` | `src/unassigned/sub_00528940.cpp` |
| `0x0052E390` | `sub_0052E390` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0052E390.cpp` |
| `0x00531BA0` | `sub_00531BA0` | `utfwin_ui` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00531BA0.cpp` |
| `0x00531C20` | `sub_00531C20` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00531C20.cpp` |
| `0x00532180` | `sub_00532180` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00532180.cpp` |
| `0x005328A0` | `sub_005328A0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005328A0.cpp` |
| `0x00532A90` | `sub_00532A90` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00532A90.cpp` |
| `0x00532AC0` | `sub_00532AC0` | `utfwin_ui` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_00532AC0.cpp` |
| `0x00532B00` | `sub_00532B00` | `utfwin_ui` | `utfwin_ui` | 70 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00532B00.cpp` |
| `0x00532C30` | `sub_00532C30` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00532C30.cpp` |
| `0x00532C50` | `sub_00532C50` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00532C50.cpp` |
| `0x00532F00` | `sub_00532F00` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00532F00.cpp` |
| `0x00533020` | `sub_00533020` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00533020.cpp` |
| `0x00533130` | `sub_00533130` | `utfwin_ui` | `unassigned` | 49 | `BARRIER` | `MATCH` | `src/unassigned/sub_00533130.cpp` |
| `0x00533300` | `sub_00533300` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00533300.cpp` |
| `0x00533490` | `sub_00533490` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00533490.cpp` |
| `0x00533530` | `sub_00533530` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00533530.cpp` |
| `0x005335B0` | `sub_005335B0` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005335B0.cpp` |
| `0x00534160` | `sub_00534160` | `utfwin_ui` | `utfwin_ui` | 76 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00534160.cpp` |
| `0x005343E0` | `sub_005343E0` | `utfwin_ui` | `utfwin_ui` | 397 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005343E0.cpp` |
| `0x00534570` | `sub_00534570` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00534570.cpp` |
| `0x00534810` | `sub_00534810` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00534810.cpp` |
| `0x00534840` | `sub_00534840` | `utfwin_ui` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_00534840.cpp` |
| `0x00534AD0` | `sub_00534AD0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00534AD0.cpp` |
| `0x00534D40` | `sub_00534D40` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00534D40.cpp` |
| `0x00534E60` | `sub_00534E60` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00534E60.cpp` |
| `0x00534E70` | `sub_00534E70` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00534E70.cpp` |
| `0x00534EA0` | `sub_00534EA0` | `utfwin_ui` | `unassigned` | 28 | `BARRIER` | `MATCH` | `src/unassigned/sub_00534EA0.cpp` |
| `0x00534EF0` | `sub_00534EF0` | `utfwin_ui` | `unassigned` | 51 | `BARRIER` | `MATCH` | `src/unassigned/sub_00534EF0.cpp` |
| `0x00535090` | `sub_00535090` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00535090.cpp` |
| `0x00535210` | `sub_00535210` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00535210.cpp` |
| `0x00535740` | `sub_00535740` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00535740.cpp` |
| `0x00535750` | `sub_00535750` | `utfwin_ui` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00535750.cpp` |
| `0x00535800` | `sub_00535800` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00535800.cpp` |
| `0x00535920` | `sub_00535920` | `utfwin_ui` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_00535920.cpp` |
| `0x00535EE0` | `sub_00535EE0` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00535EE0.cpp` |
| `0x005365E0` | `sub_005365E0` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_005365E0.cpp` |
| `0x00537560` | `sub_00537560` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00537560.cpp` |
| `0x00538B20` | `sub_00538B20` | `utfwin_ui` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_00538B20.cpp` |
| `0x00538CD0` | `sub_00538CD0` | `utfwin_ui` | `unassigned` | 63 | `BARRIER` | `MATCH` | `src/unassigned/sub_00538CD0.cpp` |
| `0x00538D10` | `sub_00538D10` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00538D10.cpp` |
| `0x00539230` | `sub_00539230` | `utfwin_ui` | `utfwin_ui` | 25 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00539230.cpp` |
| `0x005393C0` | `sub_005393C0` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_005393C0.cpp` |
| `0x00539D80` | `sub_00539D80` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00539D80.cpp` |
| `0x0053B130` | `sub_0053B130` | `utfwin_ui` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053B130.cpp` |
| `0x0053B2B0` | `sub_0053B2B0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053B2B0.cpp` |
| `0x0053B9B0` | `sub_0053B9B0` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053B9B0.cpp` |
| `0x0053BDA0` | `sub_0053BDA0` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053BDA0.cpp` |
| `0x0053CCB0` | `sub_0053CCB0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053CCB0.cpp` |
| `0x0053D0C0` | `sub_0053D0C0` | `utfwin_ui` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053D0C0.cpp` |
| `0x0053D0D0` | `sub_0053D0D0` | `utfwin_ui` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053D0D0.cpp` |
| `0x0053D180` | `sub_0053D180` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053D180.cpp` |
| `0x0053D490` | `sub_0053D490` | `utfwin_ui` | `utfwin_ui` | 23 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0053D490.cpp` |
| `0x0053D7B0` | `sub_0053D7B0` | `utfwin_ui` | `utfwin_ui` | 70 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0053D7B0.cpp` |
| `0x0053D990` | `sub_0053D990` | `utfwin_ui` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053D990.cpp` |
| `0x0053DA70` | `sub_0053DA70` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053DA70.cpp` |
| `0x0053E2D0` | `sub_0053E2D0` | `utfwin_ui` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053E2D0.cpp` |
| `0x0053E2E0` | `sub_0053E2E0` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053E2E0.cpp` |
| `0x0053E460` | `sub_0053E460` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053E460.cpp` |
| `0x0053E900` | `sub_0053E900` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053E900.cpp` |
| `0x0053EB20` | `sub_0053EB20` | `utfwin_ui` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053EB20.cpp` |
| `0x0053EB90` | `sub_0053EB90` | `utfwin_ui` | `utfwin_ui` | 130 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0053EB90.cpp` |
| `0x0053F650` | `sub_0053F650` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_0053F650.cpp` |
| `0x0053F850` | `sub_0053F850` | `utfwin_ui` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_0053F850.cpp` |
| `0x00542AC0` | `sub_00542AC0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00542AC0.cpp` |
| `0x005450F0` | `sub_005450F0` | `utfwin_ui` | `utfwin_ui` | 36 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005450F0.cpp` |
| `0x00545170` | `sub_00545170` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00545170.cpp` |
| `0x005451F0` | `sub_005451F0` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005451F0.cpp` |
| `0x00545470` | `sub_00545470` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00545470.cpp` |
| `0x005454A0` | `sub_005454A0` | `utfwin_ui` | `utfwin_ui` | 113 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005454A0.cpp` |
| `0x00545F40` | `sub_00545F40` | `utfwin_ui` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00545F40.cpp` |
| `0x00547320` | `sub_00547320` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00547320.cpp` |
| `0x00547C60` | `sub_00547C60` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00547C60.cpp` |
| `0x00548280` | `sub_00548280` | `utfwin_ui` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00548280.cpp` |
| `0x005482C0` | `sub_005482C0` | `utfwin_ui` | `utfwin_ui` | 25 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_005482C0.cpp` |
| `0x00548A80` | `sub_00548A80` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00548A80.cpp` |
| `0x00548AD0` | `sub_00548AD0` | `utfwin_ui` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00548AD0.cpp` |
| `0x00548B70` | `sub_00548B70` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00548B70.cpp` |
| `0x00548F10` | `sub_00548F10` | `utfwin_ui` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_00548F10.cpp` |
| `0x005499B0` | `sub_005499B0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005499B0.cpp` |
| `0x005499D0` | `sub_005499D0` | `utfwin_ui` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_005499D0.cpp` |
| `0x00549BF0` | `sub_00549BF0` | `utfwin_ui` | `utfwin_ui` | 179 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00549BF0.cpp` |
| `0x00549CB0` | `sub_00549CB0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00549CB0.cpp` |
| `0x00549F90` | `sub_00549F90` | `utfwin_ui` | `utfwin_ui` | 30 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00549F90.cpp` |
| `0x00549FB0` | `sub_00549FB0` | `utfwin_ui` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00549FB0.cpp` |
| `0x00549FC0` | `sub_00549FC0` | `utfwin_ui` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00549FC0.cpp` |
| `0x0054A320` | `sub_0054A320` | `utfwin_ui` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_0054A320.cpp` |
| `0x0054A3C0` | `sub_0054A3C0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054A3C0.cpp` |
| `0x0054A460` | `sub_0054A460` | `utfwin_ui` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054A460.cpp` |
| `0x0054A480` | `sub_0054A480` | `utfwin_ui` | `unassigned` | 34 | `BARRIER` | `MATCH` | `src/unassigned/sub_0054A480.cpp` |
| `0x0054A4B0` | `sub_0054A4B0` | `utfwin_ui` | `utfwin_ui` | 38 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0054A4B0.cpp` |
| `0x0054B780` | `sub_0054B780` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054B780.cpp` |
| `0x0054BF30` | `sub_0054BF30` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054BF30.cpp` |
| `0x0054C130` | `sub_0054C130` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C130.cpp` |
| `0x0054C1D0` | `sub_0054C1D0` | `utfwin_ui` | `utfwin_ui` | 51 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0054C1D0.cpp` |
| `0x0054C570` | `sub_0054C570` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C570.cpp` |
| `0x0054C580` | `sub_0054C580` | `utfwin_ui` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C580.cpp` |
| `0x0054C5C0` | `sub_0054C5C0` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C5C0.cpp` |
| `0x0054C5D0` | `sub_0054C5D0` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C5D0.cpp` |
| `0x0054C9F0` | `sub_0054C9F0` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054C9F0.cpp` |
| `0x0054CD40` | `sub_0054CD40` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054CD40.cpp` |
| `0x0054CF10` | `sub_0054CF10` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054CF10.cpp` |
| `0x0054D000` | `sub_0054D000` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054D000.cpp` |
| `0x0054D030` | `sub_0054D030` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054D030.cpp` |
| `0x0054DCB0` | `sub_0054DCB0` | `utfwin_ui` | `utfwin_ui` | 20 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0054DCB0.cpp` |
| `0x0054DCD0` | `sub_0054DCD0` | `utfwin_ui` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054DCD0.cpp` |
| `0x0054DCF0` | `sub_0054DCF0` | `utfwin_ui` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054DCF0.cpp` |
| `0x0054DD10` | `sub_0054DD10` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054DD10.cpp` |
| `0x0054DD80` | `sub_0054DD80` | `utfwin_ui` | `utfwin_ui` | 47 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0054DD80.cpp` |
| `0x0054F010` | `sub_0054F010` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054F010.cpp` |
| `0x0054F2F0` | `sub_0054F2F0` | `utfwin_ui` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054F2F0.cpp` |
| `0x0054F680` | `sub_0054F680` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0054F680.cpp` |
| `0x00555060` | `sub_00555060` | `utfwin_ui` | `utfwin_ui` | 17 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00555060.cpp` |
| `0x00555210` | `sub_00555210` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00555210.cpp` |
| `0x0055C010` | `sub_0055C010` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055C010.cpp` |
| `0x0055D7F0` | `sub_0055D7F0` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055D7F0.cpp` |
| `0x0055D9A0` | `sub_0055D9A0` | `utfwin_ui` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055D9A0.cpp` |
| `0x0055DAB0` | `sub_0055DAB0` | `utfwin_ui` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055DAB0.cpp` |
| `0x0055DCB0` | `sub_0055DCB0` | `utfwin_ui` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055DCB0.cpp` |
| `0x0055DCD0` | `sub_0055DCD0` | `utfwin_ui` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055DCD0.cpp` |
| `0x0055DCF0` | `sub_0055DCF0` | `utfwin_ui` | `utfwin_ui` | 20 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0055DCF0.cpp` |
| `0x0055E320` | `sub_0055E320` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0055E320.cpp` |
| `0x005621A0` | `sub_005621A0` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005621A0.cpp` |
| `0x005651F0` | `sub_005651F0` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005651F0.cpp` |
| `0x00565570` | `sub_00565570` | `utfwin_ui` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00565570.cpp` |
| `0x00565700` | `sub_00565700` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00565700.cpp` |
| `0x00565730` | `sub_00565730` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00565730.cpp` |
| `0x00565A10` | `sub_00565A10` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00565A10.cpp` |
| `0x00565B40` | `sub_00565B40` | `utfwin_ui` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00565B40.cpp` |
| `0x00565F40` | `sub_00565F40` | `utfwin_ui` | `utfwin_ui` | 40 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00565F40.cpp` |
| `0x00565F70` | `sub_00565F70` | `utfwin_ui` | `utfwin_ui` | 11 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_00565F70.cpp` |
| `0x00565F80` | `sub_00565F80` | `utfwin_ui` | `utfwin_ui` | 32 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00565F80.cpp` |
| `0x00567820` | `sub_00567820` | `utfwin_ui` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00567820.cpp` |
| `0x00568080` | `sub_00568080` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00568080.cpp` |
| `0x005680A0` | `sub_005680A0` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005680A0.cpp` |
| `0x005680D0` | `sub_005680D0` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_005680D0.cpp` |
| `0x00568100` | `sub_00568100` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_00568100.cpp` |
| `0x005681E0` | `sub_005681E0` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_005681E0.cpp` |
| `0x005681F0` | `sub_005681F0` | `utfwin_ui` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005681F0.cpp` |
| `0x00568200` | `sub_00568200` | `utfwin_ui` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00568200.cpp` |
| `0x005688E0` | `sub_005688E0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005688E0.cpp` |
| `0x0056A730` | `sub_0056A730` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056A730.cpp` |
| `0x0056A8E0` | `sub_0056A8E0` | `utfwin_ui` | `utfwin_ui` | 31 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0056A8E0.cpp` |
| `0x0056A900` | `sub_0056A900` | `utfwin_ui` | `utfwin_ui` | 31 | `PURE C++` | `MATCH` | `src/utfwin_ui/sub_0056A900.cpp` |
| `0x0056AE00` | `sub_0056AE00` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056AE00.cpp` |
| `0x0056BCC0` | `sub_0056BCC0` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056BCC0.cpp` |
| `0x0056C2E0` | `sub_0056C2E0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056C2E0.cpp` |
| `0x0056CC90` | `sub_0056CC90` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056CC90.cpp` |
| `0x0056CCB0` | `sub_0056CCB0` | `utfwin_ui` | `utfwin_ui` | 22 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0056CCB0.cpp` |
| `0x0056CCD0` | `sub_0056CCD0` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0056CCD0.cpp` |
| `0x0056CD00` | `sub_0056CD00` | `utfwin_ui` | `utfwin_ui` | 36 | `BARRIER` | `MATCH` | `src/utfwin_ui/sub_0056CD00.cpp` |
| `0x0056CD60` | `sub_0056CD60` | `utfwin_ui` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056CD60.cpp` |
| `0x0056D780` | `sub_0056D780` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056D780.cpp` |
| `0x0056E7A0` | `sub_0056E7A0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056E7A0.cpp` |
| `0x0056F640` | `sub_0056F640` | `utfwin_ui` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056F640.cpp` |
| `0x0056F690` | `sub_0056F690` | `utfwin_ui` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_0056F690.cpp` |
| `0x0056F6B0` | `sub_0056F6B0` | `utfwin_ui` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_0056F6B0.cpp` |
| `0x0056F6D0` | `sub_0056F6D0` | `utfwin_ui` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_0056F6D0.cpp` |
| `0x0056FAF0` | `sub_0056FAF0` | `utfwin_ui` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0056FAF0.cpp` |
| `0x00570850` | `sub_00570850` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00570850.cpp` |
| `0x00570930` | `sub_00570930` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00570930.cpp` |
| `0x00570FA0` | `sub_00570FA0` | `anim_cas_gfx` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00570FA0.cpp` |
| `0x00571840` | `sub_00571840` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00571840.cpp` |
| `0x00571850` | `sub_00571850` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00571850.cpp` |
| `0x00571870` | `sub_00571870` | `anim_cas_gfx` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00571870.cpp` |
| `0x005718A0` | `sub_005718A0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005718A0.cpp` |
| `0x00571900` | `sub_00571900` | `anim_cas_gfx` | `anim_cas_gfx` | 69 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00571900.cpp` |
| `0x005719A0` | `sub_005719A0` | `anim_cas_gfx` | `anim_cas_gfx` | 33 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005719A0.cpp` |
| `0x00573300` | `sub_00573300` | `anim_cas_gfx` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_00573300.cpp` |
| `0x00573320` | `sub_00573320` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00573320.cpp` |
| `0x00573720` | `sub_00573720` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00573720.cpp` |
| `0x00574170` | `sub_00574170` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00574170.cpp` |
| `0x005741E0` | `sub_005741E0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_005741E0.cpp` |
| `0x005741F0` | `sub_005741F0` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005741F0.cpp` |
| `0x00574200` | `sub_00574200` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00574200.cpp` |
| `0x00574210` | `sub_00574210` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00574210.cpp` |
| `0x00574220` | `sub_00574220` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00574220.cpp` |
| `0x00574960` | `sub_00574960` | `anim_cas_gfx` | `anim_cas_gfx` | 33 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00574960.cpp` |
| `0x00574990` | `sub_00574990` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00574990.cpp` |
| `0x00575670` | `sub_00575670` | `anim_cas_gfx` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00575670.cpp` |
| `0x00575690` | `sub_00575690` | `anim_cas_gfx` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00575690.cpp` |
| `0x005756B0` | `sub_005756B0` | `anim_cas_gfx` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_005756B0.cpp` |
| `0x00576010` | `sub_00576010` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00576010.cpp` |
| `0x00576C90` | `sub_00576C90` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00576C90.cpp` |
| `0x00577060` | `sub_00577060` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00577060.cpp` |
| `0x005775D0` | `sub_005775D0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005775D0.cpp` |
| `0x005775E0` | `sub_005775E0` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005775E0.cpp` |
| `0x00578A00` | `sub_00578A00` | `anim_cas_gfx` | `unassigned` | 68 | `BARRIER` | `MATCH` | `src/unassigned/sub_00578A00.cpp` |
| `0x0057A680` | `sub_0057A680` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057A680.cpp` |
| `0x0057A690` | `sub_0057A690` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057A690.cpp` |
| `0x0057A6A0` | `sub_0057A6A0` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057A6A0.cpp` |
| `0x0057A6B0` | `sub_0057A6B0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057A6B0.cpp` |
| `0x0057A940` | `sub_0057A940` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057A940.cpp` |
| `0x0057AD10` | `sub_0057AD10` | `anim_cas_gfx` | `anim_cas_gfx` | 63 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0057AD10.cpp` |
| `0x0057BC10` | `sub_0057BC10` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057BC10.cpp` |
| `0x0057C760` | `sub_0057C760` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057C760.cpp` |
| `0x0057C770` | `sub_0057C770` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057C770.cpp` |
| `0x0057C780` | `sub_0057C780` | `anim_cas_gfx` | `anim_cas_gfx` | 35 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057C780.cpp` |
| `0x0057F280` | `sub_0057F280` | `anim_cas_gfx` | `anim_cas_gfx` | 11 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0057F280.cpp` |
| `0x0057F2E0` | `sub_0057F2E0` | `anim_cas_gfx` | `anim_cas_gfx` | 77 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F2E0.cpp` |
| `0x0057F420` | `sub_0057F420` | `anim_cas_gfx` | `anim_cas_gfx` | 77 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F420.cpp` |
| `0x0057F470` | `sub_0057F470` | `anim_cas_gfx` | `anim_cas_gfx` | 76 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F470.cpp` |
| `0x0057F4C0` | `sub_0057F4C0` | `anim_cas_gfx` | `anim_cas_gfx` | 68 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F4C0.cpp` |
| `0x0057F510` | `sub_0057F510` | `anim_cas_gfx` | `anim_cas_gfx` | 69 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F510.cpp` |
| `0x0057F560` | `sub_0057F560` | `anim_cas_gfx` | `anim_cas_gfx` | 90 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F560.cpp` |
| `0x0057F5C0` | `sub_0057F5C0` | `anim_cas_gfx` | `anim_cas_gfx` | 88 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F5C0.cpp` |
| `0x0057F620` | `sub_0057F620` | `anim_cas_gfx` | `anim_cas_gfx` | 80 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0057F620.cpp` |
| `0x0057FEA0` | `sub_0057FEA0` | `anim_cas_gfx` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_0057FEA0.cpp` |
| `0x0057FF00` | `sub_0057FF00` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0057FF00.cpp` |
| `0x00580100` | `sub_00580100` | `anim_cas_gfx` | `anim_cas_gfx` | 30 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00580100.cpp` |
| `0x00580120` | `sub_00580120` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00580120.cpp` |
| `0x00580130` | `sub_00580130` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580130.cpp` |
| `0x00580150` | `sub_00580150` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580150.cpp` |
| `0x00580170` | `sub_00580170` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580170.cpp` |
| `0x00580190` | `sub_00580190` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580190.cpp` |
| `0x005801B0` | `sub_005801B0` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_005801B0.cpp` |
| `0x005801D0` | `sub_005801D0` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_005801D0.cpp` |
| `0x005801F0` | `sub_005801F0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005801F0.cpp` |
| `0x00580200` | `sub_00580200` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00580200.cpp` |
| `0x005802B0` | `sub_005802B0` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_005802B0.cpp` |
| `0x00580420` | `sub_00580420` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580420.cpp` |
| `0x00580430` | `sub_00580430` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00580430.cpp` |
| `0x00580A70` | `sub_00580A70` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00580A70.cpp` |
| `0x00581100` | `sub_00581100` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00581100.cpp` |
| `0x00581890` | `sub_00581890` | `anim_cas_gfx` | `unassigned` | 56 | `BARRIER` | `MATCH` | `src/unassigned/sub_00581890.cpp` |
| `0x00581EE0` | `sub_00581EE0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00581EE0.cpp` |
| `0x00581F00` | `sub_00581F00` | `anim_cas_gfx` | `unassigned` | 52 | `PURE C++` | `MATCH` | `src/unassigned/sub_00581F00.cpp` |
| `0x00581FC0` | `sub_00581FC0` | `anim_cas_gfx` | `anim_cas_gfx` | 72 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00581FC0.cpp` |
| `0x00582520` | `sub_00582520` | `anim_cas_gfx` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00582520.cpp` |
| `0x00582540` | `sub_00582540` | `anim_cas_gfx` | `unassigned` | 39 | `PURE C++` | `MATCH` | `src/unassigned/sub_00582540.cpp` |
| `0x00582570` | `sub_00582570` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_00582570.cpp` |
| `0x00582660` | `sub_00582660` | `anim_cas_gfx` | `anim_cas_gfx` | 43 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00582660.cpp` |
| `0x00582690` | `sub_00582690` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00582690.cpp` |
| `0x005826B0` | `sub_005826B0` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_005826B0.cpp` |
| `0x00582820` | `sub_00582820` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00582820.cpp` |
| `0x00583BF0` | `sub_00583BF0` | `anim_cas_gfx` | `anim_cas_gfx` | 29 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00583BF0.cpp` |
| `0x00583C10` | `sub_00583C10` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00583C10.cpp` |
| `0x00583C40` | `sub_00583C40` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00583C40.cpp` |
| `0x00583E30` | `sub_00583E30` | `anim_cas_gfx` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00583E30.cpp` |
| `0x00583E60` | `sub_00583E60` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00583E60.cpp` |
| `0x00588770` | `sub_00588770` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00588770.cpp` |
| `0x00588780` | `sub_00588780` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00588780.cpp` |
| `0x00588790` | `sub_00588790` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00588790.cpp` |
| `0x005887D0` | `sub_005887D0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005887D0.cpp` |
| `0x005887E0` | `sub_005887E0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_005887E0.cpp` |
| `0x00588C90` | `sub_00588C90` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00588C90.cpp` |
| `0x00588DF0` | `sub_00588DF0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00588DF0.cpp` |
| `0x00588EA0` | `sub_00588EA0` | `anim_cas_gfx` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_00588EA0.cpp` |
| `0x00589040` | `sub_00589040` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00589040.cpp` |
| `0x00589410` | `sub_00589410` | `anim_cas_gfx` | `anim_cas_gfx` | 46 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00589410.cpp` |
| `0x00589440` | `sub_00589440` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00589440.cpp` |
| `0x00589540` | `sub_00589540` | `anim_cas_gfx` | `unassigned` | 46 | `BARRIER` | `MATCH` | `src/unassigned/sub_00589540.cpp` |
| `0x005895C0` | `sub_005895C0` | `anim_cas_gfx` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_005895C0.cpp` |
| `0x00589610` | `sub_00589610` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00589610.cpp` |
| `0x00589F10` | `sub_00589F10` | `anim_cas_gfx` | `anim_cas_gfx` | 56 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00589F10.cpp` |
| `0x0058A050` | `sub_0058A050` | `anim_cas_gfx` | `anim_cas_gfx` | 50 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0058A050.cpp` |
| `0x0058AD60` | `sub_0058AD60` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0058AD60.cpp` |
| `0x0058B2F0` | `sub_0058B2F0` | `anim_cas_gfx` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058B2F0.cpp` |
| `0x0058B430` | `sub_0058B430` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058B430.cpp` |
| `0x0058B880` | `sub_0058B880` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058B880.cpp` |
| `0x0058B890` | `sub_0058B890` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058B890.cpp` |
| `0x0058DA90` | `sub_0058DA90` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058DA90.cpp` |
| `0x0058DB80` | `sub_0058DB80` | `anim_cas_gfx` | `anim_cas_gfx` | 67 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0058DB80.cpp` |
| `0x0058E330` | `sub_0058E330` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058E330.cpp` |
| `0x0058E340` | `sub_0058E340` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058E340.cpp` |
| `0x0058E3F0` | `sub_0058E3F0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058E3F0.cpp` |
| `0x0058E400` | `sub_0058E400` | `anim_cas_gfx` | `anim_cas_gfx` | 29 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0058E400.cpp` |
| `0x0058EE50` | `sub_0058EE50` | `anim_cas_gfx` | `anim_cas_gfx` | 106 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0058EE50.cpp` |
| `0x0058F7E0` | `sub_0058F7E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0058F7E0.cpp` |
| `0x00592E80` | `sub_00592E80` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00592E80.cpp` |
| `0x00593280` | `sub_00593280` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00593280.cpp` |
| `0x005934C0` | `sub_005934C0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005934C0.cpp` |
| `0x00593550` | `sub_00593550` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00593550.cpp` |
| `0x00593D40` | `sub_00593D40` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00593D40.cpp` |
| `0x00593F20` | `sub_00593F20` | `anim_cas_gfx` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_00593F20.cpp` |
| `0x00594030` | `sub_00594030` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00594030.cpp` |
| `0x00594050` | `sub_00594050` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00594050.cpp` |
| `0x00594060` | `sub_00594060` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00594060.cpp` |
| `0x00594070` | `sub_00594070` | `anim_cas_gfx` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_00594070.cpp` |
| `0x00594130` | `sub_00594130` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00594130.cpp` |
| `0x00594210` | `sub_00594210` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00594210.cpp` |
| `0x005946F0` | `sub_005946F0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_005946F0.cpp` |
| `0x00594700` | `sub_00594700` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00594700.cpp` |
| `0x00594C30` | `sub_00594C30` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00594C30.cpp` |
| `0x00598680` | `sub_00598680` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00598680.cpp` |
| `0x005986B0` | `sub_005986B0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_005986B0.cpp` |
| `0x005987C0` | `sub_005987C0` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005987C0.cpp` |
| `0x00598870` | `sub_00598870` | `anim_cas_gfx` | `anim_cas_gfx` | 56 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00598870.cpp` |
| `0x00598F90` | `sub_00598F90` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00598F90.cpp` |
| `0x00599160` | `sub_00599160` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00599160.cpp` |
| `0x00599420` | `sub_00599420` | `anim_cas_gfx` | `anim_cas_gfx` | 59 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00599420.cpp` |
| `0x005994E0` | `sub_005994E0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_005994E0.cpp` |
| `0x005995A0` | `sub_005995A0` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005995A0.cpp` |
| `0x0059AB90` | `sub_0059AB90` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0059AB90.cpp` |
| `0x0059ADA0` | `sub_0059ADA0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059ADA0.cpp` |
| `0x0059B030` | `sub_0059B030` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059B030.cpp` |
| `0x0059CD50` | `sub_0059CD50` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059CD50.cpp` |
| `0x0059D500` | `sub_0059D500` | `anim_cas_gfx` | `anim_cas_gfx` | 81 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0059D500.cpp` |
| `0x0059D6C0` | `sub_0059D6C0` | `anim_cas_gfx` | `unassigned` | 241 | `BARRIER` | `MATCH` | `src/unassigned/sub_0059D6C0.cpp` |
| `0x0059D7C0` | `sub_0059D7C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059D7C0.cpp` |
| `0x0059EB30` | `sub_0059EB30` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0059EB30.cpp` |
| `0x0059EB80` | `sub_0059EB80` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059EB80.cpp` |
| `0x0059ECC0` | `sub_0059ECC0` | `anim_cas_gfx` | `unassigned` | 32 | `BARRIER` | `MATCH` | `src/unassigned/sub_0059ECC0.cpp` |
| `0x0059F5E0` | `sub_0059F5E0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059F5E0.cpp` |
| `0x0059F730` | `sub_0059F730` | `anim_cas_gfx` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059F730.cpp` |
| `0x0059F830` | `sub_0059F830` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_0059F830.cpp` |
| `0x005A00A0` | `sub_005A00A0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A00A0.cpp` |
| `0x005A00B0` | `sub_005A00B0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A00B0.cpp` |
| `0x005A0430` | `sub_005A0430` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A0430.cpp` |
| `0x005A11D0` | `sub_005A11D0` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005A11D0.cpp` |
| `0x005A2080` | `sub_005A2080` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A2080.cpp` |
| `0x005A2800` | `sub_005A2800` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A2800.cpp` |
| `0x005A34C0` | `sub_005A34C0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A34C0.cpp` |
| `0x005A34F0` | `sub_005A34F0` | `anim_cas_gfx` | `unassigned` | 90 | `BARRIER` | `MATCH` | `src/unassigned/sub_005A34F0.cpp` |
| `0x005A3EA0` | `sub_005A3EA0` | `anim_cas_gfx` | `anim_cas_gfx` | 64 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A3EA0.cpp` |
| `0x005A4BD0` | `sub_005A4BD0` | `anim_cas_gfx` | `anim_cas_gfx` | 90 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A4BD0.cpp` |
| `0x005A5120` | `sub_005A5120` | `anim_cas_gfx` | `anim_cas_gfx` | 41 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A5120.cpp` |
| `0x005A5790` | `sub_005A5790` | `anim_cas_gfx` | `anim_cas_gfx` | 53 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A5790.cpp` |
| `0x005A5810` | `sub_005A5810` | `anim_cas_gfx` | `anim_cas_gfx` | 68 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A5810.cpp` |
| `0x005A6150` | `sub_005A6150` | `anim_cas_gfx` | `anim_cas_gfx` | 53 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A6150.cpp` |
| `0x005A6220` | `sub_005A6220` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A6220.cpp` |
| `0x005A6260` | `sub_005A6260` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A6260.cpp` |
| `0x005A6370` | `sub_005A6370` | `anim_cas_gfx` | `anim_cas_gfx` | 57 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A6370.cpp` |
| `0x005A65A0` | `sub_005A65A0` | `anim_cas_gfx` | `anim_cas_gfx` | 53 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A65A0.cpp` |
| `0x005A68F0` | `sub_005A68F0` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005A68F0.cpp` |
| `0x005A70E0` | `sub_005A70E0` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A70E0.cpp` |
| `0x005A8DA0` | `sub_005A8DA0` | `anim_cas_gfx` | `unassigned` | 59 | `BARRIER` | `MATCH` | `src/unassigned/sub_005A8DA0.cpp` |
| `0x005A9BE0` | `sub_005A9BE0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005A9BE0.cpp` |
| `0x005A9C00` | `sub_005A9C00` | `anim_cas_gfx` | `unassigned` | 45 | `BARRIER` | `MATCH` | `src/unassigned/sub_005A9C00.cpp` |
| `0x005AC9C0` | `sub_005AC9C0` | `anim_cas_gfx` | `anim_cas_gfx` | 58 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005AC9C0.cpp` |
| `0x005AD420` | `sub_005AD420` | `anim_cas_gfx` | `anim_cas_gfx` | 61 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005AD420.cpp` |
| `0x005AD5D0` | `sub_005AD5D0` | `anim_cas_gfx` | `anim_cas_gfx` | 59 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005AD5D0.cpp` |
| `0x005AE140` | `sub_005AE140` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005AE140.cpp` |
| `0x005AE410` | `sub_005AE410` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_005AE410.cpp` |
| `0x005AEEA0` | `sub_005AEEA0` | `anim_cas_gfx` | `anim_cas_gfx` | 30 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005AEEA0.cpp` |
| `0x005AF110` | `sub_005AF110` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005AF110.cpp` |
| `0x005B07A0` | `sub_005B07A0` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B07A0.cpp` |
| `0x005B0EF0` | `sub_005B0EF0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B0EF0.cpp` |
| `0x005B47E0` | `sub_005B47E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B47E0.cpp` |
| `0x005B5760` | `sub_005B5760` | `anim_cas_gfx` | `unassigned` | 84 | `BARRIER` | `MATCH` | `src/unassigned/sub_005B5760.cpp` |
| `0x005B57D0` | `sub_005B57D0` | `anim_cas_gfx` | `unassigned` | 84 | `BARRIER` | `MATCH` | `src/unassigned/sub_005B57D0.cpp` |
| `0x005B5840` | `sub_005B5840` | `anim_cas_gfx` | `unassigned` | 84 | `BARRIER` | `MATCH` | `src/unassigned/sub_005B5840.cpp` |
| `0x005B6C20` | `sub_005B6C20` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005B6C20.cpp` |
| `0x005B6C30` | `sub_005B6C30` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005B6C30.cpp` |
| `0x005B7830` | `sub_005B7830` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B7830.cpp` |
| `0x005B7DD0` | `sub_005B7DD0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B7DD0.cpp` |
| `0x005B7FA0` | `sub_005B7FA0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B7FA0.cpp` |
| `0x005B7FC0` | `sub_005B7FC0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B7FC0.cpp` |
| `0x005B7FE0` | `sub_005B7FE0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005B7FE0.cpp` |
| `0x005BC490` | `sub_005BC490` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BC490.cpp` |
| `0x005BCAC0` | `sub_005BCAC0` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005BCAC0.cpp` |
| `0x005BD0C0` | `sub_005BD0C0` | `anim_cas_gfx` | `unassigned` | 64 | `BARRIER` | `MATCH` | `src/unassigned/sub_005BD0C0.cpp` |
| `0x005BD160` | `sub_005BD160` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005BD160.cpp` |
| `0x005BDE40` | `sub_005BDE40` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005BDE40.cpp` |
| `0x005BDEE0` | `sub_005BDEE0` | `anim_cas_gfx` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_005BDEE0.cpp` |
| `0x005BE0C0` | `sub_005BE0C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BE0C0.cpp` |
| `0x005BE1C0` | `sub_005BE1C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BE1C0.cpp` |
| `0x005BE570` | `sub_005BE570` | `anim_cas_gfx` | `anim_cas_gfx` | 36 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005BE570.cpp` |
| `0x005BE7B0` | `sub_005BE7B0` | `anim_cas_gfx` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_005BE7B0.cpp` |
| `0x005BF260` | `sub_005BF260` | `anim_cas_gfx` | `unassigned` | 111 | `BARRIER` | `MATCH` | `src/unassigned/sub_005BF260.cpp` |
| `0x005BFB90` | `sub_005BFB90` | `anim_cas_gfx` | `anim_cas_gfx` | 3 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005BFB90.cpp` |
| `0x005BFBA0` | `sub_005BFBA0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BFBA0.cpp` |
| `0x005BFF50` | `sub_005BFF50` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BFF50.cpp` |
| `0x005BFF70` | `sub_005BFF70` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BFF70.cpp` |
| `0x005BFF90` | `sub_005BFF90` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005BFF90.cpp` |
| `0x005C0430` | `sub_005C0430` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C0430.cpp` |
| `0x005C0580` | `sub_005C0580` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C0580.cpp` |
| `0x005C0820` | `sub_005C0820` | `anim_cas_gfx` | `unassigned` | 93 | `BARRIER` | `MATCH` | `src/unassigned/sub_005C0820.cpp` |
| `0x005C32D0` | `sub_005C32D0` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005C32D0.cpp` |
| `0x005C3C10` | `sub_005C3C10` | `anim_cas_gfx` | `anim_cas_gfx` | 52 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005C3C10.cpp` |
| `0x005C4700` | `sub_005C4700` | `anim_cas_gfx` | `anim_cas_gfx` | 75 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005C4700.cpp` |
| `0x005C4BF0` | `sub_005C4BF0` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005C4BF0.cpp` |
| `0x005C5050` | `sub_005C5050` | `anim_cas_gfx` | `unassigned` | 103 | `BARRIER` | `MATCH` | `src/unassigned/sub_005C5050.cpp` |
| `0x005C50C0` | `sub_005C50C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C50C0.cpp` |
| `0x005C5130` | `sub_005C5130` | `anim_cas_gfx` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C5130.cpp` |
| `0x005C5160` | `sub_005C5160` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C5160.cpp` |
| `0x005C51A0` | `sub_005C51A0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C51A0.cpp` |
| `0x005C51E0` | `sub_005C51E0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C51E0.cpp` |
| `0x005C6300` | `sub_005C6300` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C6300.cpp` |
| `0x005C6CF0` | `sub_005C6CF0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C6CF0.cpp` |
| `0x005C7040` | `sub_005C7040` | `anim_cas_gfx` | `unassigned` | 86 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C7040.cpp` |
| `0x005C7140` | `sub_005C7140` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C7140.cpp` |
| `0x005C8500` | `sub_005C8500` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C8500.cpp` |
| `0x005C8520` | `sub_005C8520` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005C8520.cpp` |
| `0x005C85E0` | `sub_005C85E0` | `anim_cas_gfx` | `unassigned` | 51 | `BARRIER` | `MATCH` | `src/unassigned/sub_005C85E0.cpp` |
| `0x005C9480` | `sub_005C9480` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005C9480.cpp` |
| `0x005C9590` | `sub_005C9590` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005C9590.cpp` |
| `0x005C95A0` | `sub_005C95A0` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005C95A0.cpp` |
| `0x005C9C90` | `sub_005C9C90` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005C9C90.cpp` |
| `0x005C9D50` | `sub_005C9D50` | `anim_cas_gfx` | `anim_cas_gfx` | 54 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005C9D50.cpp` |
| `0x005CA450` | `sub_005CA450` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005CA450.cpp` |
| `0x005CA4E0` | `sub_005CA4E0` | `anim_cas_gfx` | `unassigned` | 89 | `BARRIER` | `MATCH` | `src/unassigned/sub_005CA4E0.cpp` |
| `0x005CA540` | `sub_005CA540` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005CA540.cpp` |
| `0x005CEA40` | `sub_005CEA40` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_005CEA40.cpp` |
| `0x005D2610` | `sub_005D2610` | `anim_cas_gfx` | `unassigned` | 192 | `BARRIER` | `MATCH` | `src/unassigned/sub_005D2610.cpp` |
| `0x005D3C30` | `sub_005D3C30` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005D3C30.cpp` |
| `0x005D96E0` | `sub_005D96E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005D96E0.cpp` |
| `0x005DB1D0` | `sub_005DB1D0` | `anim_cas_gfx` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DB1D0.cpp` |
| `0x005DB200` | `sub_005DB200` | `anim_cas_gfx` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DB200.cpp` |
| `0x005DE360` | `sub_005DE360` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DE360.cpp` |
| `0x005DEBA0` | `sub_005DEBA0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DEBA0.cpp` |
| `0x005DF440` | `sub_005DF440` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DF440.cpp` |
| `0x005DF7A0` | `sub_005DF7A0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005DF7A0.cpp` |
| `0x005DFCD0` | `sub_005DFCD0` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005DFCD0.cpp` |
| `0x005DFCF0` | `sub_005DFCF0` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005DFCF0.cpp` |
| `0x005DFD10` | `sub_005DFD10` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005DFD10.cpp` |
| `0x005DFD30` | `sub_005DFD30` | `anim_cas_gfx` | `anim_cas_gfx` | 3 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005DFD30.cpp` |
| `0x005E0160` | `sub_005E0160` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005E0160.cpp` |
| `0x005E0170` | `sub_005E0170` | `anim_cas_gfx` | `anim_cas_gfx` | 32 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005E0170.cpp` |
| `0x005E0380` | `sub_005E0380` | `anim_cas_gfx` | `anim_cas_gfx` | 56 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E0380.cpp` |
| `0x005E11D0` | `sub_005E11D0` | `anim_cas_gfx` | `anim_cas_gfx` | 62 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E11D0.cpp` |
| `0x005E2E40` | `sub_005E2E40` | `anim_cas_gfx` | `anim_cas_gfx` | 139 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E2E40.cpp` |
| `0x005E4E50` | `sub_005E4E50` | `anim_cas_gfx` | `anim_cas_gfx` | 36 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E4E50.cpp` |
| `0x005E4F80` | `sub_005E4F80` | `anim_cas_gfx` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_005E4F80.cpp` |
| `0x005E5170` | `sub_005E5170` | `anim_cas_gfx` | `anim_cas_gfx` | 71 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E5170.cpp` |
| `0x005E5430` | `sub_005E5430` | `anim_cas_gfx` | `anim_cas_gfx` | 82 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005E5430.cpp` |
| `0x005E5DE0` | `sub_005E5DE0` | `anim_cas_gfx` | `anim_cas_gfx` | 52 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005E5DE0.cpp` |
| `0x005E77B0` | `sub_005E77B0` | `anim_cas_gfx` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_005E77B0.cpp` |
| `0x005E7810` | `sub_005E7810` | `anim_cas_gfx` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_005E7810.cpp` |
| `0x005E7850` | `sub_005E7850` | `anim_cas_gfx` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_005E7850.cpp` |
| `0x005E78B0` | `sub_005E78B0` | `anim_cas_gfx` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_005E78B0.cpp` |
| `0x005E7A00` | `sub_005E7A00` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005E7A00.cpp` |
| `0x005EB7C0` | `sub_005EB7C0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005EB7C0.cpp` |
| `0x005EC000` | `sub_005EC000` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005EC000.cpp` |
| `0x005EEB70` | `sub_005EEB70` | `anim_cas_gfx` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_005EEB70.cpp` |
| `0x005F1620` | `sub_005F1620` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F1620.cpp` |
| `0x005F21A0` | `sub_005F21A0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F21A0.cpp` |
| `0x005F23B0` | `sub_005F23B0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F23B0.cpp` |
| `0x005F23D0` | `sub_005F23D0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F23D0.cpp` |
| `0x005F2430` | `sub_005F2430` | `anim_cas_gfx` | `unassigned` | 88 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F2430.cpp` |
| `0x005F30F0` | `sub_005F30F0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F30F0.cpp` |
| `0x005F3D30` | `sub_005F3D30` | `anim_cas_gfx` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3D30.cpp` |
| `0x005F3DA0` | `sub_005F3DA0` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3DA0.cpp` |
| `0x005F3DC0` | `sub_005F3DC0` | `anim_cas_gfx` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3DC0.cpp` |
| `0x005F3DE0` | `sub_005F3DE0` | `anim_cas_gfx` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3DE0.cpp` |
| `0x005F3E00` | `sub_005F3E00` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3E00.cpp` |
| `0x005F3E20` | `sub_005F3E20` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3E20.cpp` |
| `0x005F3E40` | `sub_005F3E40` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3E40.cpp` |
| `0x005F3E60` | `sub_005F3E60` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3E60.cpp` |
| `0x005F3E80` | `sub_005F3E80` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3E80.cpp` |
| `0x005F3EA0` | `sub_005F3EA0` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3EA0.cpp` |
| `0x005F3F10` | `sub_005F3F10` | `anim_cas_gfx` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_005F3F10.cpp` |
| `0x005F7430` | `sub_005F7430` | `anim_cas_gfx` | `anim_cas_gfx` | 86 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005F7430.cpp` |
| `0x005F7490` | `sub_005F7490` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F7490.cpp` |
| `0x005F74A0` | `sub_005F74A0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F74A0.cpp` |
| `0x005F74B0` | `sub_005F74B0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F74B0.cpp` |
| `0x005F7D40` | `sub_005F7D40` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_005F7D40.cpp` |
| `0x005F7D50` | `sub_005F7D50` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005F7D50.cpp` |
| `0x005F7E20` | `sub_005F7E20` | `anim_cas_gfx` | `anim_cas_gfx` | 33 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005F7E20.cpp` |
| `0x005FAA00` | `sub_005FAA00` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FAA00.cpp` |
| `0x005FB690` | `sub_005FB690` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FB690.cpp` |
| `0x005FB6B0` | `sub_005FB6B0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FB6B0.cpp` |
| `0x005FB6D0` | `sub_005FB6D0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FB6D0.cpp` |
| `0x005FBE20` | `sub_005FBE20` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005FBE20.cpp` |
| `0x005FC8D0` | `sub_005FC8D0` | `anim_cas_gfx` | `unassigned` | 157 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FC8D0.cpp` |
| `0x005FC970` | `sub_005FC970` | `anim_cas_gfx` | `unassigned` | 81 | `BARRIER` | `MATCH` | `src/unassigned/sub_005FC970.cpp` |
| `0x005FCA20` | `sub_005FCA20` | `anim_cas_gfx` | `anim_cas_gfx` | 165 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005FCA20.cpp` |
| `0x005FCAD0` | `sub_005FCAD0` | `anim_cas_gfx` | `anim_cas_gfx` | 66 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_005FCAD0.cpp` |
| `0x005FE250` | `sub_005FE250` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FE250.cpp` |
| `0x005FE2A0` | `sub_005FE2A0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FE2A0.cpp` |
| `0x005FE3C0` | `sub_005FE3C0` | `anim_cas_gfx` | `anim_cas_gfx` | 36 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005FE3C0.cpp` |
| `0x005FE500` | `sub_005FE500` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_005FE500.cpp` |
| `0x005FE570` | `sub_005FE570` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FE570.cpp` |
| `0x005FF650` | `sub_005FF650` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FF650.cpp` |
| `0x005FFE80` | `sub_005FFE80` | `anim_cas_gfx` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_005FFE80.cpp` |
| `0x006003D0` | `sub_006003D0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_006003D0.cpp` |
| `0x00600560` | `sub_00600560` | `anim_cas_gfx` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00600560.cpp` |
| `0x00601AF0` | `sub_00601AF0` | `anim_cas_gfx` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00601AF0.cpp` |
| `0x00601E90` | `sub_00601E90` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00601E90.cpp` |
| `0x00601EA0` | `sub_00601EA0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00601EA0.cpp` |
| `0x00602670` | `sub_00602670` | `anim_cas_gfx` | `anim_cas_gfx` | 73 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00602670.cpp` |
| `0x00605CE0` | `sub_00605CE0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00605CE0.cpp` |
| `0x006079C0` | `sub_006079C0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006079C0.cpp` |
| `0x006079D0` | `sub_006079D0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006079D0.cpp` |
| `0x00607C30` | `sub_00607C30` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00607C30.cpp` |
| `0x0060A2E0` | `sub_0060A2E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060A2E0.cpp` |
| `0x0060AE00` | `sub_0060AE00` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060AE00.cpp` |
| `0x0060AE10` | `sub_0060AE10` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060AE10.cpp` |
| `0x0060AE20` | `sub_0060AE20` | `anim_cas_gfx` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060AE20.cpp` |
| `0x0060B070` | `sub_0060B070` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060B070.cpp` |
| `0x0060B990` | `sub_0060B990` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060B990.cpp` |
| `0x0060E2C0` | `sub_0060E2C0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060E2C0.cpp` |
| `0x0060E2D0` | `sub_0060E2D0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060E2D0.cpp` |
| `0x0060E540` | `sub_0060E540` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060E540.cpp` |
| `0x0060E6A0` | `sub_0060E6A0` | `anim_cas_gfx` | `anim_cas_gfx` | 30 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060E6A0.cpp` |
| `0x0060E6C0` | `sub_0060E6C0` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060E6C0.cpp` |
| `0x0060E6F0` | `sub_0060E6F0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060E6F0.cpp` |
| `0x0060E720` | `sub_0060E720` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060E720.cpp` |
| `0x0060E7A0` | `sub_0060E7A0` | `anim_cas_gfx` | `anim_cas_gfx` | 81 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060E7A0.cpp` |
| `0x0060E840` | `sub_0060E840` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060E840.cpp` |
| `0x0060EC40` | `sub_0060EC40` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060EC40.cpp` |
| `0x0060EE30` | `sub_0060EE30` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060EE30.cpp` |
| `0x0060EE40` | `sub_0060EE40` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060EE40.cpp` |
| `0x0060EED0` | `sub_0060EED0` | `anim_cas_gfx` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060EED0.cpp` |
| `0x0060EEF0` | `sub_0060EEF0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060EEF0.cpp` |
| `0x0060F1C0` | `sub_0060F1C0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F1C0.cpp` |
| `0x0060F5D0` | `sub_0060F5D0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F5D0.cpp` |
| `0x0060F5E0` | `sub_0060F5E0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F5E0.cpp` |
| `0x0060F670` | `sub_0060F670` | `anim_cas_gfx` | `anim_cas_gfx` | 39 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F670.cpp` |
| `0x0060F6A0` | `sub_0060F6A0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F6A0.cpp` |
| `0x0060F6E0` | `sub_0060F6E0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F6E0.cpp` |
| `0x0060F6F0` | `sub_0060F6F0` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F6F0.cpp` |
| `0x0060F700` | `sub_0060F700` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F700.cpp` |
| `0x0060F730` | `sub_0060F730` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F730.cpp` |
| `0x0060F740` | `sub_0060F740` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F740.cpp` |
| `0x0060F750` | `sub_0060F750` | `anim_cas_gfx` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F750.cpp` |
| `0x0060F770` | `sub_0060F770` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F770.cpp` |
| `0x0060F7B0` | `sub_0060F7B0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F7B0.cpp` |
| `0x0060F7C0` | `sub_0060F7C0` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F7C0.cpp` |
| `0x0060F7E0` | `sub_0060F7E0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F7E0.cpp` |
| `0x0060F830` | `sub_0060F830` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F830.cpp` |
| `0x0060F840` | `sub_0060F840` | `anim_cas_gfx` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_0060F840.cpp` |
| `0x0060F8A0` | `sub_0060F8A0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F8A0.cpp` |
| `0x0060F920` | `sub_0060F920` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F920.cpp` |
| `0x0060F940` | `sub_0060F940` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060F940.cpp` |
| `0x0060F990` | `sub_0060F990` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F990.cpp` |
| `0x0060F9B0` | `sub_0060F9B0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F9B0.cpp` |
| `0x0060F9D0` | `sub_0060F9D0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F9D0.cpp` |
| `0x0060F9F0` | `sub_0060F9F0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060F9F0.cpp` |
| `0x0060FA50` | `sub_0060FA50` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0060FA50.cpp` |
| `0x0060FE30` | `sub_0060FE30` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0060FE30.cpp` |
| `0x00610370` | `sub_00610370` | `anim_cas_gfx` | `anim_cas_gfx` | 32 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00610370.cpp` |
| `0x00610390` | `sub_00610390` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00610390.cpp` |
| `0x00610650` | `sub_00610650` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00610650.cpp` |
| `0x00611760` | `sub_00611760` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00611760.cpp` |
| `0x00611810` | `sub_00611810` | `anim_cas_gfx` | `anim_cas_gfx` | 84 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611810.cpp` |
| `0x006118A0` | `sub_006118A0` | `anim_cas_gfx` | `anim_cas_gfx` | 84 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006118A0.cpp` |
| `0x006119E0` | `sub_006119E0` | `anim_cas_gfx` | `anim_cas_gfx` | 5 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006119E0.cpp` |
| `0x00611A60` | `sub_00611A60` | `anim_cas_gfx` | `anim_cas_gfx` | 84 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611A60.cpp` |
| `0x00611AC0` | `sub_00611AC0` | `anim_cas_gfx` | `anim_cas_gfx` | 84 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611AC0.cpp` |
| `0x00611BB0` | `sub_00611BB0` | `anim_cas_gfx` | `anim_cas_gfx` | 42 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00611BB0.cpp` |
| `0x00611BE0` | `sub_00611BE0` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611BE0.cpp` |
| `0x00611E20` | `sub_00611E20` | `anim_cas_gfx` | `anim_cas_gfx` | 58 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611E20.cpp` |
| `0x00611E60` | `sub_00611E60` | `anim_cas_gfx` | `anim_cas_gfx` | 58 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00611E60.cpp` |
| `0x00612540` | `sub_00612540` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00612540.cpp` |
| `0x00613EE0` | `sub_00613EE0` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00613EE0.cpp` |
| `0x00613F00` | `sub_00613F00` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00613F00.cpp` |
| `0x00613F10` | `sub_00613F10` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00613F10.cpp` |
| `0x00613F30` | `sub_00613F30` | `anim_cas_gfx` | `anim_cas_gfx` | 41 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00613F30.cpp` |
| `0x00615A90` | `sub_00615A90` | `anim_cas_gfx` | `anim_cas_gfx` | 36 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00615A90.cpp` |
| `0x00615AC0` | `sub_00615AC0` | `anim_cas_gfx` | `anim_cas_gfx` | 49 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00615AC0.cpp` |
| `0x00615B00` | `sub_00615B00` | `anim_cas_gfx` | `anim_cas_gfx` | 49 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00615B00.cpp` |
| `0x00616B90` | `sub_00616B90` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00616B90.cpp` |
| `0x00616C10` | `sub_00616C10` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00616C10.cpp` |
| `0x00616E30` | `sub_00616E30` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00616E30.cpp` |
| `0x00616FC0` | `sub_00616FC0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00616FC0.cpp` |
| `0x00616FD0` | `sub_00616FD0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00616FD0.cpp` |
| `0x00617050` | `sub_00617050` | `anim_cas_gfx` | `anim_cas_gfx` | 104 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00617050.cpp` |
| `0x006173E0` | `sub_006173E0` | `anim_cas_gfx` | `anim_cas_gfx` | 92 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006173E0.cpp` |
| `0x00617780` | `sub_00617780` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00617780.cpp` |
| `0x00617790` | `sub_00617790` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00617790.cpp` |
| `0x006177B0` | `sub_006177B0` | `anim_cas_gfx` | `anim_cas_gfx` | 30 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006177B0.cpp` |
| `0x00617870` | `sub_00617870` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00617870.cpp` |
| `0x00617A60` | `sub_00617A60` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00617A60.cpp` |
| `0x00617AF0` | `sub_00617AF0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00617AF0.cpp` |
| `0x006180F0` | `sub_006180F0` | `anim_cas_gfx` | `anim_cas_gfx` | 895 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006180F0.cpp` |
| `0x00618480` | `sub_00618480` | `anim_cas_gfx` | `unassigned` | 41 | `BARRIER` | `MATCH` | `src/unassigned/sub_00618480.cpp` |
| `0x00618DB0` | `sub_00618DB0` | `anim_cas_gfx` | `anim_cas_gfx` | 55 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00618DB0.cpp` |
| `0x00619A90` | `sub_00619A90` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00619A90.cpp` |
| `0x00619DF0` | `sub_00619DF0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00619DF0.cpp` |
| `0x00619E10` | `sub_00619E10` | `anim_cas_gfx` | `anim_cas_gfx` | 82 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00619E10.cpp` |
| `0x00619EF0` | `sub_00619EF0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00619EF0.cpp` |
| `0x0061A220` | `sub_0061A220` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_0061A220.cpp` |
| `0x0061A510` | `sub_0061A510` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0061A510.cpp` |
| `0x0061A520` | `sub_0061A520` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0061A520.cpp` |
| `0x0061AD00` | `sub_0061AD00` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0061AD00.cpp` |
| `0x0061AEC0` | `sub_0061AEC0` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0061AEC0.cpp` |
| `0x0061B520` | `sub_0061B520` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0061B520.cpp` |
| `0x0061BA00` | `sub_0061BA00` | `anim_cas_gfx` | `unassigned` | 40 | `BARRIER` | `MATCH` | `src/unassigned/sub_0061BA00.cpp` |
| `0x0061EB20` | `sub_0061EB20` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0061EB20.cpp` |
| `0x0061EBD0` | `sub_0061EBD0` | `anim_cas_gfx` | `anim_cas_gfx` | 46 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0061EBD0.cpp` |
| `0x0061ECF0` | `sub_0061ECF0` | `anim_cas_gfx` | `anim_cas_gfx` | 30 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0061ECF0.cpp` |
| `0x0061EE60` | `sub_0061EE60` | `anim_cas_gfx` | `unassigned` | 45 | `PURE C++` | `MATCH` | `src/unassigned/sub_0061EE60.cpp` |
| `0x00620C80` | `sub_00620C80` | `anim_cas_gfx` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620C80.cpp` |
| `0x00620CD0` | `sub_00620CD0` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620CD0.cpp` |
| `0x00620CE0` | `sub_00620CE0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620CE0.cpp` |
| `0x00620CF0` | `sub_00620CF0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620CF0.cpp` |
| `0x00620D10` | `sub_00620D10` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620D10.cpp` |
| `0x00620E20` | `sub_00620E20` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00620E20.cpp` |
| `0x006243D0` | `sub_006243D0` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006243D0.cpp` |
| `0x00624450` | `sub_00624450` | `anim_cas_gfx` | `anim_cas_gfx` | 5 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00624450.cpp` |
| `0x006244D0` | `sub_006244D0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006244D0.cpp` |
| `0x00624520` | `sub_00624520` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624520.cpp` |
| `0x00624580` | `sub_00624580` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624580.cpp` |
| `0x00624620` | `sub_00624620` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624620.cpp` |
| `0x006248F0` | `sub_006248F0` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006248F0.cpp` |
| `0x00624DD0` | `sub_00624DD0` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624DD0.cpp` |
| `0x00624E30` | `sub_00624E30` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624E30.cpp` |
| `0x00624E80` | `sub_00624E80` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624E80.cpp` |
| `0x00624EF0` | `sub_00624EF0` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624EF0.cpp` |
| `0x00624F30` | `sub_00624F30` | `anim_cas_gfx` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_00624F30.cpp` |
| `0x00625050` | `sub_00625050` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00625050.cpp` |
| `0x006250C0` | `sub_006250C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006250C0.cpp` |
| `0x00625120` | `sub_00625120` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00625120.cpp` |
| `0x00625400` | `sub_00625400` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00625400.cpp` |
| `0x00625420` | `sub_00625420` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00625420.cpp` |
| `0x00625440` | `sub_00625440` | `anim_cas_gfx` | `anim_cas_gfx` | 55 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00625440.cpp` |
| `0x00625540` | `sub_00625540` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00625540.cpp` |
| `0x00625600` | `sub_00625600` | `anim_cas_gfx` | `anim_cas_gfx` | 73 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00625600.cpp` |
| `0x00625870` | `sub_00625870` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00625870.cpp` |
| `0x00625890` | `sub_00625890` | `anim_cas_gfx` | `anim_cas_gfx` | 91 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00625890.cpp` |
| `0x006261F0` | `sub_006261F0` | `anim_cas_gfx` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_006261F0.cpp` |
| `0x00626220` | `sub_00626220` | `anim_cas_gfx` | `unassigned` | 10 | `BARRIER` | `MATCH` | `src/unassigned/sub_00626220.cpp` |
| `0x00626270` | `sub_00626270` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00626270.cpp` |
| `0x00626380` | `sub_00626380` | `anim_cas_gfx` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_00626380.cpp` |
| `0x00626EC0` | `sub_00626EC0` | `anim_cas_gfx` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_00626EC0.cpp` |
| `0x00627190` | `sub_00627190` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00627190.cpp` |
| `0x00628A40` | `sub_00628A40` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00628A40.cpp` |
| `0x006298B0` | `sub_006298B0` | `anim_cas_gfx` | `anim_cas_gfx` | 58 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006298B0.cpp` |
| `0x006298F0` | `sub_006298F0` | `anim_cas_gfx` | `anim_cas_gfx` | 85 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006298F0.cpp` |
| `0x006376C0` | `sub_006376C0` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006376C0.cpp` |
| `0x0063AB40` | `sub_0063AB40` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0063AB40.cpp` |
| `0x0063D860` | `sub_0063D860` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0063D860.cpp` |
| `0x00641390` | `sub_00641390` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00641390.cpp` |
| `0x00641890` | `sub_00641890` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00641890.cpp` |
| `0x0064E570` | `sub_0064E570` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0064E570.cpp` |
| `0x0064E5C0` | `sub_0064E5C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0064E5C0.cpp` |
| `0x0064E5E0` | `sub_0064E5E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0064E5E0.cpp` |
| `0x0064E870` | `sub_0064E870` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0064E870.cpp` |
| `0x0064E890` | `sub_0064E890` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0064E890.cpp` |
| `0x0064EEA0` | `sub_0064EEA0` | `anim_cas_gfx` | `anim_cas_gfx` | 75 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0064EEA0.cpp` |
| `0x0064FCE0` | `sub_0064FCE0` | `anim_cas_gfx` | `anim_cas_gfx` | 35 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0064FCE0.cpp` |
| `0x0064FDA0` | `sub_0064FDA0` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0064FDA0.cpp` |
| `0x00652450` | `sub_00652450` | `anim_cas_gfx` | `anim_cas_gfx` | 29 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00652450.cpp` |
| `0x00652BF0` | `sub_00652BF0` | `anim_cas_gfx` | `anim_cas_gfx` | 82 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00652BF0.cpp` |
| `0x00657E80` | `sub_00657E80` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00657E80.cpp` |
| `0x006583D0` | `sub_006583D0` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006583D0.cpp` |
| `0x00662CD0` | `sub_00662CD0` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00662CD0.cpp` |
| `0x00662CF0` | `sub_00662CF0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00662CF0.cpp` |
| `0x00666A20` | `sub_00666A20` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00666A20.cpp` |
| `0x00666F70` | `sub_00666F70` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00666F70.cpp` |
| `0x006679D0` | `sub_006679D0` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006679D0.cpp` |
| `0x00669BE0` | `sub_00669BE0` | `anim_cas_gfx` | `anim_cas_gfx` | 60 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00669BE0.cpp` |
| `0x00669C20` | `sub_00669C20` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00669C20.cpp` |
| `0x0066BEE0` | `sub_0066BEE0` | `anim_cas_gfx` | `anim_cas_gfx` | 62 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0066BEE0.cpp` |
| `0x0066CD30` | `sub_0066CD30` | `anim_cas_gfx` | `unassigned` | 54 | `BARRIER` | `MATCH` | `src/unassigned/sub_0066CD30.cpp` |
| `0x0066D900` | `sub_0066D900` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_0066D900.cpp` |
| `0x0066F2B0` | `sub_0066F2B0` | `anim_cas_gfx` | `anim_cas_gfx` | 43 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0066F2B0.cpp` |
| `0x006735C0` | `sub_006735C0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006735C0.cpp` |
| `0x00674220` | `sub_00674220` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00674220.cpp` |
| `0x00675E70` | `sub_00675E70` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00675E70.cpp` |
| `0x0067E650` | `sub_0067E650` | `anim_cas_gfx` | `unassigned` | 132 | `BARRIER` | `MATCH` | `src/unassigned/sub_0067E650.cpp` |
| `0x006819D0` | `sub_006819D0` | `anim_cas_gfx` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_006819D0.cpp` |
| `0x00681A50` | `sub_00681A50` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00681A50.cpp` |
| `0x00681E40` | `sub_00681E40` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00681E40.cpp` |
| `0x00682740` | `sub_00682740` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00682740.cpp` |
| `0x00682750` | `sub_00682750` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00682750.cpp` |
| `0x00682780` | `sub_00682780` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00682780.cpp` |
| `0x006829B0` | `sub_006829B0` | `anim_cas_gfx` | `anim_cas_gfx` | 6 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006829B0.cpp` |
| `0x00684E00` | `sub_00684E00` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00684E00.cpp` |
| `0x00686A90` | `sub_00686A90` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00686A90.cpp` |
| `0x00686B10` | `sub_00686B10` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00686B10.cpp` |
| `0x00686B20` | `sub_00686B20` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00686B20.cpp` |
| `0x00686B30` | `sub_00686B30` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00686B30.cpp` |
| `0x006871B0` | `sub_006871B0` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006871B0.cpp` |
| `0x006873D0` | `sub_006873D0` | `anim_cas_gfx` | `unassigned` | 33 | `BARRIER` | `MATCH` | `src/unassigned/sub_006873D0.cpp` |
| `0x00687630` | `sub_00687630` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00687630.cpp` |
| `0x006876E0` | `sub_006876E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006876E0.cpp` |
| `0x006877B0` | `sub_006877B0` | `anim_cas_gfx` | `unassigned` | 58 | `BARRIER` | `MATCH` | `src/unassigned/sub_006877B0.cpp` |
| `0x006879A0` | `sub_006879A0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006879A0.cpp` |
| `0x00687C50` | `sub_00687C50` | `anim_cas_gfx` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00687C50.cpp` |
| `0x00687FC0` | `sub_00687FC0` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00687FC0.cpp` |
| `0x006889A0` | `sub_006889A0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006889A0.cpp` |
| `0x00688B70` | `sub_00688B70` | `anim_cas_gfx` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_00688B70.cpp` |
| `0x006893E0` | `sub_006893E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006893E0.cpp` |
| `0x006895C0` | `sub_006895C0` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_006895C0.cpp` |
| `0x006895E0` | `sub_006895E0` | `anim_cas_gfx` | `anim_cas_gfx` | 154 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006895E0.cpp` |
| `0x00689D50` | `sub_00689D50` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00689D50.cpp` |
| `0x0068B980` | `sub_0068B980` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068B980.cpp` |
| `0x0068B9E0` | `sub_0068B9E0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068B9E0.cpp` |
| `0x0068BB40` | `sub_0068BB40` | `anim_cas_gfx` | `anim_cas_gfx` | 11 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068BB40.cpp` |
| `0x0068DCF0` | `sub_0068DCF0` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_0068DCF0.cpp` |
| `0x0068DEE0` | `sub_0068DEE0` | `anim_cas_gfx` | `anim_cas_gfx` | 64 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0068DEE0.cpp` |
| `0x0068DF30` | `sub_0068DF30` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068DF30.cpp` |
| `0x0068DF40` | `sub_0068DF40` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068DF40.cpp` |
| `0x0068E600` | `sub_0068E600` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_0068E600.cpp` |
| `0x0068E9B0` | `sub_0068E9B0` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068E9B0.cpp` |
| `0x0068EAB0` | `sub_0068EAB0` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EAB0.cpp` |
| `0x0068EAC0` | `sub_0068EAC0` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EAC0.cpp` |
| `0x0068EAD0` | `sub_0068EAD0` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0068EAD0.cpp` |
| `0x0068EB60` | `sub_0068EB60` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EB60.cpp` |
| `0x0068EB70` | `sub_0068EB70` | `anim_cas_gfx` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EB70.cpp` |
| `0x0068EC10` | `sub_0068EC10` | `anim_cas_gfx` | `anim_cas_gfx` | 57 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0068EC10.cpp` |
| `0x0068EC50` | `sub_0068EC50` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EC50.cpp` |
| `0x0068ECF0` | `sub_0068ECF0` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068ECF0.cpp` |
| `0x0068ED30` | `sub_0068ED30` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068ED30.cpp` |
| `0x0068ED40` | `sub_0068ED40` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068ED40.cpp` |
| `0x0068EE20` | `sub_0068EE20` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EE20.cpp` |
| `0x0068EE30` | `sub_0068EE30` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EE30.cpp` |
| `0x0068EE50` | `sub_0068EE50` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EE50.cpp` |
| `0x0068EE60` | `sub_0068EE60` | `anim_cas_gfx` | `anim_cas_gfx` | 9 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EE60.cpp` |
| `0x0068EE70` | `sub_0068EE70` | `anim_cas_gfx` | `anim_cas_gfx` | 9 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EE70.cpp` |
| `0x0068EE80` | `sub_0068EE80` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EE80.cpp` |
| `0x0068EEA0` | `sub_0068EEA0` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EEA0.cpp` |
| `0x0068EED0` | `sub_0068EED0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EED0.cpp` |
| `0x0068EEF0` | `sub_0068EEF0` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EEF0.cpp` |
| `0x0068EF00` | `sub_0068EF00` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EF00.cpp` |
| `0x0068EF20` | `sub_0068EF20` | `anim_cas_gfx` | `anim_cas_gfx` | 11 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EF20.cpp` |
| `0x0068EF30` | `sub_0068EF30` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EF30.cpp` |
| `0x0068EF40` | `sub_0068EF40` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EF40.cpp` |
| `0x0068EF50` | `sub_0068EF50` | `anim_cas_gfx` | `anim_cas_gfx` | 11 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EF50.cpp` |
| `0x0068EF60` | `sub_0068EF60` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EF60.cpp` |
| `0x0068EF80` | `sub_0068EF80` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EF80.cpp` |
| `0x0068EFB0` | `sub_0068EFB0` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EFB0.cpp` |
| `0x0068EFE0` | `sub_0068EFE0` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_0068EFE0.cpp` |
| `0x0068EFF0` | `sub_0068EFF0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0068EFF0.cpp` |
| `0x0068F010` | `sub_0068F010` | `anim_cas_gfx` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_0068F010.cpp` |
| `0x0068F990` | `sub_0068F990` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0068F990.cpp` |
| `0x00691410` | `sub_00691410` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00691410.cpp` |
| `0x006916C0` | `sub_006916C0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_006916C0.cpp` |
| `0x00692790` | `sub_00692790` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00692790.cpp` |
| `0x00692A40` | `sub_00692A40` | `anim_cas_gfx` | `anim_cas_gfx` | 54 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00692A40.cpp` |
| `0x00692E30` | `sub_00692E30` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_00692E30.cpp` |
| `0x006933D0` | `sub_006933D0` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006933D0.cpp` |
| `0x00693BD0` | `sub_00693BD0` | `anim_cas_gfx` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_00693BD0.cpp` |
| `0x00694140` | `sub_00694140` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00694140.cpp` |
| `0x00694150` | `sub_00694150` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00694150.cpp` |
| `0x006946A0` | `sub_006946A0` | `anim_cas_gfx` | `anim_cas_gfx` | 42 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006946A0.cpp` |
| `0x00694700` | `sub_00694700` | `anim_cas_gfx` | `unassigned` | 33 | `BARRIER` | `MATCH` | `src/unassigned/sub_00694700.cpp` |
| `0x00694920` | `sub_00694920` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00694920.cpp` |
| `0x00696CF0` | `sub_00696CF0` | `anim_cas_gfx` | `unassigned` | 79 | `BARRIER` | `MATCH` | `src/unassigned/sub_00696CF0.cpp` |
| `0x006972A0` | `sub_006972A0` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006972A0.cpp` |
| `0x00699090` | `sub_00699090` | `anim_cas_gfx` | `anim_cas_gfx` | 54 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00699090.cpp` |
| `0x00699210` | `sub_00699210` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00699210.cpp` |
| `0x00699850` | `sub_00699850` | `anim_cas_gfx` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00699850.cpp` |
| `0x00699880` | `sub_00699880` | `anim_cas_gfx` | `anim_cas_gfx` | 43 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00699880.cpp` |
| `0x006999B0` | `sub_006999B0` | `anim_cas_gfx` | `anim_cas_gfx` | 59 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006999B0.cpp` |
| `0x00699E80` | `sub_00699E80` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00699E80.cpp` |
| `0x00699EC0` | `sub_00699EC0` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00699EC0.cpp` |
| `0x0069AD70` | `sub_0069AD70` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069AD70.cpp` |
| `0x0069CFC0` | `sub_0069CFC0` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_0069CFC0.cpp` |
| `0x0069D000` | `sub_0069D000` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_0069D000.cpp` |
| `0x0069D440` | `sub_0069D440` | `anim_cas_gfx` | `anim_cas_gfx` | 29 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0069D440.cpp` |
| `0x0069DE20` | `sub_0069DE20` | `anim_cas_gfx` | `unassigned` | 68 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069DE20.cpp` |
| `0x0069E4F0` | `sub_0069E4F0` | `anim_cas_gfx` | `anim_cas_gfx` | 175 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0069E4F0.cpp` |
| `0x0069E5A0` | `sub_0069E5A0` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0069E5A0.cpp` |
| `0x0069E600` | `sub_0069E600` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069E600.cpp` |
| `0x0069E610` | `sub_0069E610` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069E610.cpp` |
| `0x0069E620` | `sub_0069E620` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069E620.cpp` |
| `0x0069E650` | `sub_0069E650` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069E650.cpp` |
| `0x0069E890` | `sub_0069E890` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0069E890.cpp` |
| `0x0069EAF0` | `sub_0069EAF0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0069EAF0.cpp` |
| `0x0069EB50` | `sub_0069EB50` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0069EB50.cpp` |
| `0x0069EE20` | `sub_0069EE20` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0069EE20.cpp` |
| `0x0069FC10` | `sub_0069FC10` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0069FC10.cpp` |
| `0x006A18A0` | `sub_006A18A0` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A18A0.cpp` |
| `0x006A4260` | `sub_006A4260` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A4260.cpp` |
| `0x006A42D0` | `sub_006A42D0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A42D0.cpp` |
| `0x006A4450` | `sub_006A4450` | `anim_cas_gfx` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_006A4450.cpp` |
| `0x006A4470` | `sub_006A4470` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A4470.cpp` |
| `0x006A44F0` | `sub_006A44F0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A44F0.cpp` |
| `0x006A45D0` | `sub_006A45D0` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A45D0.cpp` |
| `0x006A4610` | `sub_006A4610` | `anim_cas_gfx` | `anim_cas_gfx` | 38 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006A4610.cpp` |
| `0x006A4640` | `sub_006A4640` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A4640.cpp` |
| `0x006A4650` | `sub_006A4650` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A4650.cpp` |
| `0x006A4660` | `sub_006A4660` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A4660.cpp` |
| `0x006A4670` | `sub_006A4670` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A4670.cpp` |
| `0x006A4860` | `sub_006A4860` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006A4860.cpp` |
| `0x006A8CA0` | `sub_006A8CA0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8CA0.cpp` |
| `0x006A8CB0` | `sub_006A8CB0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8CB0.cpp` |
| `0x006A8D20` | `sub_006A8D20` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8D20.cpp` |
| `0x006A8D30` | `sub_006A8D30` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8D30.cpp` |
| `0x006A8D40` | `sub_006A8D40` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A8D40.cpp` |
| `0x006A8D50` | `sub_006A8D50` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A8D50.cpp` |
| `0x006A8E50` | `sub_006A8E50` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A8E50.cpp` |
| `0x006A8EE0` | `sub_006A8EE0` | `anim_cas_gfx` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8EE0.cpp` |
| `0x006A8EF0` | `sub_006A8EF0` | `anim_cas_gfx` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8EF0.cpp` |
| `0x006A8F10` | `sub_006A8F10` | `anim_cas_gfx` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A8F10.cpp` |
| `0x006A8FC0` | `sub_006A8FC0` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A8FC0.cpp` |
| `0x006A90D0` | `sub_006A90D0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A90D0.cpp` |
| `0x006A94C0` | `sub_006A94C0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A94C0.cpp` |
| `0x006A9600` | `sub_006A9600` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A9600.cpp` |
| `0x006A9610` | `sub_006A9610` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A9610.cpp` |
| `0x006A9620` | `sub_006A9620` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A9620.cpp` |
| `0x006A9730` | `sub_006A9730` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006A9730.cpp` |
| `0x006A9750` | `sub_006A9750` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006A9750.cpp` |
| `0x006A9790` | `sub_006A9790` | `anim_cas_gfx` | `anim_cas_gfx` | 52 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006A9790.cpp` |
| `0x006A97D0` | `sub_006A97D0` | `anim_cas_gfx` | `anim_cas_gfx` | 64 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A97D0.cpp` |
| `0x006A9850` | `sub_006A9850` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006A9850.cpp` |
| `0x006AA1A0` | `sub_006AA1A0` | `anim_cas_gfx` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_006AA1A0.cpp` |
| `0x006AAFC0` | `sub_006AAFC0` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AAFC0.cpp` |
| `0x006AB080` | `sub_006AB080` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AB080.cpp` |
| `0x006AB090` | `sub_006AB090` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AB090.cpp` |
| `0x006AB0D0` | `sub_006AB0D0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AB0D0.cpp` |
| `0x006AC1A0` | `sub_006AC1A0` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006AC1A0.cpp` |
| `0x006AC1C0` | `sub_006AC1C0` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006AC1C0.cpp` |
| `0x006AC1F0` | `sub_006AC1F0` | `anim_cas_gfx` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_006AC1F0.cpp` |
| `0x006AC300` | `sub_006AC300` | `anim_cas_gfx` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_006AC300.cpp` |
| `0x006AC330` | `sub_006AC330` | `anim_cas_gfx` | `unassigned` | 31 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC330.cpp` |
| `0x006AC540` | `sub_006AC540` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006AC540.cpp` |
| `0x006AC560` | `sub_006AC560` | `anim_cas_gfx` | `anim_cas_gfx` | 35 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006AC560.cpp` |
| `0x006AC7D0` | `sub_006AC7D0` | `anim_cas_gfx` | `anim_cas_gfx` | 35 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006AC7D0.cpp` |
| `0x006AC820` | `sub_006AC820` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC820.cpp` |
| `0x006AC830` | `sub_006AC830` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC830.cpp` |
| `0x006AC860` | `sub_006AC860` | `anim_cas_gfx` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC860.cpp` |
| `0x006AC880` | `sub_006AC880` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC880.cpp` |
| `0x006AC890` | `sub_006AC890` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006AC890.cpp` |
| `0x006AFDA0` | `sub_006AFDA0` | `anim_cas_gfx` | `anim_cas_gfx` | 18 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006AFDA0.cpp` |
| `0x006B05A0` | `sub_006B05A0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B05A0.cpp` |
| `0x006B05B0` | `sub_006B05B0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B05B0.cpp` |
| `0x006B05C0` | `sub_006B05C0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B05C0.cpp` |
| `0x006B1B90` | `sub_006B1B90` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B1B90.cpp` |
| `0x006B1BF0` | `sub_006B1BF0` | `anim_cas_gfx` | `unassigned` | 7 | `BARRIER` | `MATCH` | `src/unassigned/sub_006B1BF0.cpp` |
| `0x006B1CA0` | `sub_006B1CA0` | `anim_cas_gfx` | `anim_cas_gfx` | 33 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006B1CA0.cpp` |
| `0x006B1CD0` | `sub_006B1CD0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B1CD0.cpp` |
| `0x006B4220` | `sub_006B4220` | `anim_cas_gfx` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B4220.cpp` |
| `0x006B42A0` | `sub_006B42A0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B42A0.cpp` |
| `0x006B5730` | `sub_006B5730` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B5730.cpp` |
| `0x006B5740` | `sub_006B5740` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006B5740.cpp` |
| `0x006B7050` | `sub_006B7050` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006B7050.cpp` |
| `0x006B7480` | `sub_006B7480` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006B7480.cpp` |
| `0x006B7570` | `sub_006B7570` | `anim_cas_gfx` | `anim_cas_gfx` | 14 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006B7570.cpp` |
| `0x006B8590` | `sub_006B8590` | `anim_cas_gfx` | `anim_cas_gfx` | 39 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006B8590.cpp` |
| `0x006BBF90` | `sub_006BBF90` | `anim_cas_gfx` | `anim_cas_gfx` | 42 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006BBF90.cpp` |
| `0x006BBFC0` | `sub_006BBFC0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006BBFC0.cpp` |
| `0x006BC020` | `sub_006BC020` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006BC020.cpp` |
| `0x006BC0B0` | `sub_006BC0B0` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006BC0B0.cpp` |
| `0x006BC160` | `sub_006BC160` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006BC160.cpp` |
| `0x006C12E0` | `sub_006C12E0` | `anim_cas_gfx` | `anim_cas_gfx` | 49 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C12E0.cpp` |
| `0x006C22F0` | `sub_006C22F0` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C22F0.cpp` |
| `0x006C2310` | `sub_006C2310` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C2310.cpp` |
| `0x006C2330` | `sub_006C2330` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C2330.cpp` |
| `0x006C2340` | `sub_006C2340` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C2340.cpp` |
| `0x006C2350` | `sub_006C2350` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C2350.cpp` |
| `0x006C2360` | `sub_006C2360` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C2360.cpp` |
| `0x006C2370` | `sub_006C2370` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C2370.cpp` |
| `0x006C4760` | `sub_006C4760` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C4760.cpp` |
| `0x006C4870` | `sub_006C4870` | `anim_cas_gfx` | `anim_cas_gfx` | 19 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C4870.cpp` |
| `0x006C4CF0` | `sub_006C4CF0` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C4CF0.cpp` |
| `0x006C4D20` | `sub_006C4D20` | `anim_cas_gfx` | `anim_cas_gfx` | 23 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C4D20.cpp` |
| `0x006C53E0` | `sub_006C53E0` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006C53E0.cpp` |
| `0x006C7780` | `sub_006C7780` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C7780.cpp` |
| `0x006C77F0` | `sub_006C77F0` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006C77F0.cpp` |
| `0x006C78C0` | `sub_006C78C0` | `anim_cas_gfx` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C78C0.cpp` |
| `0x006C8320` | `sub_006C8320` | `anim_cas_gfx` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C8320.cpp` |
| `0x006C9310` | `sub_006C9310` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C9310.cpp` |
| `0x006C93D0` | `sub_006C93D0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006C93D0.cpp` |
| `0x006C95D0` | `sub_006C95D0` | `anim_cas_gfx` | `anim_cas_gfx` | 43 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006C95D0.cpp` |
| `0x006C9600` | `sub_006C9600` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006C9600.cpp` |
| `0x006C9F70` | `sub_006C9F70` | `anim_cas_gfx` | `unassigned` | 121 | `BARRIER` | `MATCH` | `src/unassigned/sub_006C9F70.cpp` |
| `0x006CABF0` | `sub_006CABF0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CABF0.cpp` |
| `0x006CAC00` | `sub_006CAC00` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CAC00.cpp` |
| `0x006CAC10` | `sub_006CAC10` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CAC10.cpp` |
| `0x006CAC20` | `sub_006CAC20` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CAC20.cpp` |
| `0x006CACB0` | `sub_006CACB0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006CACB0.cpp` |
| `0x006CACD0` | `sub_006CACD0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CACD0.cpp` |
| `0x006CAF80` | `sub_006CAF80` | `anim_cas_gfx` | `unassigned` | 69 | `BARRIER` | `MATCH` | `src/unassigned/sub_006CAF80.cpp` |
| `0x006CAFD0` | `sub_006CAFD0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CAFD0.cpp` |
| `0x006CB6B0` | `sub_006CB6B0` | `anim_cas_gfx` | `unassigned` | 52 | `BARRIER` | `MATCH` | `src/unassigned/sub_006CB6B0.cpp` |
| `0x006CB840` | `sub_006CB840` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CB840.cpp` |
| `0x006CB850` | `sub_006CB850` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CB850.cpp` |
| `0x006CBDD0` | `sub_006CBDD0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CBDD0.cpp` |
| `0x006CCB10` | `sub_006CCB10` | `anim_cas_gfx` | `anim_cas_gfx` | 33 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006CCB10.cpp` |
| `0x006CEC10` | `sub_006CEC10` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CEC10.cpp` |
| `0x006CEC50` | `sub_006CEC50` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CEC50.cpp` |
| `0x006CF160` | `sub_006CF160` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006CF160.cpp` |
| `0x006CF210` | `sub_006CF210` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CF210.cpp` |
| `0x006CF230` | `sub_006CF230` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006CF230.cpp` |
| `0x006CF3E0` | `sub_006CF3E0` | `anim_cas_gfx` | `unassigned` | 68 | `BARRIER` | `MATCH` | `src/unassigned/sub_006CF3E0.cpp` |
| `0x006CF460` | `sub_006CF460` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CF460.cpp` |
| `0x006CF860` | `sub_006CF860` | `anim_cas_gfx` | `anim_cas_gfx` | 113 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006CF860.cpp` |
| `0x006CFD50` | `sub_006CFD50` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006CFD50.cpp` |
| `0x006D0290` | `sub_006D0290` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D0290.cpp` |
| `0x006D0310` | `sub_006D0310` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006D0310.cpp` |
| `0x006D03A0` | `sub_006D03A0` | `anim_cas_gfx` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D03A0.cpp` |
| `0x006D03C0` | `sub_006D03C0` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D03C0.cpp` |
| `0x006D0460` | `sub_006D0460` | `anim_cas_gfx` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D0460.cpp` |
| `0x006D0BA0` | `sub_006D0BA0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D0BA0.cpp` |
| `0x006D45D0` | `sub_006D45D0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D45D0.cpp` |
| `0x006D7650` | `sub_006D7650` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D7650.cpp` |
| `0x006D7E00` | `sub_006D7E00` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D7E00.cpp` |
| `0x006D8A40` | `sub_006D8A40` | `anim_cas_gfx` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D8A40.cpp` |
| `0x006D9230` | `sub_006D9230` | `anim_cas_gfx` | `anim_cas_gfx` | 44 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006D9230.cpp` |
| `0x006D9530` | `sub_006D9530` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D9530.cpp` |
| `0x006D95D0` | `sub_006D95D0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_006D95D0.cpp` |
| `0x006DAEF0` | `sub_006DAEF0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DAEF0.cpp` |
| `0x006DAF00` | `sub_006DAF00` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DAF00.cpp` |
| `0x006DAF10` | `sub_006DAF10` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DAF10.cpp` |
| `0x006DAFC0` | `sub_006DAFC0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DAFC0.cpp` |
| `0x006DB150` | `sub_006DB150` | `anim_cas_gfx` | `anim_cas_gfx` | 51 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DB150.cpp` |
| `0x006DB3B0` | `sub_006DB3B0` | `anim_cas_gfx` | `anim_cas_gfx` | 75 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006DB3B0.cpp` |
| `0x006DB7B0` | `sub_006DB7B0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006DB7B0.cpp` |
| `0x006DB7D0` | `sub_006DB7D0` | `anim_cas_gfx` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_006DB7D0.cpp` |
| `0x006DB7E0` | `sub_006DB7E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DB7E0.cpp` |
| `0x006DB800` | `sub_006DB800` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DB800.cpp` |
| `0x006DB810` | `sub_006DB810` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DB810.cpp` |
| `0x006DB820` | `sub_006DB820` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DB820.cpp` |
| `0x006DB9F0` | `sub_006DB9F0` | `anim_cas_gfx` | `anim_cas_gfx` | 84 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006DB9F0.cpp` |
| `0x006DCD90` | `sub_006DCD90` | `anim_cas_gfx` | `anim_cas_gfx` | 22 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DCD90.cpp` |
| `0x006DCF10` | `sub_006DCF10` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DCF10.cpp` |
| `0x006DD760` | `sub_006DD760` | `anim_cas_gfx` | `unassigned` | 58 | `BARRIER` | `MATCH` | `src/unassigned/sub_006DD760.cpp` |
| `0x006DE120` | `sub_006DE120` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE120.cpp` |
| `0x006DE2A0` | `sub_006DE2A0` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_006DE2A0.cpp` |
| `0x006DE450` | `sub_006DE450` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE450.cpp` |
| `0x006DE460` | `sub_006DE460` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE460.cpp` |
| `0x006DE470` | `sub_006DE470` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE470.cpp` |
| `0x006DE480` | `sub_006DE480` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE480.cpp` |
| `0x006DE730` | `sub_006DE730` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE730.cpp` |
| `0x006DE740` | `sub_006DE740` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE740.cpp` |
| `0x006DE7C0` | `sub_006DE7C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DE7C0.cpp` |
| `0x006DEA00` | `sub_006DEA00` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DEA00.cpp` |
| `0x006DEA10` | `sub_006DEA10` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DEA10.cpp` |
| `0x006DEA20` | `sub_006DEA20` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006DEA20.cpp` |
| `0x006DEA40` | `sub_006DEA40` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DEA40.cpp` |
| `0x006DEA60` | `sub_006DEA60` | `anim_cas_gfx` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DEA60.cpp` |
| `0x006DEAF0` | `sub_006DEAF0` | `anim_cas_gfx` | `anim_cas_gfx` | 9 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DEAF0.cpp` |
| `0x006DEFC0` | `sub_006DEFC0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006DEFC0.cpp` |
| `0x006DEFE0` | `sub_006DEFE0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DEFE0.cpp` |
| `0x006DF060` | `sub_006DF060` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006DF060.cpp` |
| `0x006DF080` | `sub_006DF080` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DF080.cpp` |
| `0x006DF090` | `sub_006DF090` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DF090.cpp` |
| `0x006DF0A0` | `sub_006DF0A0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DF0A0.cpp` |
| `0x006DF0B0` | `sub_006DF0B0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006DF0B0.cpp` |
| `0x006DF0C0` | `sub_006DF0C0` | `anim_cas_gfx` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_006DF0C0.cpp` |
| `0x006E0540` | `sub_006E0540` | `anim_cas_gfx` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E0540.cpp` |
| `0x006E0560` | `sub_006E0560` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E0560.cpp` |
| `0x006E0570` | `sub_006E0570` | `anim_cas_gfx` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E0570.cpp` |
| `0x006E0580` | `sub_006E0580` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E0580.cpp` |
| `0x006E0FE0` | `sub_006E0FE0` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E0FE0.cpp` |
| `0x006E10F0` | `sub_006E10F0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E10F0.cpp` |
| `0x006E20B0` | `sub_006E20B0` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E20B0.cpp` |
| `0x006E3A20` | `sub_006E3A20` | `anim_cas_gfx` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_006E3A20.cpp` |
| `0x006E3A60` | `sub_006E3A60` | `anim_cas_gfx` | `anim_cas_gfx` | 134 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E3A60.cpp` |
| `0x006E3CD0` | `sub_006E3CD0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E3CD0.cpp` |
| `0x006E3CF0` | `sub_006E3CF0` | `anim_cas_gfx` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E3CF0.cpp` |
| `0x006E3D20` | `sub_006E3D20` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E3D20.cpp` |
| `0x006E3D40` | `sub_006E3D40` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E3D40.cpp` |
| `0x006E3E30` | `sub_006E3E30` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_006E3E30.cpp` |
| `0x006E4020` | `sub_006E4020` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006E4020.cpp` |
| `0x006E42D0` | `sub_006E42D0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E42D0.cpp` |
| `0x006E42E0` | `sub_006E42E0` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006E42E0.cpp` |
| `0x006E4760` | `sub_006E4760` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E4760.cpp` |
| `0x006E7550` | `sub_006E7550` | `anim_cas_gfx` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E7550.cpp` |
| `0x006E7B10` | `sub_006E7B10` | `anim_cas_gfx` | `anim_cas_gfx` | 53 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006E7B10.cpp` |
| `0x006E8310` | `sub_006E8310` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E8310.cpp` |
| `0x006E8330` | `sub_006E8330` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8330.cpp` |
| `0x006E8340` | `sub_006E8340` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8340.cpp` |
| `0x006E8350` | `sub_006E8350` | `anim_cas_gfx` | `anim_cas_gfx` | 12 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E8350.cpp` |
| `0x006E8380` | `sub_006E8380` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8380.cpp` |
| `0x006E83D0` | `sub_006E83D0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E83D0.cpp` |
| `0x006E83E0` | `sub_006E83E0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E83E0.cpp` |
| `0x006E83F0` | `sub_006E83F0` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E83F0.cpp` |
| `0x006E8400` | `sub_006E8400` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8400.cpp` |
| `0x006E8410` | `sub_006E8410` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E8410.cpp` |
| `0x006E8430` | `sub_006E8430` | `anim_cas_gfx` | `anim_cas_gfx` | 34 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E8430.cpp` |
| `0x006E8460` | `sub_006E8460` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8460.cpp` |
| `0x006E8470` | `sub_006E8470` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8470.cpp` |
| `0x006E84A0` | `sub_006E84A0` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E84A0.cpp` |
| `0x006E84B0` | `sub_006E84B0` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E84B0.cpp` |
| `0x006E84C0` | `sub_006E84C0` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E84C0.cpp` |
| `0x006E84D0` | `sub_006E84D0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E84D0.cpp` |
| `0x006E84E0` | `sub_006E84E0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E84E0.cpp` |
| `0x006E84F0` | `sub_006E84F0` | `anim_cas_gfx` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E84F0.cpp` |
| `0x006E8500` | `sub_006E8500` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E8500.cpp` |
| `0x006E8910` | `sub_006E8910` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8910.cpp` |
| `0x006E8920` | `sub_006E8920` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8920.cpp` |
| `0x006E8E90` | `sub_006E8E90` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E8E90.cpp` |
| `0x006E94D0` | `sub_006E94D0` | `anim_cas_gfx` | `anim_cas_gfx` | 29 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E94D0.cpp` |
| `0x006E94F0` | `sub_006E94F0` | `anim_cas_gfx` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E94F0.cpp` |
| `0x006E9520` | `sub_006E9520` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E9520.cpp` |
| `0x006E9530` | `sub_006E9530` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006E9530.cpp` |
| `0x006E9AA0` | `sub_006E9AA0` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006E9AA0.cpp` |
| `0x006E9AB0` | `sub_006E9AB0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006E9AB0.cpp` |
| `0x006F3C70` | `sub_006F3C70` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006F3C70.cpp` |
| `0x006F4840` | `sub_006F4840` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4840.cpp` |
| `0x006F4900` | `sub_006F4900` | `anim_cas_gfx` | `anim_cas_gfx` | 15 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4900.cpp` |
| `0x006F4A50` | `sub_006F4A50` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006F4A50.cpp` |
| `0x006F4DB0` | `sub_006F4DB0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4DB0.cpp` |
| `0x006F4EE0` | `sub_006F4EE0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006F4EE0.cpp` |
| `0x006F4EF0` | `sub_006F4EF0` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4EF0.cpp` |
| `0x006F4F70` | `sub_006F4F70` | `anim_cas_gfx` | `anim_cas_gfx` | 40 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006F4F70.cpp` |
| `0x006F4FC0` | `sub_006F4FC0` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4FC0.cpp` |
| `0x006F4FE0` | `sub_006F4FE0` | `anim_cas_gfx` | `anim_cas_gfx` | 20 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006F4FE0.cpp` |
| `0x006F72E0` | `sub_006F72E0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006F72E0.cpp` |
| `0x006FA090` | `sub_006FA090` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FA090.cpp` |
| `0x006FA830` | `sub_006FA830` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FA830.cpp` |
| `0x006FA850` | `sub_006FA850` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FA850.cpp` |
| `0x006FA860` | `sub_006FA860` | `anim_cas_gfx` | `anim_cas_gfx` | 16 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FA860.cpp` |
| `0x006FA870` | `sub_006FA870` | `anim_cas_gfx` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_006FA870.cpp` |
| `0x006FAA50` | `sub_006FAA50` | `anim_cas_gfx` | `anim_cas_gfx` | 56 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FAA50.cpp` |
| `0x006FAB30` | `sub_006FAB30` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FAB30.cpp` |
| `0x006FAC20` | `sub_006FAC20` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FAC20.cpp` |
| `0x006FAC50` | `sub_006FAC50` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FAC50.cpp` |
| `0x006FAC60` | `sub_006FAC60` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FAC60.cpp` |
| `0x006FACA0` | `sub_006FACA0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FACA0.cpp` |
| `0x006FACB0` | `sub_006FACB0` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FACB0.cpp` |
| `0x006FACC0` | `sub_006FACC0` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FACC0.cpp` |
| `0x006FAD50` | `sub_006FAD50` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FAD50.cpp` |
| `0x006FAD60` | `sub_006FAD60` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FAD60.cpp` |
| `0x006FB2C0` | `sub_006FB2C0` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FB2C0.cpp` |
| `0x006FB3A0` | `sub_006FB3A0` | `anim_cas_gfx` | `anim_cas_gfx` | 40 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006FB3A0.cpp` |
| `0x006FB490` | `sub_006FB490` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_006FB490.cpp` |
| `0x006FCBB0` | `sub_006FCBB0` | `anim_cas_gfx` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FCBB0.cpp` |
| `0x006FCE60` | `sub_006FCE60` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FCE60.cpp` |
| `0x006FD230` | `sub_006FD230` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006FD230.cpp` |
| `0x006FD9D0` | `sub_006FD9D0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FD9D0.cpp` |
| `0x006FDE10` | `sub_006FDE10` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FDE10.cpp` |
| `0x006FDE20` | `sub_006FDE20` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_006FDE20.cpp` |
| `0x006FDF20` | `sub_006FDF20` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006FDF20.cpp` |
| `0x006FE300` | `sub_006FE300` | `anim_cas_gfx` | `anim_cas_gfx` | 82 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_006FE300.cpp` |
| `0x00703C90` | `sub_00703C90` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00703C90.cpp` |
| `0x00705380` | `sub_00705380` | `anim_cas_gfx` | `anim_cas_gfx` | 117 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00705380.cpp` |
| `0x007057A0` | `sub_007057A0` | `anim_cas_gfx` | `anim_cas_gfx` | 5 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_007057A0.cpp` |
| `0x00706270` | `sub_00706270` | `anim_cas_gfx` | `anim_cas_gfx` | 73 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00706270.cpp` |
| `0x00706860` | `sub_00706860` | `anim_cas_gfx` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_00706860.cpp` |
| `0x007098C0` | `sub_007098C0` | `anim_cas_gfx` | `anim_cas_gfx` | 38 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_007098C0.cpp` |
| `0x007098F0` | `sub_007098F0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007098F0.cpp` |
| `0x00709980` | `sub_00709980` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00709980.cpp` |
| `0x0070AD80` | `sub_0070AD80` | `anim_cas_gfx` | `anim_cas_gfx` | 10 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0070AD80.cpp` |
| `0x0070ADE0` | `sub_0070ADE0` | `anim_cas_gfx` | `anim_cas_gfx` | 64 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0070ADE0.cpp` |
| `0x0070AE20` | `sub_0070AE20` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0070AE20.cpp` |
| `0x0070B1C0` | `sub_0070B1C0` | `anim_cas_gfx` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_0070B1C0.cpp` |
| `0x0070B900` | `sub_0070B900` | `anim_cas_gfx` | `unassigned` | 60 | `BARRIER` | `MATCH` | `src/unassigned/sub_0070B900.cpp` |
| `0x0070BE80` | `sub_0070BE80` | `anim_cas_gfx` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_0070BE80.cpp` |
| `0x0070D190` | `sub_0070D190` | `anim_cas_gfx` | `unassigned` | 57 | `BARRIER` | `MATCH` | `src/unassigned/sub_0070D190.cpp` |
| `0x0070D1D0` | `sub_0070D1D0` | `anim_cas_gfx` | `anim_cas_gfx` | 36 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0070D1D0.cpp` |
| `0x0070DB60` | `sub_0070DB60` | `anim_cas_gfx` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0070DB60.cpp` |
| `0x0070FCA0` | `sub_0070FCA0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0070FCA0.cpp` |
| `0x00712BD0` | `sub_00712BD0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00712BD0.cpp` |
| `0x00712CA0` | `sub_00712CA0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00712CA0.cpp` |
| `0x007130F0` | `sub_007130F0` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_007130F0.cpp` |
| `0x00714200` | `sub_00714200` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00714200.cpp` |
| `0x00714A50` | `sub_00714A50` | `anim_cas_gfx` | `anim_cas_gfx` | 148 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00714A50.cpp` |
| `0x00714BE0` | `sub_00714BE0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00714BE0.cpp` |
| `0x00715120` | `sub_00715120` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00715120.cpp` |
| `0x00715D20` | `sub_00715D20` | `anim_cas_gfx` | `anim_cas_gfx` | 17 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00715D20.cpp` |
| `0x00716F80` | `sub_00716F80` | `anim_cas_gfx` | `unassigned` | 170 | `BARRIER` | `MATCH` | `src/unassigned/sub_00716F80.cpp` |
| `0x00718620` | `sub_00718620` | `anim_cas_gfx` | `anim_cas_gfx` | 35 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00718620.cpp` |
| `0x00718A20` | `sub_00718A20` | `anim_cas_gfx` | `anim_cas_gfx` | 42 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00718A20.cpp` |
| `0x0071A0F0` | `sub_0071A0F0` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0071A0F0.cpp` |
| `0x0071A110` | `sub_0071A110` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071A110.cpp` |
| `0x0071AC20` | `sub_0071AC20` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071AC20.cpp` |
| `0x0071AC30` | `sub_0071AC30` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071AC30.cpp` |
| `0x0071AC40` | `sub_0071AC40` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071AC40.cpp` |
| `0x0071AFB0` | `sub_0071AFB0` | `anim_cas_gfx` | `anim_cas_gfx` | 101 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0071AFB0.cpp` |
| `0x0071C0E0` | `sub_0071C0E0` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071C0E0.cpp` |
| `0x0071C310` | `sub_0071C310` | `anim_cas_gfx` | `anim_cas_gfx` | 141 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0071C310.cpp` |
| `0x0071C410` | `sub_0071C410` | `anim_cas_gfx` | `anim_cas_gfx` | 141 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0071C410.cpp` |
| `0x0071D770` | `sub_0071D770` | `anim_cas_gfx` | `anim_cas_gfx` | 28 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0071D770.cpp` |
| `0x0071E410` | `sub_0071E410` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0071E410.cpp` |
| `0x0071E620` | `sub_0071E620` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0071E620.cpp` |
| `0x00720600` | `sub_00720600` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00720600.cpp` |
| `0x00721130` | `sub_00721130` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00721130.cpp` |
| `0x00721150` | `sub_00721150` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00721150.cpp` |
| `0x00722C10` | `sub_00722C10` | `anim_cas_gfx` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00722C10.cpp` |
| `0x00722C50` | `sub_00722C50` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00722C50.cpp` |
| `0x00722EF0` | `sub_00722EF0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00722EF0.cpp` |
| `0x00722F00` | `sub_00722F00` | `anim_cas_gfx` | `anim_cas_gfx` | 24 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00722F00.cpp` |
| `0x00722F20` | `sub_00722F20` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00722F20.cpp` |
| `0x00722F30` | `sub_00722F30` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00722F30.cpp` |
| `0x00722FC0` | `sub_00722FC0` | `anim_cas_gfx` | `anim_cas_gfx` | 57 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00722FC0.cpp` |
| `0x00723000` | `sub_00723000` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00723000.cpp` |
| `0x00723050` | `sub_00723050` | `anim_cas_gfx` | `anim_cas_gfx` | 114 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00723050.cpp` |
| `0x00723130` | `sub_00723130` | `anim_cas_gfx` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00723130.cpp` |
| `0x007233D0` | `sub_007233D0` | `anim_cas_gfx` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_007233D0.cpp` |
| `0x00724390` | `sub_00724390` | `anim_cas_gfx` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00724390.cpp` |
| `0x00724810` | `sub_00724810` | `anim_cas_gfx` | `anim_cas_gfx` | 45 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00724810.cpp` |
| `0x007249D0` | `sub_007249D0` | `anim_cas_gfx` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007249D0.cpp` |
| `0x00724A60` | `sub_00724A60` | `anim_cas_gfx` | `unassigned` | 33 | `BARRIER` | `MATCH` | `src/unassigned/sub_00724A60.cpp` |
| `0x00724AD0` | `sub_00724AD0` | `anim_cas_gfx` | `unassigned` | 33 | `BARRIER` | `MATCH` | `src/unassigned/sub_00724AD0.cpp` |
| `0x00725A60` | `sub_00725A60` | `anim_cas_gfx` | `anim_cas_gfx` | 13 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00725A60.cpp` |
| `0x00725C10` | `sub_00725C10` | `anim_cas_gfx` | `anim_cas_gfx` | 83 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00725C10.cpp` |
| `0x00725EE0` | `sub_00725EE0` | `anim_cas_gfx` | `unassigned` | 33 | `BARRIER` | `MATCH` | `src/unassigned/sub_00725EE0.cpp` |
| `0x007260E0` | `sub_007260E0` | `anim_cas_gfx` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_007260E0.cpp` |
| `0x007263C0` | `sub_007263C0` | `anim_cas_gfx` | `unassigned` | 32 | `BARRIER` | `MATCH` | `src/unassigned/sub_007263C0.cpp` |
| `0x00726670` | `sub_00726670` | `anim_cas_gfx` | `anim_cas_gfx` | 25 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00726670.cpp` |
| `0x00727220` | `sub_00727220` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00727220.cpp` |
| `0x00727280` | `sub_00727280` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00727280.cpp` |
| `0x00727290` | `sub_00727290` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00727290.cpp` |
| `0x007272A0` | `sub_007272A0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007272A0.cpp` |
| `0x007272C0` | `sub_007272C0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007272C0.cpp` |
| `0x00728740` | `sub_00728740` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00728740.cpp` |
| `0x00728880` | `sub_00728880` | `anim_cas_gfx` | `anim_cas_gfx` | 40 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00728880.cpp` |
| `0x0072A510` | `sub_0072A510` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072A510.cpp` |
| `0x0072A520` | `sub_0072A520` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072A520.cpp` |
| `0x0072A9D0` | `sub_0072A9D0` | `anim_cas_gfx` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072A9D0.cpp` |
| `0x0072AA30` | `sub_0072AA30` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072AA30.cpp` |
| `0x0072AF40` | `sub_0072AF40` | `anim_cas_gfx` | `anim_cas_gfx` | 52 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0072AF40.cpp` |
| `0x0072B9D0` | `sub_0072B9D0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072B9D0.cpp` |
| `0x0072C600` | `sub_0072C600` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072C600.cpp` |
| `0x0072C6C0` | `sub_0072C6C0` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0072C6C0.cpp` |
| `0x0072C920` | `sub_0072C920` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072C920.cpp` |
| `0x0072CD30` | `sub_0072CD30` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072CD30.cpp` |
| `0x0072D890` | `sub_0072D890` | `anim_cas_gfx` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_0072D890.cpp` |
| `0x0072DB40` | `sub_0072DB40` | `anim_cas_gfx` | `anim_cas_gfx` | 63 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0072DB40.cpp` |
| `0x0072E050` | `sub_0072E050` | `anim_cas_gfx` | `anim_cas_gfx` | 31 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0072E050.cpp` |
| `0x0072E120` | `sub_0072E120` | `anim_cas_gfx` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072E120.cpp` |
| `0x0072E200` | `sub_0072E200` | `anim_cas_gfx` | `anim_cas_gfx` | 27 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0072E200.cpp` |
| `0x0072E340` | `sub_0072E340` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072E340.cpp` |
| `0x0072E470` | `sub_0072E470` | `anim_cas_gfx` | `anim_cas_gfx` | 54 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0072E470.cpp` |
| `0x0072F180` | `sub_0072F180` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072F180.cpp` |
| `0x0072F190` | `sub_0072F190` | `anim_cas_gfx` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0072F190.cpp` |
| `0x0072F1C0` | `sub_0072F1C0` | `anim_cas_gfx` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072F1C0.cpp` |
| `0x0072F1D0` | `sub_0072F1D0` | `anim_cas_gfx` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0072F1D0.cpp` |
| `0x0072F220` | `sub_0072F220` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0072F220.cpp` |
| `0x0072F250` | `sub_0072F250` | `anim_cas_gfx` | `anim_cas_gfx` | 81 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0072F250.cpp` |
| `0x00731CA0` | `sub_00731CA0` | `anim_cas_gfx` | `anim_cas_gfx` | 26 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00731CA0.cpp` |
| `0x00731CF0` | `sub_00731CF0` | `anim_cas_gfx` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00731CF0.cpp` |
| `0x00731DB0` | `sub_00731DB0` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_00731DB0.cpp` |
| `0x00731E30` | `sub_00731E30` | `anim_cas_gfx` | `anim_cas_gfx` | 21 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00731E30.cpp` |
| `0x00732890` | `sub_00732890` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00732890.cpp` |
| `0x007338F0` | `sub_007338F0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007338F0.cpp` |
| `0x00734520` | `sub_00734520` | `anim_cas_gfx` | `anim_cas_gfx` | 37 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_00734520.cpp` |
| `0x00737040` | `sub_00737040` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00737040.cpp` |
| `0x007391A0` | `sub_007391A0` | `anim_cas_gfx` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_007391A0.cpp` |
| `0x00739860` | `sub_00739860` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00739860.cpp` |
| `0x007399F0` | `sub_007399F0` | `anim_cas_gfx` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007399F0.cpp` |
| `0x00739A60` | `sub_00739A60` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00739A60.cpp` |
| `0x00739B20` | `sub_00739B20` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00739B20.cpp` |
| `0x0073B720` | `sub_0073B720` | `anim_cas_gfx` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0073B720.cpp` |
| `0x0073BAF0` | `sub_0073BAF0` | `anim_cas_gfx` | `unassigned` | 54 | `BARRIER` | `MATCH` | `src/unassigned/sub_0073BAF0.cpp` |
| `0x0073C100` | `sub_0073C100` | `anim_cas_gfx` | `anim_cas_gfx` | 91 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0073C100.cpp` |
| `0x0073C3B0` | `sub_0073C3B0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0073C3B0.cpp` |
| `0x0073C610` | `sub_0073C610` | `anim_cas_gfx` | `anim_cas_gfx` | 59 | `BARRIER` | `MATCH` | `src/anim_cas_gfx/sub_0073C610.cpp` |
| `0x0073C660` | `sub_0073C660` | `anim_cas_gfx` | `anim_cas_gfx` | 8 | `PURE C++` | `MATCH` | `src/anim_cas_gfx/sub_0073C660.cpp` |
| `0x0073F0A0` | `sub_0073F0A0` | `anim_cas_gfx` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0073F0A0.cpp` |
| `0x00740060` | `sub_00740060` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00740060.cpp` |
| `0x00740550` | `sub_00740550` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00740550.cpp` |
| `0x00741D50` | `sub_00741D50` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00741D50.cpp` |
| `0x00741EC0` | `sub_00741EC0` | `script_audio` | `script_audio` | 64 | `PURE C++` | `MATCH` | `src/script_audio/sub_00741EC0.cpp` |
| `0x00741F00` | `sub_00741F00` | `script_audio` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00741F00.cpp` |
| `0x00741F80` | `sub_00741F80` | `script_audio` | `script_audio` | 60 | `BARRIER` | `MATCH` | `src/script_audio/sub_00741F80.cpp` |
| `0x007420F0` | `sub_007420F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007420F0.cpp` |
| `0x00742920` | `sub_00742920` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00742920.cpp` |
| `0x00742C30` | `sub_00742C30` | `script_audio` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00742C30.cpp` |
| `0x00744A60` | `sub_00744A60` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00744A60.cpp` |
| `0x007459B0` | `sub_007459B0` | `script_audio` | `unassigned` | 53 | `BARRIER` | `MATCH` | `src/unassigned/sub_007459B0.cpp` |
| `0x00745AF0` | `sub_00745AF0` | `script_audio` | `script_audio` | 26 | `PURE C++` | `MATCH` | `src/script_audio/sub_00745AF0.cpp` |
| `0x00745CE0` | `sub_00745CE0` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_00745CE0.cpp` |
| `0x00745CF0` | `sub_00745CF0` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_00745CF0.cpp` |
| `0x00745D40` | `sub_00745D40` | `script_audio` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_00745D40.cpp` |
| `0x00746230` | `sub_00746230` | `script_audio` | `unassigned` | 91 | `BARRIER` | `MATCH` | `src/unassigned/sub_00746230.cpp` |
| `0x00746720` | `sub_00746720` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00746720.cpp` |
| `0x00747720` | `sub_00747720` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00747720.cpp` |
| `0x00747780` | `sub_00747780` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00747780.cpp` |
| `0x00747A10` | `sub_00747A10` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00747A10.cpp` |
| `0x007488B0` | `sub_007488B0` | `script_audio` | `script_audio` | 42 | `PURE C++` | `MATCH` | `src/script_audio/sub_007488B0.cpp` |
| `0x00749660` | `sub_00749660` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00749660.cpp` |
| `0x00749680` | `sub_00749680` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00749680.cpp` |
| `0x0074B750` | `sub_0074B750` | `script_audio` | `script_audio` | 75 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074B750.cpp` |
| `0x0074B970` | `sub_0074B970` | `script_audio` | `script_audio` | 17 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074B970.cpp` |
| `0x0074B9B0` | `sub_0074B9B0` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_0074B9B0.cpp` |
| `0x0074B9D0` | `sub_0074B9D0` | `script_audio` | `script_audio` | 20 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074B9D0.cpp` |
| `0x0074C800` | `sub_0074C800` | `script_audio` | `script_audio` | 17 | `PURE C++` | `MATCH` | `src/script_audio/sub_0074C800.cpp` |
| `0x0074E590` | `sub_0074E590` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_0074E590.cpp` |
| `0x0074F080` | `sub_0074F080` | `script_audio` | `script_audio` | 88 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074F080.cpp` |
| `0x0074FA70` | `sub_0074FA70` | `script_audio` | `script_audio` | 71 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074FA70.cpp` |
| `0x0074FBE0` | `sub_0074FBE0` | `script_audio` | `script_audio` | 76 | `BARRIER` | `MATCH` | `src/script_audio/sub_0074FBE0.cpp` |
| `0x00751250` | `sub_00751250` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00751250.cpp` |
| `0x007513F0` | `sub_007513F0` | `script_audio` | `unassigned` | 89 | `PURE C++` | `MATCH` | `src/unassigned/sub_007513F0.cpp` |
| `0x00751F70` | `sub_00751F70` | `script_audio` | `unassigned` | 100 | `BARRIER` | `MATCH` | `src/unassigned/sub_00751F70.cpp` |
| `0x007538A0` | `sub_007538A0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007538A0.cpp` |
| `0x00756F90` | `sub_00756F90` | `script_audio` | `script_audio` | 82 | `BARRIER` | `MATCH` | `src/script_audio/sub_00756F90.cpp` |
| `0x00760350` | `sub_00760350` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00760350.cpp` |
| `0x007672C0` | `sub_007672C0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007672C0.cpp` |
| `0x00767C40` | `sub_00767C40` | `script_audio` | `unassigned` | 124 | `BARRIER` | `MATCH` | `src/unassigned/sub_00767C40.cpp` |
| `0x007683F0` | `sub_007683F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007683F0.cpp` |
| `0x007690C0` | `sub_007690C0` | `script_audio` | `script_audio` | 35 | `PURE C++` | `MATCH` | `src/script_audio/sub_007690C0.cpp` |
| `0x007692A0` | `sub_007692A0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007692A0.cpp` |
| `0x007692B0` | `sub_007692B0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007692B0.cpp` |
| `0x007692C0` | `sub_007692C0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007692C0.cpp` |
| `0x007692D0` | `sub_007692D0` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007692D0.cpp` |
| `0x00769350` | `sub_00769350` | `script_audio` | `script_audio` | 11 | `PURE C++` | `MATCH` | `src/script_audio/sub_00769350.cpp` |
| `0x00769360` | `sub_00769360` | `script_audio` | `script_audio` | 19 | `PURE C++` | `MATCH` | `src/script_audio/sub_00769360.cpp` |
| `0x00769820` | `sub_00769820` | `script_audio` | `script_audio` | 33 | `PURE C++` | `MATCH` | `src/script_audio/sub_00769820.cpp` |
| `0x007699E0` | `sub_007699E0` | `script_audio` | `script_audio` | 44 | `BARRIER` | `MATCH` | `src/script_audio/sub_007699E0.cpp` |
| `0x0076AD90` | `sub_0076AD90` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076AD90.cpp` |
| `0x0076B820` | `sub_0076B820` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076B820.cpp` |
| `0x0076BDE0` | `sub_0076BDE0` | `script_audio` | `unassigned` | 82 | `BARRIER` | `MATCH` | `src/unassigned/sub_0076BDE0.cpp` |
| `0x0076BE40` | `sub_0076BE40` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076BE40.cpp` |
| `0x0076BE90` | `sub_0076BE90` | `script_audio` | `unassigned` | 24 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076BE90.cpp` |
| `0x0076BEB0` | `sub_0076BEB0` | `script_audio` | `script_audio` | 35 | `PURE C++` | `MATCH` | `src/script_audio/sub_0076BEB0.cpp` |
| `0x0076BEE0` | `sub_0076BEE0` | `script_audio` | `script_audio` | 46 | `PURE C++` | `MATCH` | `src/script_audio/sub_0076BEE0.cpp` |
| `0x0076BF10` | `sub_0076BF10` | `script_audio` | `unassigned` | 31 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076BF10.cpp` |
| `0x0076C020` | `sub_0076C020` | `script_audio` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076C020.cpp` |
| `0x0076C3B0` | `sub_0076C3B0` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_0076C3B0.cpp` |
| `0x0076C3E0` | `sub_0076C3E0` | `script_audio` | `unassigned` | 3 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076C3E0.cpp` |
| `0x0076C490` | `sub_0076C490` | `script_audio` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_0076C490.cpp` |
| `0x0076C4A0` | `sub_0076C4A0` | `script_audio` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_0076C4A0.cpp` |
| `0x0076C4B0` | `sub_0076C4B0` | `script_audio` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_0076C4B0.cpp` |
| `0x0076C5B0` | `sub_0076C5B0` | `script_audio` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0076C5B0.cpp` |
| `0x0076CB00` | `sub_0076CB00` | `script_audio` | `script_audio` | 47 | `BARRIER` | `MATCH` | `src/script_audio/sub_0076CB00.cpp` |
| `0x0076D270` | `sub_0076D270` | `script_audio` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_0076D270.cpp` |
| `0x00771100` | `sub_00771100` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00771100.cpp` |
| `0x00774A40` | `sub_00774A40` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774A40.cpp` |
| `0x00774A80` | `sub_00774A80` | `script_audio` | `script_audio` | 53 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774A80.cpp` |
| `0x00774BB0` | `sub_00774BB0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774BB0.cpp` |
| `0x00774BF0` | `sub_00774BF0` | `script_audio` | `script_audio` | 56 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774BF0.cpp` |
| `0x00774C30` | `sub_00774C30` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774C30.cpp` |
| `0x00774DC0` | `sub_00774DC0` | `script_audio` | `script_audio` | 58 | `BARRIER` | `MATCH` | `src/script_audio/sub_00774DC0.cpp` |
| `0x00777650` | `sub_00777650` | `script_audio` | `script_audio` | 53 | `BARRIER` | `MATCH` | `src/script_audio/sub_00777650.cpp` |
| `0x00777690` | `sub_00777690` | `script_audio` | `script_audio` | 45 | `BARRIER` | `MATCH` | `src/script_audio/sub_00777690.cpp` |
| `0x00777A50` | `sub_00777A50` | `script_audio` | `unassigned` | 64 | `PURE C++` | `MATCH` | `src/unassigned/sub_00777A50.cpp` |
| `0x00779240` | `sub_00779240` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00779240.cpp` |
| `0x00779280` | `sub_00779280` | `script_audio` | `script_audio` | 45 | `PURE C++` | `MATCH` | `src/script_audio/sub_00779280.cpp` |
| `0x007793B0` | `sub_007793B0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007793B0.cpp` |
| `0x00779DC0` | `sub_00779DC0` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00779DC0.cpp` |
| `0x00779DE0` | `sub_00779DE0` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00779DE0.cpp` |
| `0x00779E00` | `sub_00779E00` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00779E00.cpp` |
| `0x00779E20` | `sub_00779E20` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00779E20.cpp` |
| `0x0077E9E0` | `sub_0077E9E0` | `script_audio` | `unassigned` | 65 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077E9E0.cpp` |
| `0x0077EAE0` | `sub_0077EAE0` | `script_audio` | `unassigned` | 63 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077EAE0.cpp` |
| `0x0077EB20` | `sub_0077EB20` | `script_audio` | `unassigned` | 75 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077EB20.cpp` |
| `0x0077ECD0` | `sub_0077ECD0` | `script_audio` | `unassigned` | 73 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077ECD0.cpp` |
| `0x0077ED20` | `sub_0077ED20` | `script_audio` | `unassigned` | 75 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077ED20.cpp` |
| `0x0077ED70` | `sub_0077ED70` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077ED70.cpp` |
| `0x0077EE70` | `sub_0077EE70` | `script_audio` | `unassigned` | 73 | `PURE C++` | `MATCH` | `src/unassigned/sub_0077EE70.cpp` |
| `0x00783AA0` | `sub_00783AA0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00783AA0.cpp` |
| `0x00784AA0` | `sub_00784AA0` | `script_audio` | `script_audio` | 46 | `PURE C++` | `MATCH` | `src/script_audio/sub_00784AA0.cpp` |
| `0x00788ED0` | `sub_00788ED0` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00788ED0.cpp` |
| `0x00789020` | `sub_00789020` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00789020.cpp` |
| `0x007890D0` | `sub_007890D0` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_007890D0.cpp` |
| `0x00789100` | `sub_00789100` | `script_audio` | `unassigned` | 94 | `BARRIER` | `MATCH` | `src/unassigned/sub_00789100.cpp` |
| `0x007893D0` | `sub_007893D0` | `script_audio` | `script_audio` | 79 | `BARRIER` | `MATCH` | `src/script_audio/sub_007893D0.cpp` |
| `0x0078E770` | `sub_0078E770` | `script_audio` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_0078E770.cpp` |
| `0x00793790` | `sub_00793790` | `script_audio` | `script_audio` | 261 | `BARRIER` | `MATCH` | `src/script_audio/sub_00793790.cpp` |
| `0x00798DD0` | `sub_00798DD0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00798DD0.cpp` |
| `0x007990F0` | `sub_007990F0` | `script_audio` | `script_audio` | 22 | `PURE C++` | `MATCH` | `src/script_audio/sub_007990F0.cpp` |
| `0x007991F0` | `sub_007991F0` | `script_audio` | `script_audio` | 29 | `PURE C++` | `MATCH` | `src/script_audio/sub_007991F0.cpp` |
| `0x00799300` | `sub_00799300` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00799300.cpp` |
| `0x00799330` | `sub_00799330` | `script_audio` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_00799330.cpp` |
| `0x00799360` | `sub_00799360` | `script_audio` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00799360.cpp` |
| `0x00799760` | `sub_00799760` | `script_audio` | `unassigned` | 30 | `BARRIER` | `MATCH` | `src/unassigned/sub_00799760.cpp` |
| `0x007997E0` | `sub_007997E0` | `script_audio` | `unassigned` | 30 | `BARRIER` | `MATCH` | `src/unassigned/sub_007997E0.cpp` |
| `0x00799C40` | `sub_00799C40` | `script_audio` | `script_audio` | 13 | `PURE C++` | `MATCH` | `src/script_audio/sub_00799C40.cpp` |
| `0x00799D60` | `sub_00799D60` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00799D60.cpp` |
| `0x0079A1A0` | `sub_0079A1A0` | `script_audio` | `unassigned` | 26 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079A1A0.cpp` |
| `0x0079A3E0` | `sub_0079A3E0` | `script_audio` | `script_audio` | 19 | `PURE C++` | `MATCH` | `src/script_audio/sub_0079A3E0.cpp` |
| `0x0079A830` | `sub_0079A830` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079A830.cpp` |
| `0x0079A8C0` | `sub_0079A8C0` | `script_audio` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079A8C0.cpp` |
| `0x0079AD10` | `sub_0079AD10` | `script_audio` | `script_audio` | 55 | `BARRIER` | `MATCH` | `src/script_audio/sub_0079AD10.cpp` |
| `0x0079AF60` | `sub_0079AF60` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079AF60.cpp` |
| `0x0079BC40` | `sub_0079BC40` | `script_audio` | `script_audio` | 13 | `PURE C++` | `MATCH` | `src/script_audio/sub_0079BC40.cpp` |
| `0x0079BC50` | `sub_0079BC50` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079BC50.cpp` |
| `0x0079BC60` | `sub_0079BC60` | `script_audio` | `script_audio` | 13 | `PURE C++` | `MATCH` | `src/script_audio/sub_0079BC60.cpp` |
| `0x0079BC70` | `sub_0079BC70` | `script_audio` | `unassigned` | 45 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079BC70.cpp` |
| `0x0079BCA0` | `sub_0079BCA0` | `script_audio` | `unassigned` | 42 | `BARRIER` | `MATCH` | `src/unassigned/sub_0079BCA0.cpp` |
| `0x0079FB80` | `sub_0079FB80` | `script_audio` | `unassigned` | 94 | `BARRIER` | `MATCH` | `src/unassigned/sub_0079FB80.cpp` |
| `0x0079FBE0` | `sub_0079FBE0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079FBE0.cpp` |
| `0x0079FCE0` | `sub_0079FCE0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079FCE0.cpp` |
| `0x0079FD00` | `sub_0079FD00` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0079FD00.cpp` |
| `0x0079FD80` | `sub_0079FD80` | `script_audio` | `script_audio` | 111 | `BARRIER` | `MATCH` | `src/script_audio/sub_0079FD80.cpp` |
| `0x007A0150` | `sub_007A0150` | `script_audio` | `unassigned` | 94 | `BARRIER` | `MATCH` | `src/unassigned/sub_007A0150.cpp` |
| `0x007A0940` | `sub_007A0940` | `script_audio` | `script_audio` | 62 | `PURE C++` | `MATCH` | `src/script_audio/sub_007A0940.cpp` |
| `0x007A0980` | `sub_007A0980` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_007A0980.cpp` |
| `0x007A09A0` | `sub_007A09A0` | `script_audio` | `script_audio` | 13 | `PURE C++` | `MATCH` | `src/script_audio/sub_007A09A0.cpp` |
| `0x007A0CE0` | `sub_007A0CE0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_007A0CE0.cpp` |
| `0x007A1A00` | `sub_007A1A00` | `script_audio` | `unassigned` | 165 | `PURE C++` | `MATCH` | `src/unassigned/sub_007A1A00.cpp` |
| `0x007A9530` | `sub_007A9530` | `script_audio` | `script_audio` | 27 | `BARRIER` | `MATCH` | `src/script_audio/sub_007A9530.cpp` |
| `0x007A9760` | `sub_007A9760` | `script_audio` | `script_audio` | 9 | `PURE C++` | `MATCH` | `src/script_audio/sub_007A9760.cpp` |
| `0x007A9850` | `sub_007A9850` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007A9850.cpp` |
| `0x007A9860` | `sub_007A9860` | `script_audio` | `unassigned` | 39 | `BARRIER` | `MATCH` | `src/unassigned/sub_007A9860.cpp` |
| `0x007AEB30` | `sub_007AEB30` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007AEB30.cpp` |
| `0x007B0C70` | `sub_007B0C70` | `script_audio` | `script_audio` | 111 | `PURE C++` | `MATCH` | `src/script_audio/sub_007B0C70.cpp` |
| `0x007B1D40` | `sub_007B1D40` | `script_audio` | `script_audio` | 31 | `PURE C++` | `MATCH` | `src/script_audio/sub_007B1D40.cpp` |
| `0x007B2300` | `sub_007B2300` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B2300.cpp` |
| `0x007B3D50` | `sub_007B3D50` | `script_audio` | `script_audio` | 146 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B3D50.cpp` |
| `0x007B4730` | `sub_007B4730` | `script_audio` | `script_audio` | 62 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B4730.cpp` |
| `0x007B5CD0` | `sub_007B5CD0` | `script_audio` | `unassigned` | 117 | `BARRIER` | `MATCH` | `src/unassigned/sub_007B5CD0.cpp` |
| `0x007B6210` | `sub_007B6210` | `script_audio` | `script_audio` | 75 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B6210.cpp` |
| `0x007B69D0` | `sub_007B69D0` | `script_audio` | `script_audio` | 65 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B69D0.cpp` |
| `0x007B6A20` | `sub_007B6A20` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B6A20.cpp` |
| `0x007B6A30` | `sub_007B6A30` | `script_audio` | `unassigned` | 26 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B6A30.cpp` |
| `0x007B7140` | `sub_007B7140` | `script_audio` | `unassigned` | 40 | `BARRIER` | `MATCH` | `src/unassigned/sub_007B7140.cpp` |
| `0x007B7170` | `sub_007B7170` | `script_audio` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B7170.cpp` |
| `0x007B8050` | `sub_007B8050` | `script_audio` | `script_audio` | 59 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B8050.cpp` |
| `0x007B8090` | `sub_007B8090` | `script_audio` | `script_audio` | 61 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B8090.cpp` |
| `0x007B80D0` | `sub_007B80D0` | `script_audio` | `script_audio` | 78 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B80D0.cpp` |
| `0x007B8120` | `sub_007B8120` | `script_audio` | `unassigned` | 48 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8120.cpp` |
| `0x007B8150` | `sub_007B8150` | `script_audio` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8150.cpp` |
| `0x007B8170` | `sub_007B8170` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B8170.cpp` |
| `0x007B81B0` | `sub_007B81B0` | `script_audio` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B81B0.cpp` |
| `0x007B81C0` | `sub_007B81C0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B81C0.cpp` |
| `0x007B8350` | `sub_007B8350` | `script_audio` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8350.cpp` |
| `0x007B8370` | `sub_007B8370` | `script_audio` | `script_audio` | 58 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B8370.cpp` |
| `0x007B8420` | `sub_007B8420` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8420.cpp` |
| `0x007B8430` | `sub_007B8430` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8430.cpp` |
| `0x007B8470` | `sub_007B8470` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8470.cpp` |
| `0x007B8480` | `sub_007B8480` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8480.cpp` |
| `0x007B8490` | `sub_007B8490` | `script_audio` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8490.cpp` |
| `0x007B84A0` | `sub_007B84A0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_007B84A0.cpp` |
| `0x007B84E0` | `sub_007B84E0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B84E0.cpp` |
| `0x007B84F0` | `sub_007B84F0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B84F0.cpp` |
| `0x007B8500` | `sub_007B8500` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8500.cpp` |
| `0x007B8760` | `sub_007B8760` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8760.cpp` |
| `0x007B8770` | `sub_007B8770` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8770.cpp` |
| `0x007B8780` | `sub_007B8780` | `script_audio` | `script_audio` | 29 | `PURE C++` | `MATCH` | `src/script_audio/sub_007B8780.cpp` |
| `0x007B87A0` | `sub_007B87A0` | `script_audio` | `script_audio` | 29 | `PURE C++` | `MATCH` | `src/script_audio/sub_007B87A0.cpp` |
| `0x007B8D30` | `sub_007B8D30` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B8D30.cpp` |
| `0x007B9240` | `sub_007B9240` | `script_audio` | `unassigned` | 159 | `PURE C++` | `MATCH` | `src/unassigned/sub_007B9240.cpp` |
| `0x007BA0C0` | `sub_007BA0C0` | `script_audio` | `script_audio` | 27 | `PURE C++` | `MATCH` | `src/script_audio/sub_007BA0C0.cpp` |
| `0x007BB280` | `sub_007BB280` | `script_audio` | `script_audio` | 62 | `PURE C++` | `MATCH` | `src/script_audio/sub_007BB280.cpp` |
| `0x007BCE10` | `sub_007BCE10` | `script_audio` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_007BCE10.cpp` |
| `0x007BCEB0` | `sub_007BCEB0` | `script_audio` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_007BCEB0.cpp` |
| `0x007BDE30` | `sub_007BDE30` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007BDE30.cpp` |
| `0x007BFB30` | `sub_007BFB30` | `script_audio` | `script_audio` | 91 | `BARRIER` | `MATCH` | `src/script_audio/sub_007BFB30.cpp` |
| `0x007C0660` | `sub_007C0660` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C0660.cpp` |
| `0x007C0740` | `sub_007C0740` | `script_audio` | `script_audio` | 48 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C0740.cpp` |
| `0x007C1ED0` | `sub_007C1ED0` | `script_audio` | `script_audio` | 91 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C1ED0.cpp` |
| `0x007C1F30` | `sub_007C1F30` | `script_audio` | `script_audio` | 93 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C1F30.cpp` |
| `0x007C1F90` | `sub_007C1F90` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C1F90.cpp` |
| `0x007C1FC0` | `sub_007C1FC0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C1FC0.cpp` |
| `0x007C23D0` | `sub_007C23D0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C23D0.cpp` |
| `0x007C2700` | `sub_007C2700` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C2700.cpp` |
| `0x007C2740` | `sub_007C2740` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C2740.cpp` |
| `0x007C3B80` | `sub_007C3B80` | `script_audio` | `unassigned` | 110 | `BARRIER` | `MATCH` | `src/unassigned/sub_007C3B80.cpp` |
| `0x007C44A0` | `sub_007C44A0` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_007C44A0.cpp` |
| `0x007C4670` | `sub_007C4670` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C4670.cpp` |
| `0x007C48D0` | `sub_007C48D0` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_007C48D0.cpp` |
| `0x007C48F0` | `sub_007C48F0` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_007C48F0.cpp` |
| `0x007C4B80` | `sub_007C4B80` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C4B80.cpp` |
| `0x007C8C20` | `sub_007C8C20` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007C8C20.cpp` |
| `0x007C8D60` | `sub_007C8D60` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_007C8D60.cpp` |
| `0x007C8F50` | `sub_007C8F50` | `script_audio` | `unassigned` | 77 | `BARRIER` | `MATCH` | `src/unassigned/sub_007C8F50.cpp` |
| `0x007C9420` | `sub_007C9420` | `script_audio` | `unassigned` | 54 | `BARRIER` | `MATCH` | `src/unassigned/sub_007C9420.cpp` |
| `0x007CB9B0` | `sub_007CB9B0` | `script_audio` | `unassigned` | 138 | `BARRIER` | `MATCH` | `src/unassigned/sub_007CB9B0.cpp` |
| `0x007CBAD0` | `sub_007CBAD0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007CBAD0.cpp` |
| `0x007CC3D0` | `sub_007CC3D0` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_007CC3D0.cpp` |
| `0x007CCA50` | `sub_007CCA50` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_007CCA50.cpp` |
| `0x007CCB90` | `sub_007CCB90` | `script_audio` | `unassigned` | 116 | `BARRIER` | `MATCH` | `src/unassigned/sub_007CCB90.cpp` |
| `0x007CCC10` | `sub_007CCC10` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007CCC10.cpp` |
| `0x007CD2A0` | `sub_007CD2A0` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_007CD2A0.cpp` |
| `0x007CD2C0` | `sub_007CD2C0` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_007CD2C0.cpp` |
| `0x007CD460` | `sub_007CD460` | `script_audio` | `script_audio` | 60 | `PURE C++` | `MATCH` | `src/script_audio/sub_007CD460.cpp` |
| `0x007CED20` | `sub_007CED20` | `script_audio` | `script_audio` | 19 | `PURE C++` | `MATCH` | `src/script_audio/sub_007CED20.cpp` |
| `0x007CED40` | `sub_007CED40` | `script_audio` | `script_audio` | 34 | `BARRIER` | `MATCH` | `src/script_audio/sub_007CED40.cpp` |
| `0x007CFCA0` | `sub_007CFCA0` | `script_audio` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_007CFCA0.cpp` |
| `0x007CFD80` | `sub_007CFD80` | `script_audio` | `script_audio` | 18 | `PURE C++` | `MATCH` | `src/script_audio/sub_007CFD80.cpp` |
| `0x007CFFD0` | `sub_007CFFD0` | `script_audio` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_007CFFD0.cpp` |
| `0x007D0080` | `sub_007D0080` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D0080.cpp` |
| `0x007D1FE0` | `sub_007D1FE0` | `script_audio` | `script_audio` | 69 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D1FE0.cpp` |
| `0x007D2CE0` | `sub_007D2CE0` | `script_audio` | `script_audio` | 11 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D2CE0.cpp` |
| `0x007D2F70` | `sub_007D2F70` | `script_audio` | `script_audio` | 73 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D2F70.cpp` |
| `0x007D31C0` | `sub_007D31C0` | `script_audio` | `unassigned` | 39 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D31C0.cpp` |
| `0x007D3870` | `sub_007D3870` | `script_audio` | `unassigned` | 32 | `BARRIER` | `MATCH` | `src/unassigned/sub_007D3870.cpp` |
| `0x007D3C30` | `sub_007D3C30` | `script_audio` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D3C30.cpp` |
| `0x007D3C60` | `sub_007D3C60` | `script_audio` | `unassigned` | 48 | `BARRIER` | `MATCH` | `src/unassigned/sub_007D3C60.cpp` |
| `0x007D3F70` | `sub_007D3F70` | `script_audio` | `script_audio` | 181 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D3F70.cpp` |
| `0x007D4420` | `sub_007D4420` | `script_audio` | `script_audio` | 8 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D4420.cpp` |
| `0x007D4CB0` | `sub_007D4CB0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D4CB0.cpp` |
| `0x007D4D30` | `sub_007D4D30` | `script_audio` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D4D30.cpp` |
| `0x007D5CC0` | `sub_007D5CC0` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D5CC0.cpp` |
| `0x007D5D90` | `sub_007D5D90` | `script_audio` | `script_audio` | 21 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D5D90.cpp` |
| `0x007D5F20` | `sub_007D5F20` | `script_audio` | `unassigned` | 105 | `BARRIER` | `MATCH` | `src/unassigned/sub_007D5F20.cpp` |
| `0x007D5F90` | `sub_007D5F90` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D5F90.cpp` |
| `0x007D7230` | `sub_007D7230` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D7230.cpp` |
| `0x007D7610` | `sub_007D7610` | `script_audio` | `script_audio` | 27 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D7610.cpp` |
| `0x007D7690` | `sub_007D7690` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D7690.cpp` |
| `0x007D76D0` | `sub_007D76D0` | `script_audio` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_007D76D0.cpp` |
| `0x007D7760` | `sub_007D7760` | `script_audio` | `script_audio` | 32 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D7760.cpp` |
| `0x007D77C0` | `sub_007D77C0` | `script_audio` | `script_audio` | 10 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D77C0.cpp` |
| `0x007D7840` | `sub_007D7840` | `script_audio` | `script_audio` | 47 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D7840.cpp` |
| `0x007D7870` | `sub_007D7870` | `script_audio` | `script_audio` | 33 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D7870.cpp` |
| `0x007D78A0` | `sub_007D78A0` | `script_audio` | `script_audio` | 33 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D78A0.cpp` |
| `0x007D81A0` | `sub_007D81A0` | `script_audio` | `script_audio` | 60 | `BARRIER` | `MATCH` | `src/script_audio/sub_007D81A0.cpp` |
| `0x007D9380` | `sub_007D9380` | `script_audio` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D9380.cpp` |
| `0x007D97F0` | `sub_007D97F0` | `script_audio` | `script_audio` | 25 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D97F0.cpp` |
| `0x007D99C0` | `sub_007D99C0` | `script_audio` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D99C0.cpp` |
| `0x007D99D0` | `sub_007D99D0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D99D0.cpp` |
| `0x007D99E0` | `sub_007D99E0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D99E0.cpp` |
| `0x007D99F0` | `sub_007D99F0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D99F0.cpp` |
| `0x007D9A00` | `sub_007D9A00` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D9A00.cpp` |
| `0x007D9A10` | `sub_007D9A10` | `script_audio` | `script_audio` | 18 | `PURE C++` | `MATCH` | `src/script_audio/sub_007D9A10.cpp` |
| `0x007D9A30` | `sub_007D9A30` | `script_audio` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D9A30.cpp` |
| `0x007D9F90` | `sub_007D9F90` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007D9F90.cpp` |
| `0x007DA170` | `sub_007DA170` | `script_audio` | `script_audio` | 19 | `BARRIER` | `MATCH` | `src/script_audio/sub_007DA170.cpp` |
| `0x007DA2B0` | `sub_007DA2B0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DA2B0.cpp` |
| `0x007DBA60` | `sub_007DBA60` | `script_audio` | `script_audio` | 98 | `BARRIER` | `MATCH` | `src/script_audio/sub_007DBA60.cpp` |
| `0x007DBAD0` | `sub_007DBAD0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DBAD0.cpp` |
| `0x007DBC20` | `sub_007DBC20` | `script_audio` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DBC20.cpp` |
| `0x007DBC80` | `sub_007DBC80` | `script_audio` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DBC80.cpp` |
| `0x007DBCC0` | `sub_007DBCC0` | `script_audio` | `script_audio` | 25 | `PURE C++` | `MATCH` | `src/script_audio/sub_007DBCC0.cpp` |
| `0x007DBCF0` | `sub_007DBCF0` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DBCF0.cpp` |
| `0x007DBDF0` | `sub_007DBDF0` | `script_audio` | `script_audio` | 15 | `PURE C++` | `MATCH` | `src/script_audio/sub_007DBDF0.cpp` |
| `0x007DBE00` | `sub_007DBE00` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DBE00.cpp` |
| `0x007DBEF0` | `sub_007DBEF0` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DBEF0.cpp` |
| `0x007DC690` | `sub_007DC690` | `script_audio` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DC690.cpp` |
| `0x007DC6D0` | `sub_007DC6D0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DC6D0.cpp` |
| `0x007DC6E0` | `sub_007DC6E0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DC6E0.cpp` |
| `0x007DD260` | `sub_007DD260` | `script_audio` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DD260.cpp` |
| `0x007DD530` | `sub_007DD530` | `script_audio` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DD530.cpp` |
| `0x007DD860` | `sub_007DD860` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_007DD860.cpp` |
| `0x007DD9B0` | `sub_007DD9B0` | `script_audio` | `script_audio` | 49 | `PURE C++` | `MATCH` | `src/script_audio/sub_007DD9B0.cpp` |
| `0x007DED60` | `sub_007DED60` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DED60.cpp` |
| `0x007DFC90` | `sub_007DFC90` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007DFC90.cpp` |
| `0x007E2490` | `sub_007E2490` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E2490.cpp` |
| `0x007E3260` | `sub_007E3260` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E3260.cpp` |
| `0x007E4080` | `sub_007E4080` | `script_audio` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E4080.cpp` |
| `0x007E40C0` | `sub_007E40C0` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E40C0.cpp` |
| `0x007E4250` | `sub_007E4250` | `script_audio` | `script_audio` | 70 | `BARRIER` | `MATCH` | `src/script_audio/sub_007E4250.cpp` |
| `0x007E42A0` | `sub_007E42A0` | `script_audio` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E42A0.cpp` |
| `0x007E43A0` | `sub_007E43A0` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E43A0.cpp` |
| `0x007E44C0` | `sub_007E44C0` | `script_audio` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E44C0.cpp` |
| `0x007E48E0` | `sub_007E48E0` | `script_audio` | `script_audio` | 25 | `PURE C++` | `MATCH` | `src/script_audio/sub_007E48E0.cpp` |
| `0x007E4960` | `sub_007E4960` | `script_audio` | `unassigned` | 53 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E4960.cpp` |
| `0x007E4DD0` | `sub_007E4DD0` | `script_audio` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E4DD0.cpp` |
| `0x007E4E70` | `sub_007E4E70` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E4E70.cpp` |
| `0x007E50E0` | `sub_007E50E0` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E50E0.cpp` |
| `0x007E5CF0` | `sub_007E5CF0` | `script_audio` | `unassigned` | 109 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E5CF0.cpp` |
| `0x007E5E00` | `sub_007E5E00` | `script_audio` | `unassigned` | 98 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E5E00.cpp` |
| `0x007E6750` | `sub_007E6750` | `script_audio` | `unassigned` | 127 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E6750.cpp` |
| `0x007E67D0` | `sub_007E67D0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E67D0.cpp` |
| `0x007E67F0` | `sub_007E67F0` | `script_audio` | `script_audio` | 75 | `BARRIER` | `MATCH` | `src/script_audio/sub_007E67F0.cpp` |
| `0x007E69B0` | `sub_007E69B0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E69B0.cpp` |
| `0x007E7350` | `sub_007E7350` | `script_audio` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E7350.cpp` |
| `0x007E7B30` | `sub_007E7B30` | `script_audio` | `unassigned` | 76 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E7B30.cpp` |
| `0x007E7CF0` | `sub_007E7CF0` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_007E7CF0.cpp` |
| `0x007E7F70` | `sub_007E7F70` | `script_audio` | `unassigned` | 88 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E7F70.cpp` |
| `0x007E8090` | `sub_007E8090` | `script_audio` | `unassigned` | 80 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E8090.cpp` |
| `0x007E81E0` | `sub_007E81E0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E81E0.cpp` |
| `0x007E8440` | `sub_007E8440` | `script_audio` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E8440.cpp` |
| `0x007E84B0` | `sub_007E84B0` | `script_audio` | `script_audio` | 39 | `PURE C++` | `MATCH` | `src/script_audio/sub_007E84B0.cpp` |
| `0x007E8C70` | `sub_007E8C70` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E8C70.cpp` |
| `0x007E8C90` | `sub_007E8C90` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E8C90.cpp` |
| `0x007E8EA0` | `sub_007E8EA0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E8EA0.cpp` |
| `0x007E94E0` | `sub_007E94E0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E94E0.cpp` |
| `0x007E94F0` | `sub_007E94F0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E94F0.cpp` |
| `0x007E9530` | `sub_007E9530` | `script_audio` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E9530.cpp` |
| `0x007E9720` | `sub_007E9720` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E9720.cpp` |
| `0x007E9850` | `sub_007E9850` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E9850.cpp` |
| `0x007E9930` | `sub_007E9930` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_007E9930.cpp` |
| `0x007E9AE0` | `sub_007E9AE0` | `script_audio` | `script_audio` | 30 | `BARRIER` | `MATCH` | `src/script_audio/sub_007E9AE0.cpp` |
| `0x007E9C80` | `sub_007E9C80` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007E9C80.cpp` |
| `0x007EACB0` | `sub_007EACB0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EACB0.cpp` |
| `0x007EADF0` | `sub_007EADF0` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_007EADF0.cpp` |
| `0x007EAE40` | `sub_007EAE40` | `script_audio` | `script_audio` | 45 | `BARRIER` | `MATCH` | `src/script_audio/sub_007EAE40.cpp` |
| `0x007EAE70` | `sub_007EAE70` | `script_audio` | `script_audio` | 37 | `PURE C++` | `MATCH` | `src/script_audio/sub_007EAE70.cpp` |
| `0x007EAEA0` | `sub_007EAEA0` | `script_audio` | `script_audio` | 3 | `PURE C++` | `MATCH` | `src/script_audio/sub_007EAEA0.cpp` |
| `0x007EAF30` | `sub_007EAF30` | `script_audio` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EAF30.cpp` |
| `0x007EB250` | `sub_007EB250` | `script_audio` | `script_audio` | 23 | `PURE C++` | `MATCH` | `src/script_audio/sub_007EB250.cpp` |
| `0x007EB410` | `sub_007EB410` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EB410.cpp` |
| `0x007EC080` | `sub_007EC080` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EC080.cpp` |
| `0x007ECC90` | `sub_007ECC90` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007ECC90.cpp` |
| `0x007ECCA0` | `sub_007ECCA0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_007ECCA0.cpp` |
| `0x007ED290` | `sub_007ED290` | `script_audio` | `script_audio` | 10 | `PURE C++` | `MATCH` | `src/script_audio/sub_007ED290.cpp` |
| `0x007ED360` | `sub_007ED360` | `script_audio` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_007ED360.cpp` |
| `0x007EE0A0` | `sub_007EE0A0` | `script_audio` | `script_audio` | 42 | `PURE C++` | `MATCH` | `src/script_audio/sub_007EE0A0.cpp` |
| `0x007EE0D0` | `sub_007EE0D0` | `script_audio` | `unassigned` | 32 | `BARRIER` | `MATCH` | `src/unassigned/sub_007EE0D0.cpp` |
| `0x007EFE00` | `sub_007EFE00` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EFE00.cpp` |
| `0x007EFE60` | `sub_007EFE60` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007EFE60.cpp` |
| `0x007F1400` | `sub_007F1400` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F1400.cpp` |
| `0x007F1620` | `sub_007F1620` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F1620.cpp` |
| `0x007F16A0` | `sub_007F16A0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F16A0.cpp` |
| `0x007F2330` | `sub_007F2330` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F2330.cpp` |
| `0x007F2340` | `sub_007F2340` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F2340.cpp` |
| `0x007F23F0` | `sub_007F23F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F23F0.cpp` |
| `0x007F2A50` | `sub_007F2A50` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F2A50.cpp` |
| `0x007F3660` | `sub_007F3660` | `script_audio` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F3660.cpp` |
| `0x007F3670` | `sub_007F3670` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F3670.cpp` |
| `0x007F3680` | `sub_007F3680` | `script_audio` | `script_audio` | 17 | `PURE C++` | `MATCH` | `src/script_audio/sub_007F3680.cpp` |
| `0x007F36A0` | `sub_007F36A0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F36A0.cpp` |
| `0x007F36B0` | `sub_007F36B0` | `script_audio` | `script_audio` | 38 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F36B0.cpp` |
| `0x007F36E0` | `sub_007F36E0` | `script_audio` | `script_audio` | 7 | `PURE C++` | `MATCH` | `src/script_audio/sub_007F36E0.cpp` |
| `0x007F36F0` | `sub_007F36F0` | `script_audio` | `script_audio` | 70 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F36F0.cpp` |
| `0x007F3740` | `sub_007F3740` | `script_audio` | `script_audio` | 70 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F3740.cpp` |
| `0x007F3830` | `sub_007F3830` | `script_audio` | `script_audio` | 31 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F3830.cpp` |
| `0x007F3850` | `sub_007F3850` | `script_audio` | `script_audio` | 34 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F3850.cpp` |
| `0x007F3880` | `sub_007F3880` | `script_audio` | `script_audio` | 31 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F3880.cpp` |
| `0x007F38A0` | `sub_007F38A0` | `script_audio` | `script_audio` | 43 | `BARRIER` | `MATCH` | `src/script_audio/sub_007F38A0.cpp` |
| `0x007F4180` | `sub_007F4180` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F4180.cpp` |
| `0x007F42F0` | `sub_007F42F0` | `script_audio` | `script_audio` | 5 | `PURE C++` | `MATCH` | `src/script_audio/sub_007F42F0.cpp` |
| `0x007F6920` | `sub_007F6920` | `script_audio` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_007F6920.cpp` |
| `0x007F6C20` | `sub_007F6C20` | `script_audio` | `unassigned` | 54 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F6C20.cpp` |
| `0x007F7050` | `sub_007F7050` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F7050.cpp` |
| `0x007F7660` | `sub_007F7660` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007F7660.cpp` |
| `0x007FD020` | `sub_007FD020` | `script_audio` | `unassigned` | 91 | `BARRIER` | `MATCH` | `src/unassigned/sub_007FD020.cpp` |
| `0x007FD610` | `sub_007FD610` | `script_audio` | `script_audio` | 25 | `BARRIER` | `MATCH` | `src/script_audio/sub_007FD610.cpp` |
| `0x007FD6C0` | `sub_007FD6C0` | `script_audio` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_007FD6C0.cpp` |
| `0x007FD810` | `sub_007FD810` | `script_audio` | `script_audio` | 33 | `BARRIER` | `MATCH` | `src/script_audio/sub_007FD810.cpp` |
| `0x007FD890` | `sub_007FD890` | `script_audio` | `script_audio` | 33 | `BARRIER` | `MATCH` | `src/script_audio/sub_007FD890.cpp` |
| `0x007FD960` | `sub_007FD960` | `script_audio` | `unassigned` | 63 | `BARRIER` | `MATCH` | `src/unassigned/sub_007FD960.cpp` |
| `0x007FE330` | `sub_007FE330` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007FE330.cpp` |
| `0x007FE400` | `sub_007FE400` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_007FE400.cpp` |
| `0x007FFC70` | `sub_007FFC70` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007FFC70.cpp` |
| `0x007FFEB0` | `sub_007FFEB0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_007FFEB0.cpp` |
| `0x00800070` | `sub_00800070` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00800070.cpp` |
| `0x00800220` | `sub_00800220` | `script_audio` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00800220.cpp` |
| `0x008002E0` | `sub_008002E0` | `script_audio` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_008002E0.cpp` |
| `0x00800320` | `sub_00800320` | `script_audio` | `script_audio` | 39 | `BARRIER` | `MATCH` | `src/script_audio/sub_00800320.cpp` |
| `0x008003D0` | `sub_008003D0` | `script_audio` | `script_audio` | 41 | `BARRIER` | `MATCH` | `src/script_audio/sub_008003D0.cpp` |
| `0x00800A40` | `sub_00800A40` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00800A40.cpp` |
| `0x00801630` | `sub_00801630` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00801630.cpp` |
| `0x00801E70` | `sub_00801E70` | `script_audio` | `script_audio` | 15 | `PURE C++` | `MATCH` | `src/script_audio/sub_00801E70.cpp` |
| `0x008051D0` | `sub_008051D0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008051D0.cpp` |
| `0x008051F0` | `sub_008051F0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_008051F0.cpp` |
| `0x00805D60` | `sub_00805D60` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00805D60.cpp` |
| `0x00806F70` | `sub_00806F70` | `script_audio` | `script_audio` | 35 | `BARRIER` | `MATCH` | `src/script_audio/sub_00806F70.cpp` |
| `0x00806FD0` | `sub_00806FD0` | `script_audio` | `unassigned` | 16 | `BARRIER` | `MATCH` | `src/unassigned/sub_00806FD0.cpp` |
| `0x00806FE0` | `sub_00806FE0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00806FE0.cpp` |
| `0x008075D0` | `sub_008075D0` | `script_audio` | `script_audio` | 18 | `BARRIER` | `MATCH` | `src/script_audio/sub_008075D0.cpp` |
| `0x00807A20` | `sub_00807A20` | `script_audio` | `script_audio` | 95 | `BARRIER` | `MATCH` | `src/script_audio/sub_00807A20.cpp` |
| `0x00807B00` | `sub_00807B00` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00807B00.cpp` |
| `0x00807D00` | `sub_00807D00` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_00807D00.cpp` |
| `0x00807D30` | `sub_00807D30` | `script_audio` | `script_audio` | 32 | `BARRIER` | `MATCH` | `src/script_audio/sub_00807D30.cpp` |
| `0x0080B1A0` | `sub_0080B1A0` | `script_audio` | `script_audio` | 18 | `PURE C++` | `MATCH` | `src/script_audio/sub_0080B1A0.cpp` |
| `0x0080B7E0` | `sub_0080B7E0` | `script_audio` | `unassigned` | 38 | `BARRIER` | `MATCH` | `src/unassigned/sub_0080B7E0.cpp` |
| `0x0080C2E0` | `sub_0080C2E0` | `script_audio` | `script_audio` | 18 | `PURE C++` | `MATCH` | `src/script_audio/sub_0080C2E0.cpp` |
| `0x0080D810` | `sub_0080D810` | `script_audio` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_0080D810.cpp` |
| `0x0080D890` | `sub_0080D890` | `script_audio` | `script_audio` | 39 | `PURE C++` | `MATCH` | `src/script_audio/sub_0080D890.cpp` |
| `0x0080DA90` | `sub_0080DA90` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0080DA90.cpp` |
| `0x0080DB10` | `sub_0080DB10` | `script_audio` | `script_audio` | 51 | `PURE C++` | `MATCH` | `src/script_audio/sub_0080DB10.cpp` |
| `0x0080F3D0` | `sub_0080F3D0` | `script_audio` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_0080F3D0.cpp` |
| `0x0080F660` | `sub_0080F660` | `script_audio` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_0080F660.cpp` |
| `0x0080F9E0` | `sub_0080F9E0` | `script_audio` | `script_audio` | 30 | `BARRIER` | `MATCH` | `src/script_audio/sub_0080F9E0.cpp` |
| `0x008102C0` | `sub_008102C0` | `script_audio` | `unassigned` | 75 | `PURE C++` | `MATCH` | `src/unassigned/sub_008102C0.cpp` |
| `0x00810310` | `sub_00810310` | `script_audio` | `unassigned` | 84 | `PURE C++` | `MATCH` | `src/unassigned/sub_00810310.cpp` |
| `0x008106D0` | `sub_008106D0` | `script_audio` | `script_audio` | 66 | `BARRIER` | `MATCH` | `src/script_audio/sub_008106D0.cpp` |
| `0x00814B50` | `sub_00814B50` | `script_audio` | `script_audio` | 56 | `PURE C++` | `MATCH` | `src/script_audio/sub_00814B50.cpp` |
| `0x00819610` | `sub_00819610` | `script_audio` | `script_audio` | 44 | `BARRIER` | `MATCH` | `src/script_audio/sub_00819610.cpp` |
| `0x0081C8B0` | `sub_0081C8B0` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C8B0.cpp` |
| `0x0081C8D0` | `sub_0081C8D0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C8D0.cpp` |
| `0x0081C8E0` | `sub_0081C8E0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C8E0.cpp` |
| `0x0081C8F0` | `sub_0081C8F0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C8F0.cpp` |
| `0x0081C900` | `sub_0081C900` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C900.cpp` |
| `0x0081C920` | `sub_0081C920` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081C920.cpp` |
| `0x0081CBE0` | `sub_0081CBE0` | `script_audio` | `unassigned` | 91 | `BARRIER` | `MATCH` | `src/unassigned/sub_0081CBE0.cpp` |
| `0x0081CC40` | `sub_0081CC40` | `script_audio` | `unassigned` | 109 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081CC40.cpp` |
| `0x0081CCB0` | `sub_0081CCB0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081CCB0.cpp` |
| `0x0081FC30` | `sub_0081FC30` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0081FC30.cpp` |
| `0x00820630` | `sub_00820630` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00820630.cpp` |
| `0x00822980` | `sub_00822980` | `script_audio` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00822980.cpp` |
| `0x00827A20` | `sub_00827A20` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00827A20.cpp` |
| `0x00827A50` | `sub_00827A50` | `script_audio` | `unassigned` | 84 | `BARRIER` | `MATCH` | `src/unassigned/sub_00827A50.cpp` |
| `0x00829250` | `sub_00829250` | `script_audio` | `script_audio` | 27 | `PURE C++` | `MATCH` | `src/script_audio/sub_00829250.cpp` |
| `0x008292B0` | `sub_008292B0` | `script_audio` | `script_audio` | 23 | `BARRIER` | `MATCH` | `src/script_audio/sub_008292B0.cpp` |
| `0x008292D0` | `sub_008292D0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_008292D0.cpp` |
| `0x008292E0` | `sub_008292E0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_008292E0.cpp` |
| `0x008292F0` | `sub_008292F0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_008292F0.cpp` |
| `0x00829460` | `sub_00829460` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00829460.cpp` |
| `0x008294E0` | `sub_008294E0` | `script_audio` | `script_audio` | 19 | `PURE C++` | `MATCH` | `src/script_audio/sub_008294E0.cpp` |
| `0x00829500` | `sub_00829500` | `script_audio` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00829500.cpp` |
| `0x00829520` | `sub_00829520` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00829520.cpp` |
| `0x00829C40` | `sub_00829C40` | `script_audio` | `script_audio` | 117 | `BARRIER` | `MATCH` | `src/script_audio/sub_00829C40.cpp` |
| `0x0082A590` | `sub_0082A590` | `script_audio` | `script_audio` | 35 | `BARRIER` | `MATCH` | `src/script_audio/sub_0082A590.cpp` |
| `0x0082A8E0` | `sub_0082A8E0` | `script_audio` | `script_audio` | 5 | `PURE C++` | `MATCH` | `src/script_audio/sub_0082A8E0.cpp` |
| `0x0082F710` | `sub_0082F710` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_0082F710.cpp` |
| `0x0082F730` | `sub_0082F730` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_0082F730.cpp` |
| `0x0082F750` | `sub_0082F750` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_0082F750.cpp` |
| `0x0082F770` | `sub_0082F770` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_0082F770.cpp` |
| `0x00830230` | `sub_00830230` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00830230.cpp` |
| `0x00836200` | `sub_00836200` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00836200.cpp` |
| `0x008362F0` | `sub_008362F0` | `script_audio` | `script_audio` | 23 | `PURE C++` | `MATCH` | `src/script_audio/sub_008362F0.cpp` |
| `0x00836310` | `sub_00836310` | `script_audio` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00836310.cpp` |
| `0x00838640` | `sub_00838640` | `script_audio` | `script_audio` | 29 | `PURE C++` | `MATCH` | `src/script_audio/sub_00838640.cpp` |
| `0x008396B0` | `sub_008396B0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008396B0.cpp` |
| `0x008396F0` | `sub_008396F0` | `script_audio` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_008396F0.cpp` |
| `0x00839750` | `sub_00839750` | `script_audio` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_00839750.cpp` |
| `0x008397E0` | `sub_008397E0` | `script_audio` | `unassigned` | 47 | `BARRIER` | `MATCH` | `src/unassigned/sub_008397E0.cpp` |
| `0x00839970` | `sub_00839970` | `script_audio` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_00839970.cpp` |
| `0x008399E0` | `sub_008399E0` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_008399E0.cpp` |
| `0x00839A10` | `sub_00839A10` | `script_audio` | `script_audio` | 39 | `BARRIER` | `MATCH` | `src/script_audio/sub_00839A10.cpp` |
| `0x00839A40` | `sub_00839A40` | `script_audio` | `unassigned` | 47 | `BARRIER` | `MATCH` | `src/unassigned/sub_00839A40.cpp` |
| `0x00839BB0` | `sub_00839BB0` | `script_audio` | `script_audio` | 19 | `PURE C++` | `MATCH` | `src/script_audio/sub_00839BB0.cpp` |
| `0x0083A630` | `sub_0083A630` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0083A630.cpp` |
| `0x0083A6B0` | `sub_0083A6B0` | `script_audio` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_0083A6B0.cpp` |
| `0x0083AB70` | `sub_0083AB70` | `script_audio` | `script_audio` | 73 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083AB70.cpp` |
| `0x0083BA20` | `sub_0083BA20` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_0083BA20.cpp` |
| `0x0083D960` | `sub_0083D960` | `script_audio` | `script_audio` | 101 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083D960.cpp` |
| `0x0083DA80` | `sub_0083DA80` | `script_audio` | `unassigned` | 34 | `BARRIER` | `MATCH` | `src/unassigned/sub_0083DA80.cpp` |
| `0x0083F3B0` | `sub_0083F3B0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F3B0.cpp` |
| `0x0083F400` | `sub_0083F400` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F400.cpp` |
| `0x0083F4E0` | `sub_0083F4E0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F4E0.cpp` |
| `0x0083F550` | `sub_0083F550` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F550.cpp` |
| `0x0083F5B0` | `sub_0083F5B0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F5B0.cpp` |
| `0x0083F5F0` | `sub_0083F5F0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0083F5F0.cpp` |
| `0x0083F610` | `sub_0083F610` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F610.cpp` |
| `0x0083F660` | `sub_0083F660` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F660.cpp` |
| `0x0083F6A0` | `sub_0083F6A0` | `script_audio` | `script_audio` | 51 | `BARRIER` | `MATCH` | `src/script_audio/sub_0083F6A0.cpp` |
| `0x0083F740` | `sub_0083F740` | `script_audio` | `script_audio` | 39 | `PURE C++` | `MATCH` | `src/script_audio/sub_0083F740.cpp` |
| `0x00846880` | `sub_00846880` | `script_audio` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00846880.cpp` |
| `0x00846890` | `sub_00846890` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00846890.cpp` |
| `0x00847770` | `sub_00847770` | `script_audio` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00847770.cpp` |
| `0x00847780` | `sub_00847780` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00847780.cpp` |
| `0x008481B0` | `sub_008481B0` | `script_audio` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_008481B0.cpp` |
| `0x008481C0` | `sub_008481C0` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_008481C0.cpp` |
| `0x00848550` | `sub_00848550` | `script_audio` | `script_audio` | 15 | `PURE C++` | `MATCH` | `src/script_audio/sub_00848550.cpp` |
| `0x00848560` | `sub_00848560` | `script_audio` | `script_audio` | 37 | `BARRIER` | `MATCH` | `src/script_audio/sub_00848560.cpp` |
| `0x008491E0` | `sub_008491E0` | `script_audio` | `script_audio` | 45 | `PURE C++` | `MATCH` | `src/script_audio/sub_008491E0.cpp` |
| `0x008495D0` | `sub_008495D0` | `script_audio` | `script_audio` | 45 | `BARRIER` | `MATCH` | `src/script_audio/sub_008495D0.cpp` |
| `0x008526E0` | `sub_008526E0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008526E0.cpp` |
| `0x008555C0` | `sub_008555C0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008555C0.cpp` |
| `0x008585B0` | `sub_008585B0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008585B0.cpp` |
| `0x008591A0` | `sub_008591A0` | `script_audio` | `script_audio` | 67 | `PURE C++` | `MATCH` | `src/script_audio/sub_008591A0.cpp` |
| `0x00859260` | `sub_00859260` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00859260.cpp` |
| `0x00859280` | `sub_00859280` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00859280.cpp` |
| `0x00859860` | `sub_00859860` | `script_audio` | `unassigned` | 44 | `PURE C++` | `MATCH` | `src/unassigned/sub_00859860.cpp` |
| `0x0085A260` | `sub_0085A260` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085A260.cpp` |
| `0x0085A7D0` | `sub_0085A7D0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085A7D0.cpp` |
| `0x0085A7F0` | `sub_0085A7F0` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_0085A7F0.cpp` |
| `0x0085A8F0` | `sub_0085A8F0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085A8F0.cpp` |
| `0x0085AAF0` | `sub_0085AAF0` | `script_audio` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085AAF0.cpp` |
| `0x0085D6B0` | `sub_0085D6B0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085D6B0.cpp` |
| `0x0085D6D0` | `sub_0085D6D0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0085D6D0.cpp` |
| `0x00861C50` | `sub_00861C50` | `script_audio` | `script_audio` | 3 | `PURE C++` | `MATCH` | `src/script_audio/sub_00861C50.cpp` |
| `0x00861F90` | `sub_00861F90` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00861F90.cpp` |
| `0x00861FB0` | `sub_00861FB0` | `script_audio` | `unassigned` | 39 | `PURE C++` | `MATCH` | `src/unassigned/sub_00861FB0.cpp` |
| `0x00862C00` | `sub_00862C00` | `script_audio` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00862C00.cpp` |
| `0x008638B0` | `sub_008638B0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_008638B0.cpp` |
| `0x00865290` | `sub_00865290` | `script_audio` | `unassigned` | 54 | `PURE C++` | `MATCH` | `src/unassigned/sub_00865290.cpp` |
| `0x00865690` | `sub_00865690` | `script_audio` | `script_audio` | 22 | `PURE C++` | `MATCH` | `src/script_audio/sub_00865690.cpp` |
| `0x00865CF0` | `sub_00865CF0` | `script_audio` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00865CF0.cpp` |
| `0x00868650` | `sub_00868650` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00868650.cpp` |
| `0x00868B00` | `sub_00868B00` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00868B00.cpp` |
| `0x00868E40` | `sub_00868E40` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00868E40.cpp` |
| `0x00868E50` | `sub_00868E50` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00868E50.cpp` |
| `0x00868E60` | `sub_00868E60` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00868E60.cpp` |
| `0x00869030` | `sub_00869030` | `script_audio` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00869030.cpp` |
| `0x008693B0` | `sub_008693B0` | `script_audio` | `script_audio` | 36 | `BARRIER` | `MATCH` | `src/script_audio/sub_008693B0.cpp` |
| `0x008699D0` | `sub_008699D0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008699D0.cpp` |
| `0x0086A220` | `sub_0086A220` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086A220.cpp` |
| `0x0086B860` | `sub_0086B860` | `script_audio` | `unassigned` | 70 | `BARRIER` | `MATCH` | `src/unassigned/sub_0086B860.cpp` |
| `0x0086B8B0` | `sub_0086B8B0` | `script_audio` | `script_audio` | 63 | `PURE C++` | `MATCH` | `src/script_audio/sub_0086B8B0.cpp` |
| `0x0086B8F0` | `sub_0086B8F0` | `script_audio` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_0086B8F0.cpp` |
| `0x0086BAB0` | `sub_0086BAB0` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086BAB0.cpp` |
| `0x0086BE50` | `sub_0086BE50` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086BE50.cpp` |
| `0x0086BE60` | `sub_0086BE60` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086BE60.cpp` |
| `0x0086BFC0` | `sub_0086BFC0` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086BFC0.cpp` |
| `0x0086C1A0` | `sub_0086C1A0` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C1A0.cpp` |
| `0x0086C300` | `sub_0086C300` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C300.cpp` |
| `0x0086C3F0` | `sub_0086C3F0` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C3F0.cpp` |
| `0x0086C4E0` | `sub_0086C4E0` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C4E0.cpp` |
| `0x0086C520` | `sub_0086C520` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C520.cpp` |
| `0x0086C6F0` | `sub_0086C6F0` | `script_audio` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086C6F0.cpp` |
| `0x0086DD80` | `sub_0086DD80` | `script_audio` | `script_audio` | 80 | `PURE C++` | `MATCH` | `src/script_audio/sub_0086DD80.cpp` |
| `0x0086DF20` | `sub_0086DF20` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086DF20.cpp` |
| `0x0086DF60` | `sub_0086DF60` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086DF60.cpp` |
| `0x0086DFE0` | `sub_0086DFE0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086DFE0.cpp` |
| `0x0086E020` | `sub_0086E020` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E020.cpp` |
| `0x0086E0A0` | `sub_0086E0A0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E0A0.cpp` |
| `0x0086E0E0` | `sub_0086E0E0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E0E0.cpp` |
| `0x0086E150` | `sub_0086E150` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E150.cpp` |
| `0x0086E190` | `sub_0086E190` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E190.cpp` |
| `0x0086E220` | `sub_0086E220` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E220.cpp` |
| `0x0086E260` | `sub_0086E260` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E260.cpp` |
| `0x0086E320` | `sub_0086E320` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E320.cpp` |
| `0x0086E360` | `sub_0086E360` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E360.cpp` |
| `0x0086E3F0` | `sub_0086E3F0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E3F0.cpp` |
| `0x0086E430` | `sub_0086E430` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E430.cpp` |
| `0x0086E4A0` | `sub_0086E4A0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086E4A0.cpp` |
| `0x0086E4E0` | `sub_0086E4E0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E4E0.cpp` |
| `0x0086E8D0` | `sub_0086E8D0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086E8D0.cpp` |
| `0x0086EA60` | `sub_0086EA60` | `script_audio` | `script_audio` | 86 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086EA60.cpp` |
| `0x0086EAC0` | `sub_0086EAC0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086EAC0.cpp` |
| `0x0086ECD0` | `sub_0086ECD0` | `script_audio` | `script_audio` | 99 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086ECD0.cpp` |
| `0x0086ED40` | `sub_0086ED40` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086ED40.cpp` |
| `0x0086ED70` | `sub_0086ED70` | `script_audio` | `script_audio` | 86 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086ED70.cpp` |
| `0x0086EDD0` | `sub_0086EDD0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086EDD0.cpp` |
| `0x0086F800` | `sub_0086F800` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086F800.cpp` |
| `0x0086F840` | `sub_0086F840` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086F840.cpp` |
| `0x0086F8A0` | `sub_0086F8A0` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086F8A0.cpp` |
| `0x0086F8E0` | `sub_0086F8E0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086F8E0.cpp` |
| `0x0086FB50` | `sub_0086FB50` | `script_audio` | `script_audio` | 86 | `BARRIER` | `MATCH` | `src/script_audio/sub_0086FB50.cpp` |
| `0x0086FBB0` | `sub_0086FBB0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086FBB0.cpp` |
| `0x0086FBE0` | `sub_0086FBE0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_0086FBE0.cpp` |
| `0x008701B0` | `sub_008701B0` | `script_audio` | `unassigned` | 39 | `PURE C++` | `MATCH` | `src/unassigned/sub_008701B0.cpp` |
| `0x008701E0` | `sub_008701E0` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_008701E0.cpp` |
| `0x00870220` | `sub_00870220` | `script_audio` | `script_audio` | 95 | `BARRIER` | `MATCH` | `src/script_audio/sub_00870220.cpp` |
| `0x00870620` | `sub_00870620` | `script_audio` | `script_audio` | 63 | `BARRIER` | `MATCH` | `src/script_audio/sub_00870620.cpp` |
| `0x00870660` | `sub_00870660` | `script_audio` | `unassigned` | 37 | `PURE C++` | `MATCH` | `src/unassigned/sub_00870660.cpp` |
| `0x00871100` | `sub_00871100` | `script_audio` | `script_audio` | 166 | `BARRIER` | `MATCH` | `src/script_audio/sub_00871100.cpp` |
| `0x008715A0` | `sub_008715A0` | `script_audio` | `script_audio` | 33 | `BARRIER` | `MATCH` | `src/script_audio/sub_008715A0.cpp` |
| `0x00871C20` | `sub_00871C20` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00871C20.cpp` |
| `0x008732A0` | `sub_008732A0` | `script_audio` | `script_audio` | 67 | `PURE C++` | `MATCH` | `src/script_audio/sub_008732A0.cpp` |
| `0x008739C0` | `sub_008739C0` | `script_audio` | `script_audio` | 22 | `BARRIER` | `MATCH` | `src/script_audio/sub_008739C0.cpp` |
| `0x00874A60` | `sub_00874A60` | `script_audio` | `script_audio` | 25 | `PURE C++` | `MATCH` | `src/script_audio/sub_00874A60.cpp` |
| `0x00874A80` | `sub_00874A80` | `script_audio` | `script_audio` | 23 | `PURE C++` | `MATCH` | `src/script_audio/sub_00874A80.cpp` |
| `0x00874B20` | `sub_00874B20` | `script_audio` | `script_audio` | 59 | `BARRIER` | `MATCH` | `src/script_audio/sub_00874B20.cpp` |
| `0x00874B60` | `sub_00874B60` | `script_audio` | `script_audio` | 63 | `PURE C++` | `MATCH` | `src/script_audio/sub_00874B60.cpp` |
| `0x00875450` | `sub_00875450` | `script_audio` | `script_audio` | 67 | `BARRIER` | `MATCH` | `src/script_audio/sub_00875450.cpp` |
| `0x008754A0` | `sub_008754A0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008754A0.cpp` |
| `0x00875900` | `sub_00875900` | `script_audio` | `script_audio` | 31 | `BARRIER` | `MATCH` | `src/script_audio/sub_00875900.cpp` |
| `0x00875920` | `sub_00875920` | `script_audio` | `script_audio` | 41 | `PURE C++` | `MATCH` | `src/script_audio/sub_00875920.cpp` |
| `0x00875A60` | `sub_00875A60` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_00875A60.cpp` |
| `0x00875A70` | `sub_00875A70` | `script_audio` | `script_audio` | 18 | `PURE C++` | `MATCH` | `src/script_audio/sub_00875A70.cpp` |
| `0x00875A90` | `sub_00875A90` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_00875A90.cpp` |
| `0x00875B00` | `sub_00875B00` | `script_audio` | `script_audio` | 72 | `BARRIER` | `MATCH` | `src/script_audio/sub_00875B00.cpp` |
| `0x00875CC0` | `sub_00875CC0` | `script_audio` | `script_audio` | 53 | `PURE C++` | `MATCH` | `src/script_audio/sub_00875CC0.cpp` |
| `0x00876BC0` | `sub_00876BC0` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00876BC0.cpp` |
| `0x00877140` | `sub_00877140` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00877140.cpp` |
| `0x00877350` | `sub_00877350` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00877350.cpp` |
| `0x00878300` | `sub_00878300` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00878300.cpp` |
| `0x00879EA0` | `sub_00879EA0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00879EA0.cpp` |
| `0x0087D410` | `sub_0087D410` | `script_audio` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_0087D410.cpp` |
| `0x0087D810` | `sub_0087D810` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087D810.cpp` |
| `0x0087DAF0` | `sub_0087DAF0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087DAF0.cpp` |
| `0x0087E9B0` | `sub_0087E9B0` | `script_audio` | `script_audio` | 16 | `PURE C++` | `MATCH` | `src/script_audio/sub_0087E9B0.cpp` |
| `0x0087EA90` | `sub_0087EA90` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087EA90.cpp` |
| `0x0087EFF0` | `sub_0087EFF0` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087EFF0.cpp` |
| `0x0087F390` | `sub_0087F390` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087F390.cpp` |
| `0x0087F9C0` | `sub_0087F9C0` | `script_audio` | `script_audio` | 46 | `PURE C++` | `MATCH` | `src/script_audio/sub_0087F9C0.cpp` |
| `0x0087FBF0` | `sub_0087FBF0` | `script_audio` | `unassigned` | 70 | `BARRIER` | `MATCH` | `src/unassigned/sub_0087FBF0.cpp` |
| `0x0087FD70` | `sub_0087FD70` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087FD70.cpp` |
| `0x0087FE60` | `sub_0087FE60` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0087FE60.cpp` |
| `0x00880AD0` | `sub_00880AD0` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00880AD0.cpp` |
| `0x00881B10` | `sub_00881B10` | `script_audio` | `unassigned` | 132 | `BARRIER` | `MATCH` | `src/unassigned/sub_00881B10.cpp` |
| `0x00881C50` | `sub_00881C50` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00881C50.cpp` |
| `0x00881F40` | `sub_00881F40` | `script_audio` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00881F40.cpp` |
| `0x00881FC0` | `sub_00881FC0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00881FC0.cpp` |
| `0x00881FD0` | `sub_00881FD0` | `script_audio` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00881FD0.cpp` |
| `0x008822D0` | `sub_008822D0` | `script_audio` | `script_audio` | 92 | `BARRIER` | `MATCH` | `src/script_audio/sub_008822D0.cpp` |
| `0x00882890` | `sub_00882890` | `script_audio` | `unassigned` | 119 | `PURE C++` | `MATCH` | `src/unassigned/sub_00882890.cpp` |
| `0x00882DD0` | `sub_00882DD0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00882DD0.cpp` |
| `0x00882F40` | `sub_00882F40` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00882F40.cpp` |
| `0x00882F60` | `sub_00882F60` | `script_audio` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_00882F60.cpp` |
| `0x00883010` | `sub_00883010` | `script_audio` | `unassigned` | 35 | `BARRIER` | `MATCH` | `src/unassigned/sub_00883010.cpp` |
| `0x00883200` | `sub_00883200` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00883200.cpp` |
| `0x00883A60` | `sub_00883A60` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00883A60.cpp` |
| `0x00883CB0` | `sub_00883CB0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00883CB0.cpp` |
| `0x008841D0` | `sub_008841D0` | `script_audio` | `script_audio` | 26 | `PURE C++` | `MATCH` | `src/script_audio/sub_008841D0.cpp` |
| `0x008886C0` | `sub_008886C0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008886C0.cpp` |
| `0x00888760` | `sub_00888760` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00888760.cpp` |
| `0x00888910` | `sub_00888910` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00888910.cpp` |
| `0x008889A0` | `sub_008889A0` | `script_audio` | `script_audio` | 55 | `BARRIER` | `MATCH` | `src/script_audio/sub_008889A0.cpp` |
| `0x00888AE0` | `sub_00888AE0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00888AE0.cpp` |
| `0x00888B00` | `sub_00888B00` | `script_audio` | `unassigned` | 69 | `BARRIER` | `MATCH` | `src/unassigned/sub_00888B00.cpp` |
| `0x00888B50` | `sub_00888B50` | `script_audio` | `script_audio` | 43 | `PURE C++` | `MATCH` | `src/script_audio/sub_00888B50.cpp` |
| `0x00889440` | `sub_00889440` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00889440.cpp` |
| `0x0088A720` | `sub_0088A720` | `script_audio` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_0088A720.cpp` |
| `0x0088A7E0` | `sub_0088A7E0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0088A7E0.cpp` |
| `0x0088A9F0` | `sub_0088A9F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0088A9F0.cpp` |
| `0x0088CB70` | `sub_0088CB70` | `script_audio` | `script_audio` | 5 | `PURE C++` | `MATCH` | `src/script_audio/sub_0088CB70.cpp` |
| `0x0088E420` | `sub_0088E420` | `script_audio` | `unassigned` | 69 | `PURE C++` | `MATCH` | `src/unassigned/sub_0088E420.cpp` |
| `0x0088E8E0` | `sub_0088E8E0` | `script_audio` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_0088E8E0.cpp` |
| `0x0088EBC0` | `sub_0088EBC0` | `script_audio` | `unassigned` | 37 | `BARRIER` | `MATCH` | `src/unassigned/sub_0088EBC0.cpp` |
| `0x0088F920` | `sub_0088F920` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0088F920.cpp` |
| `0x0088FBF0` | `sub_0088FBF0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0088FBF0.cpp` |
| `0x008931D0` | `sub_008931D0` | `script_audio` | `script_audio` | 56 | `PURE C++` | `MATCH` | `src/script_audio/sub_008931D0.cpp` |
| `0x00893210` | `sub_00893210` | `script_audio` | `script_audio` | 50 | `PURE C++` | `MATCH` | `src/script_audio/sub_00893210.cpp` |
| `0x00893930` | `sub_00893930` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00893930.cpp` |
| `0x00893EA0` | `sub_00893EA0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00893EA0.cpp` |
| `0x00894540` | `sub_00894540` | `script_audio` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00894540.cpp` |
| `0x00894560` | `sub_00894560` | `script_audio` | `script_audio` | 20 | `PURE C++` | `MATCH` | `src/script_audio/sub_00894560.cpp` |
| `0x00894B70` | `sub_00894B70` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00894B70.cpp` |
| `0x00897EB0` | `sub_00897EB0` | `script_audio` | `script_audio` | 27 | `BARRIER` | `MATCH` | `src/script_audio/sub_00897EB0.cpp` |
| `0x0089AA30` | `sub_0089AA30` | `script_audio` | `script_audio` | 22 | `PURE C++` | `MATCH` | `src/script_audio/sub_0089AA30.cpp` |
| `0x0089AEF0` | `sub_0089AEF0` | `script_audio` | `script_audio` | 87 | `BARRIER` | `MATCH` | `src/script_audio/sub_0089AEF0.cpp` |
| `0x0089B1E0` | `sub_0089B1E0` | `script_audio` | `script_audio` | 31 | `BARRIER` | `MATCH` | `src/script_audio/sub_0089B1E0.cpp` |
| `0x0089B200` | `sub_0089B200` | `script_audio` | `script_audio` | 47 | `BARRIER` | `MATCH` | `src/script_audio/sub_0089B200.cpp` |
| `0x0089B500` | `sub_0089B500` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089B500.cpp` |
| `0x0089CCC0` | `sub_0089CCC0` | `script_audio` | `script_audio` | 38 | `PURE C++` | `MATCH` | `src/script_audio/sub_0089CCC0.cpp` |
| `0x0089D6A0` | `sub_0089D6A0` | `script_audio` | `script_audio` | 108 | `BARRIER` | `MATCH` | `src/script_audio/sub_0089D6A0.cpp` |
| `0x0089D710` | `sub_0089D710` | `script_audio` | `script_audio` | 54 | `PURE C++` | `MATCH` | `src/script_audio/sub_0089D710.cpp` |
| `0x0089D7E0` | `sub_0089D7E0` | `script_audio` | `script_audio` | 70 | `PURE C++` | `MATCH` | `src/script_audio/sub_0089D7E0.cpp` |
| `0x0089E0B0` | `sub_0089E0B0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089E0B0.cpp` |
| `0x0089E1E0` | `sub_0089E1E0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089E1E0.cpp` |
| `0x0089E200` | `sub_0089E200` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089E200.cpp` |
| `0x0089F4D0` | `sub_0089F4D0` | `script_audio` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089F4D0.cpp` |
| `0x0089F6C0` | `sub_0089F6C0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089F6C0.cpp` |
| `0x0089F6F0` | `sub_0089F6F0` | `script_audio` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_0089F6F0.cpp` |
| `0x0089F700` | `sub_0089F700` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0089F700.cpp` |
| `0x008A0230` | `sub_008A0230` | `script_audio` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A0230.cpp` |
| `0x008A0440` | `sub_008A0440` | `script_audio` | `unassigned` | 34 | `BARRIER` | `MATCH` | `src/unassigned/sub_008A0440.cpp` |
| `0x008A0A30` | `sub_008A0A30` | `script_audio` | `script_audio` | 74 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A0A30.cpp` |
| `0x008A29D0` | `sub_008A29D0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A29D0.cpp` |
| `0x008A3E00` | `sub_008A3E00` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A3E00.cpp` |
| `0x008A3FD0` | `sub_008A3FD0` | `script_audio` | `script_audio` | 129 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A3FD0.cpp` |
| `0x008A4480` | `sub_008A4480` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A4480.cpp` |
| `0x008A4600` | `sub_008A4600` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A4600.cpp` |
| `0x008A4D50` | `sub_008A4D50` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A4D50.cpp` |
| `0x008A4DC0` | `sub_008A4DC0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A4DC0.cpp` |
| `0x008A5470` | `sub_008A5470` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A5470.cpp` |
| `0x008A5530` | `sub_008A5530` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A5530.cpp` |
| `0x008A58C0` | `sub_008A58C0` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A58C0.cpp` |
| `0x008A5B10` | `sub_008A5B10` | `script_audio` | `script_audio` | 52 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A5B10.cpp` |
| `0x008A5D20` | `sub_008A5D20` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A5D20.cpp` |
| `0x008A64D0` | `sub_008A64D0` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A64D0.cpp` |
| `0x008A6530` | `sub_008A6530` | `script_audio` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A6530.cpp` |
| `0x008A6550` | `sub_008A6550` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A6550.cpp` |
| `0x008A6600` | `sub_008A6600` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A6600.cpp` |
| `0x008A6A50` | `sub_008A6A50` | `script_audio` | `script_audio` | 77 | `PURE C++` | `MATCH` | `src/script_audio/sub_008A6A50.cpp` |
| `0x008A6D10` | `sub_008A6D10` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A6D10.cpp` |
| `0x008A6EC0` | `sub_008A6EC0` | `script_audio` | `script_audio` | 43 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A6EC0.cpp` |
| `0x008A6FE0` | `sub_008A6FE0` | `script_audio` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A6FE0.cpp` |
| `0x008A7170` | `sub_008A7170` | `script_audio` | `script_audio` | 101 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A7170.cpp` |
| `0x008A71E0` | `sub_008A71E0` | `script_audio` | `script_audio` | 93 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A71E0.cpp` |
| `0x008A7870` | `sub_008A7870` | `script_audio` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_008A7870.cpp` |
| `0x008A78A0` | `sub_008A78A0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A78A0.cpp` |
| `0x008A7BF0` | `sub_008A7BF0` | `script_audio` | `unassigned` | 169 | `BARRIER` | `MATCH` | `src/unassigned/sub_008A7BF0.cpp` |
| `0x008A7CA0` | `sub_008A7CA0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008A7CA0.cpp` |
| `0x008A7F50` | `sub_008A7F50` | `script_audio` | `script_audio` | 79 | `BARRIER` | `MATCH` | `src/script_audio/sub_008A7F50.cpp` |
| `0x008AB2B0` | `sub_008AB2B0` | `script_audio` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB2B0.cpp` |
| `0x008AB300` | `sub_008AB300` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB300.cpp` |
| `0x008AB310` | `sub_008AB310` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB310.cpp` |
| `0x008AB320` | `sub_008AB320` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB320.cpp` |
| `0x008AB4D0` | `sub_008AB4D0` | `script_audio` | `script_audio` | 27 | `PURE C++` | `MATCH` | `src/script_audio/sub_008AB4D0.cpp` |
| `0x008AB4F0` | `sub_008AB4F0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB4F0.cpp` |
| `0x008AB500` | `sub_008AB500` | `script_audio` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB500.cpp` |
| `0x008AB510` | `sub_008AB510` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008AB510.cpp` |
| `0x008ABAE0` | `sub_008ABAE0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008ABAE0.cpp` |
| `0x008ABE50` | `sub_008ABE50` | `script_audio` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_008ABE50.cpp` |
| `0x008B09E0` | `sub_008B09E0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008B09E0.cpp` |
| `0x008B0A40` | `sub_008B0A40` | `script_audio` | `script_audio` | 34 | `PURE C++` | `MATCH` | `src/script_audio/sub_008B0A40.cpp` |
| `0x008B0A70` | `sub_008B0A70` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_008B0A70.cpp` |
| `0x008B0BD0` | `sub_008B0BD0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_008B0BD0.cpp` |
| `0x008B17F0` | `sub_008B17F0` | `script_audio` | `script_audio` | 22 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B17F0.cpp` |
| `0x008B19F0` | `sub_008B19F0` | `script_audio` | `script_audio` | 70 | `PURE C++` | `MATCH` | `src/script_audio/sub_008B19F0.cpp` |
| `0x008B2540` | `sub_008B2540` | `script_audio` | `script_audio` | 90 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B2540.cpp` |
| `0x008B26D0` | `sub_008B26D0` | `script_audio` | `script_audio` | 70 | `PURE C++` | `MATCH` | `src/script_audio/sub_008B26D0.cpp` |
| `0x008B4320` | `sub_008B4320` | `script_audio` | `unassigned` | 71 | `BARRIER` | `MATCH` | `src/unassigned/sub_008B4320.cpp` |
| `0x008B45D0` | `sub_008B45D0` | `script_audio` | `unassigned` | 50 | `BARRIER` | `MATCH` | `src/unassigned/sub_008B45D0.cpp` |
| `0x008B59D0` | `sub_008B59D0` | `script_audio` | `script_audio` | 81 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B59D0.cpp` |
| `0x008B5D40` | `sub_008B5D40` | `script_audio` | `script_audio` | 136 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B5D40.cpp` |
| `0x008B5DD0` | `sub_008B5DD0` | `script_audio` | `script_audio` | 86 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B5DD0.cpp` |
| `0x008B5EE0` | `sub_008B5EE0` | `script_audio` | `script_audio` | 89 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B5EE0.cpp` |
| `0x008B5F40` | `sub_008B5F40` | `script_audio` | `script_audio` | 52 | `BARRIER` | `MATCH` | `src/script_audio/sub_008B5F40.cpp` |
| `0x008BCAC0` | `sub_008BCAC0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008BCAC0.cpp` |
| `0x008C0F30` | `sub_008C0F30` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C0F30.cpp` |
| `0x008C16D0` | `sub_008C16D0` | `script_audio` | `script_audio` | 230 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C16D0.cpp` |
| `0x008C1D60` | `sub_008C1D60` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C1D60.cpp` |
| `0x008C2A10` | `sub_008C2A10` | `script_audio` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C2A10.cpp` |
| `0x008C3B30` | `sub_008C3B30` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C3B30.cpp` |
| `0x008C3FA0` | `sub_008C3FA0` | `script_audio` | `script_audio` | 29 | `PURE C++` | `MATCH` | `src/script_audio/sub_008C3FA0.cpp` |
| `0x008C4110` | `sub_008C4110` | `script_audio` | `script_audio` | 3 | `PURE C++` | `MATCH` | `src/script_audio/sub_008C4110.cpp` |
| `0x008C4120` | `sub_008C4120` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C4120.cpp` |
| `0x008C6BF0` | `sub_008C6BF0` | `script_audio` | `unassigned` | 123 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C6BF0.cpp` |
| `0x008C6C70` | `sub_008C6C70` | `script_audio` | `script_audio` | 88 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C6C70.cpp` |
| `0x008C6CD0` | `sub_008C6CD0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C6CD0.cpp` |
| `0x008C6CF0` | `sub_008C6CF0` | `script_audio` | `script_audio` | 95 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C6CF0.cpp` |
| `0x008C7EE0` | `sub_008C7EE0` | `script_audio` | `script_audio` | 30 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C7EE0.cpp` |
| `0x008C8190` | `sub_008C8190` | `script_audio` | `script_audio` | 271 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C8190.cpp` |
| `0x008C8BB0` | `sub_008C8BB0` | `script_audio` | `unassigned` | 91 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C8BB0.cpp` |
| `0x008C8D50` | `sub_008C8D50` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C8D50.cpp` |
| `0x008C8EC0` | `sub_008C8EC0` | `script_audio` | `unassigned` | 80 | `PURE C++` | `MATCH` | `src/unassigned/sub_008C8EC0.cpp` |
| `0x008C9320` | `sub_008C9320` | `script_audio` | `script_audio` | 44 | `BARRIER` | `MATCH` | `src/script_audio/sub_008C9320.cpp` |
| `0x008CA210` | `sub_008CA210` | `script_audio` | `script_audio` | 92 | `BARRIER` | `MATCH` | `src/script_audio/sub_008CA210.cpp` |
| `0x008CA400` | `sub_008CA400` | `script_audio` | `script_audio` | 92 | `BARRIER` | `MATCH` | `src/script_audio/sub_008CA400.cpp` |
| `0x008CBCD0` | `sub_008CBCD0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008CBCD0.cpp` |
| `0x008CBCF0` | `sub_008CBCF0` | `script_audio` | `unassigned` | 80 | `PURE C++` | `MATCH` | `src/unassigned/sub_008CBCF0.cpp` |
| `0x008CC070` | `sub_008CC070` | `script_audio` | `script_audio` | 50 | `BARRIER` | `MATCH` | `src/script_audio/sub_008CC070.cpp` |
| `0x008D16A0` | `sub_008D16A0` | `script_audio` | `script_audio` | 901 | `BARRIER` | `MATCH` | `src/script_audio/sub_008D16A0.cpp` |
| `0x008D1D70` | `sub_008D1D70` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008D1D70.cpp` |
| `0x008D7450` | `sub_008D7450` | `script_audio` | `unassigned` | 78 | `PURE C++` | `MATCH` | `src/unassigned/sub_008D7450.cpp` |
| `0x008D7930` | `sub_008D7930` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008D7930.cpp` |
| `0x008D7B50` | `sub_008D7B50` | `script_audio` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_008D7B50.cpp` |
| `0x008DD2E0` | `sub_008DD2E0` | `script_audio` | `script_audio` | 231 | `BARRIER` | `MATCH` | `src/script_audio/sub_008DD2E0.cpp` |
| `0x008DF000` | `sub_008DF000` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008DF000.cpp` |
| `0x008DF0E0` | `sub_008DF0E0` | `script_audio` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_008DF0E0.cpp` |
| `0x008E0B00` | `sub_008E0B00` | `script_audio` | `script_audio` | 50 | `BARRIER` | `MATCH` | `src/script_audio/sub_008E0B00.cpp` |
| `0x008E0FC0` | `sub_008E0FC0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008E0FC0.cpp` |
| `0x008E8F30` | `sub_008E8F30` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008E8F30.cpp` |
| `0x008EC470` | `sub_008EC470` | `script_audio` | `script_audio` | 39 | `PURE C++` | `MATCH` | `src/script_audio/sub_008EC470.cpp` |
| `0x008EC6A0` | `sub_008EC6A0` | `script_audio` | `script_audio` | 43 | `BARRIER` | `MATCH` | `src/script_audio/sub_008EC6A0.cpp` |
| `0x008EDDC0` | `sub_008EDDC0` | `script_audio` | `script_audio` | 91 | `BARRIER` | `MATCH` | `src/script_audio/sub_008EDDC0.cpp` |
| `0x008EED40` | `sub_008EED40` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008EED40.cpp` |
| `0x008EED60` | `sub_008EED60` | `script_audio` | `unassigned` | 79 | `PURE C++` | `MATCH` | `src/unassigned/sub_008EED60.cpp` |
| `0x008F0240` | `sub_008F0240` | `script_audio` | `script_audio` | 43 | `BARRIER` | `MATCH` | `src/script_audio/sub_008F0240.cpp` |
| `0x008F0D50` | `sub_008F0D50` | `script_audio` | `script_audio` | 50 | `BARRIER` | `MATCH` | `src/script_audio/sub_008F0D50.cpp` |
| `0x008FE2F0` | `sub_008FE2F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_008FE2F0.cpp` |
| `0x00900450` | `sub_00900450` | `script_audio` | `unassigned` | 171 | `PURE C++` | `MATCH` | `src/unassigned/sub_00900450.cpp` |
| `0x00900770` | `sub_00900770` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00900770.cpp` |
| `0x00900BC0` | `sub_00900BC0` | `script_audio` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_00900BC0.cpp` |
| `0x00901380` | `sub_00901380` | `script_audio` | `script_audio` | 40 | `BARRIER` | `MATCH` | `src/script_audio/sub_00901380.cpp` |
| `0x009014F0` | `sub_009014F0` | `script_audio` | `script_audio` | 43 | `BARRIER` | `MATCH` | `src/script_audio/sub_009014F0.cpp` |
| `0x009015A0` | `sub_009015A0` | `script_audio` | `script_audio` | 43 | `PURE C++` | `MATCH` | `src/script_audio/sub_009015A0.cpp` |
| `0x009015D0` | `sub_009015D0` | `script_audio` | `script_audio` | 40 | `PURE C++` | `MATCH` | `src/script_audio/sub_009015D0.cpp` |
| `0x00901600` | `sub_00901600` | `script_audio` | `script_audio` | 40 | `BARRIER` | `MATCH` | `src/script_audio/sub_00901600.cpp` |
| `0x00901A30` | `sub_00901A30` | `script_audio` | `script_audio` | 50 | `BARRIER` | `MATCH` | `src/script_audio/sub_00901A30.cpp` |
| `0x00902BE0` | `sub_00902BE0` | `script_audio` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_00902BE0.cpp` |
| `0x00903760` | `sub_00903760` | `script_audio` | `script_audio` | 181 | `PURE C++` | `MATCH` | `src/script_audio/sub_00903760.cpp` |
| `0x009077A0` | `sub_009077A0` | `script_audio` | `script_audio` | 161 | `BARRIER` | `MATCH` | `src/script_audio/sub_009077A0.cpp` |
| `0x00907AA0` | `sub_00907AA0` | `script_audio` | `script_audio` | 1,049 | `BARRIER` | `MATCH` | `src/script_audio/sub_00907AA0.cpp` |
| `0x00907EC0` | `sub_00907EC0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00907EC0.cpp` |
| `0x00909F90` | `sub_00909F90` | `script_audio` | `unassigned` | 91 | `PURE C++` | `MATCH` | `src/unassigned/sub_00909F90.cpp` |
| `0x0090AC60` | `sub_0090AC60` | `script_audio` | `script_audio` | 103 | `PURE C++` | `MATCH` | `src/script_audio/sub_0090AC60.cpp` |
| `0x0090AE30` | `sub_0090AE30` | `script_audio` | `script_audio` | 46 | `BARRIER` | `MATCH` | `src/script_audio/sub_0090AE30.cpp` |
| `0x0090AE60` | `sub_0090AE60` | `script_audio` | `script_audio` | 32 | `BARRIER` | `MATCH` | `src/script_audio/sub_0090AE60.cpp` |
| `0x0090F5C0` | `sub_0090F5C0` | `script_audio` | `unassigned` | 81 | `PURE C++` | `MATCH` | `src/unassigned/sub_0090F5C0.cpp` |
| `0x0090F7F0` | `sub_0090F7F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0090F7F0.cpp` |
| `0x00910720` | `sub_00910720` | `script_audio` | `script_audio` | 86 | `BARRIER` | `MATCH` | `src/script_audio/sub_00910720.cpp` |
| `0x00910D70` | `sub_00910D70` | `script_audio` | `script_audio` | 108 | `BARRIER` | `MATCH` | `src/script_audio/sub_00910D70.cpp` |
| `0x00910F20` | `sub_00910F20` | `script_audio` | `script_audio` | 40 | `BARRIER` | `MATCH` | `src/script_audio/sub_00910F20.cpp` |
| `0x009143C0` | `sub_009143C0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009143C0.cpp` |
| `0x00915710` | `sub_00915710` | `script_audio` | `script_audio` | 56 | `PURE C++` | `MATCH` | `src/script_audio/sub_00915710.cpp` |
| `0x00915880` | `sub_00915880` | `script_audio` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00915880.cpp` |
| `0x009158F0` | `sub_009158F0` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_009158F0.cpp` |
| `0x00917640` | `sub_00917640` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00917640.cpp` |
| `0x00919720` | `sub_00919720` | `script_audio` | `script_audio` | 30 | `BARRIER` | `MATCH` | `src/script_audio/sub_00919720.cpp` |
| `0x0091A480` | `sub_0091A480` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0091A480.cpp` |
| `0x0091C420` | `sub_0091C420` | `script_audio` | `script_audio` | 40 | `PURE C++` | `MATCH` | `src/script_audio/sub_0091C420.cpp` |
| `0x0091CB20` | `sub_0091CB20` | `script_audio` | `script_audio` | 69 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091CB20.cpp` |
| `0x0091E970` | `sub_0091E970` | `script_audio` | `script_audio` | 79 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091E970.cpp` |
| `0x0091EA90` | `sub_0091EA90` | `script_audio` | `script_audio` | 70 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091EA90.cpp` |
| `0x0091EB40` | `sub_0091EB40` | `script_audio` | `script_audio` | 73 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091EB40.cpp` |
| `0x0091EB90` | `sub_0091EB90` | `script_audio` | `script_audio` | 73 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091EB90.cpp` |
| `0x0091EBE0` | `sub_0091EBE0` | `script_audio` | `script_audio` | 79 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091EBE0.cpp` |
| `0x0091ED80` | `sub_0091ED80` | `script_audio` | `script_audio` | 82 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091ED80.cpp` |
| `0x0091EDE0` | `sub_0091EDE0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0091EDE0.cpp` |
| `0x0091F7F0` | `sub_0091F7F0` | `script_audio` | `script_audio` | 73 | `BARRIER` | `MATCH` | `src/script_audio/sub_0091F7F0.cpp` |
| `0x0091F8F0` | `sub_0091F8F0` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0091F8F0.cpp` |
| `0x00922E70` | `sub_00922E70` | `script_audio` | `unassigned` | 106 | `BARRIER` | `MATCH` | `src/unassigned/sub_00922E70.cpp` |
| `0x009244B0` | `sub_009244B0` | `script_audio` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_009244B0.cpp` |
| `0x00925840` | `sub_00925840` | `script_audio` | `script_audio` | 34 | `PURE C++` | `MATCH` | `src/script_audio/sub_00925840.cpp` |
| `0x00925E20` | `sub_00925E20` | `script_audio` | `script_audio` | 240 | `BARRIER` | `MATCH` | `src/script_audio/sub_00925E20.cpp` |
| `0x00927110` | `sub_00927110` | `script_audio` | `unassigned` | 85 | `BARRIER` | `MATCH` | `src/unassigned/sub_00927110.cpp` |
| `0x00927170` | `sub_00927170` | `script_audio` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00927170.cpp` |
| `0x00927420` | `sub_00927420` | `script_audio` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00927420.cpp` |
| `0x0092C610` | `sub_0092C610` | `script_audio` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0092C610.cpp` |
| `0x0092D030` | `sub_0092D030` | `script_audio` | `script_audio` | 39 | `PURE C++` | `MATCH` | `src/script_audio/sub_0092D030.cpp` |
| `0x0092D060` | `sub_0092D060` | `script_audio` | `script_audio` | 64 | `PURE C++` | `MATCH` | `src/script_audio/sub_0092D060.cpp` |
| `0x009304A0` | `sub_009304A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009304A0.cpp` |
| `0x00931080` | `sub_00931080` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00931080.cpp` |
| `0x00933D00` | `sub_00933D00` | `gameplay` | `unassigned` | 25 | `BARRIER` | `MATCH` | `src/unassigned/sub_00933D00.cpp` |
| `0x00933D20` | `sub_00933D20` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00933D20.cpp` |
| `0x00933ED0` | `sub_00933ED0` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00933ED0.cpp` |
| `0x00933EE0` | `sub_00933EE0` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00933EE0.cpp` |
| `0x00933EF0` | `sub_00933EF0` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00933EF0.cpp` |
| `0x00933F10` | `sub_00933F10` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00933F10.cpp` |
| `0x00933F90` | `sub_00933F90` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00933F90.cpp` |
| `0x00934230` | `sub_00934230` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00934230.cpp` |
| `0x00934260` | `sub_00934260` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00934260.cpp` |
| `0x009345E0` | `sub_009345E0` | `gameplay` | `unassigned` | 105 | `BARRIER` | `MATCH` | `src/unassigned/sub_009345E0.cpp` |
| `0x00934710` | `sub_00934710` | `gameplay` | `gameplay` | 62 | `PURE C++` | `MATCH` | `src/gameplay/sub_00934710.cpp` |
| `0x009353C0` | `sub_009353C0` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_009353C0.cpp` |
| `0x00935760` | `sub_00935760` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00935760.cpp` |
| `0x00935770` | `sub_00935770` | `gameplay` | `gameplay` | 79 | `BARRIER` | `MATCH` | `src/gameplay/sub_00935770.cpp` |
| `0x009357C0` | `sub_009357C0` | `gameplay` | `gameplay` | 21 | `PURE C++` | `MATCH` | `src/gameplay/sub_009357C0.cpp` |
| `0x00935810` | `sub_00935810` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00935810.cpp` |
| `0x00935820` | `sub_00935820` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00935820.cpp` |
| `0x009361B0` | `sub_009361B0` | `gameplay` | `unassigned` | 24 | `PURE C++` | `MATCH` | `src/unassigned/sub_009361B0.cpp` |
| `0x00936F00` | `sub_00936F00` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00936F00.cpp` |
| `0x00937660` | `sub_00937660` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00937660.cpp` |
| `0x00938A00` | `sub_00938A00` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00938A00.cpp` |
| `0x00938A80` | `sub_00938A80` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00938A80.cpp` |
| `0x00938B00` | `sub_00938B00` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00938B00.cpp` |
| `0x00938B50` | `sub_00938B50` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00938B50.cpp` |
| `0x0093B880` | `sub_0093B880` | `gameplay` | `gameplay` | 24 | `PURE C++` | `MATCH` | `src/gameplay/sub_0093B880.cpp` |
| `0x0093BEE0` | `sub_0093BEE0` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093BEE0.cpp` |
| `0x0093C450` | `sub_0093C450` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093C450.cpp` |
| `0x0093C7D0` | `sub_0093C7D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093C7D0.cpp` |
| `0x0093CA20` | `sub_0093CA20` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093CA20.cpp` |
| `0x0093CC70` | `sub_0093CC70` | `gameplay` | `gameplay` | 33 | `PURE C++` | `MATCH` | `src/gameplay/sub_0093CC70.cpp` |
| `0x0093D330` | `sub_0093D330` | `gameplay` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093D330.cpp` |
| `0x0093DDF0` | `sub_0093DDF0` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_0093DDF0.cpp` |
| `0x0093DEC0` | `sub_0093DEC0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093DEC0.cpp` |
| `0x0093DF70` | `sub_0093DF70` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093DF70.cpp` |
| `0x0093DFF0` | `sub_0093DFF0` | `gameplay` | `gameplay` | 27 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093DFF0.cpp` |
| `0x0093E170` | `sub_0093E170` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093E170.cpp` |
| `0x0093E3A0` | `sub_0093E3A0` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093E3A0.cpp` |
| `0x0093E440` | `sub_0093E440` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093E440.cpp` |
| `0x0093E990` | `sub_0093E990` | `gameplay` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093E990.cpp` |
| `0x0093ECC0` | `sub_0093ECC0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_0093ECC0.cpp` |
| `0x0093F6C0` | `sub_0093F6C0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093F6C0.cpp` |
| `0x0093F6E0` | `sub_0093F6E0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093F6E0.cpp` |
| `0x0093F700` | `sub_0093F700` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093F700.cpp` |
| `0x0093F720` | `sub_0093F720` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_0093F720.cpp` |
| `0x00941BC0` | `sub_00941BC0` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00941BC0.cpp` |
| `0x00941C50` | `sub_00941C50` | `gameplay` | `gameplay` | 122 | `PURE C++` | `MATCH` | `src/gameplay/sub_00941C50.cpp` |
| `0x00942E70` | `sub_00942E70` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00942E70.cpp` |
| `0x00943480` | `sub_00943480` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00943480.cpp` |
| `0x00943530` | `sub_00943530` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00943530.cpp` |
| `0x009442B0` | `sub_009442B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009442B0.cpp` |
| `0x00944BE0` | `sub_00944BE0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00944BE0.cpp` |
| `0x00944CD0` | `sub_00944CD0` | `gameplay` | `gameplay` | 6 | `PURE C++` | `MATCH` | `src/gameplay/sub_00944CD0.cpp` |
| `0x009453B0` | `sub_009453B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009453B0.cpp` |
| `0x00945480` | `sub_00945480` | `gameplay` | `gameplay` | 79 | `BARRIER` | `MATCH` | `src/gameplay/sub_00945480.cpp` |
| `0x00945E40` | `sub_00945E40` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_00945E40.cpp` |
| `0x00945E70` | `sub_00945E70` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00945E70.cpp` |
| `0x00945EC0` | `sub_00945EC0` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00945EC0.cpp` |
| `0x00946E70` | `sub_00946E70` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00946E70.cpp` |
| `0x00947A70` | `sub_00947A70` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00947A70.cpp` |
| `0x009490C0` | `sub_009490C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009490C0.cpp` |
| `0x009492F0` | `sub_009492F0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_009492F0.cpp` |
| `0x00949B40` | `sub_00949B40` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00949B40.cpp` |
| `0x00949D30` | `sub_00949D30` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00949D30.cpp` |
| `0x00949DB0` | `sub_00949DB0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00949DB0.cpp` |
| `0x0094A250` | `sub_0094A250` | `gameplay` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094A250.cpp` |
| `0x0094A280` | `sub_0094A280` | `gameplay` | `gameplay` | 36 | `BARRIER` | `MATCH` | `src/gameplay/sub_0094A280.cpp` |
| `0x0094A2B0` | `sub_0094A2B0` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094A2B0.cpp` |
| `0x0094A960` | `sub_0094A960` | `gameplay` | `gameplay` | 35 | `BARRIER` | `MATCH` | `src/gameplay/sub_0094A960.cpp` |
| `0x0094A990` | `sub_0094A990` | `gameplay` | `gameplay` | 35 | `BARRIER` | `MATCH` | `src/gameplay/sub_0094A990.cpp` |
| `0x0094D9C0` | `sub_0094D9C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094D9C0.cpp` |
| `0x0094E6B0` | `sub_0094E6B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094E6B0.cpp` |
| `0x0094EDE0` | `sub_0094EDE0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094EDE0.cpp` |
| `0x0094EE70` | `sub_0094EE70` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094EE70.cpp` |
| `0x0094EE80` | `sub_0094EE80` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094EE80.cpp` |
| `0x0094EE90` | `sub_0094EE90` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0094EE90.cpp` |
| `0x009504C0` | `sub_009504C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009504C0.cpp` |
| `0x009507F0` | `sub_009507F0` | `gameplay` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_009507F0.cpp` |
| `0x00950810` | `sub_00950810` | `gameplay` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_00950810.cpp` |
| `0x009508A0` | `sub_009508A0` | `gameplay` | `gameplay` | 45 | `BARRIER` | `MATCH` | `src/gameplay/sub_009508A0.cpp` |
| `0x00951220` | `sub_00951220` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951220.cpp` |
| `0x009513B0` | `sub_009513B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009513B0.cpp` |
| `0x00951460` | `sub_00951460` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951460.cpp` |
| `0x00951470` | `sub_00951470` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951470.cpp` |
| `0x00951480` | `sub_00951480` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951480.cpp` |
| `0x009516A0` | `sub_009516A0` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_009516A0.cpp` |
| `0x00951840` | `sub_00951840` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00951840.cpp` |
| `0x00951970` | `sub_00951970` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951970.cpp` |
| `0x00951980` | `sub_00951980` | `gameplay` | `unassigned` | 21 | `BARRIER` | `MATCH` | `src/unassigned/sub_00951980.cpp` |
| `0x009519A0` | `sub_009519A0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_009519A0.cpp` |
| `0x00951F00` | `sub_00951F00` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951F00.cpp` |
| `0x00951F10` | `sub_00951F10` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00951F10.cpp` |
| `0x00952CB0` | `sub_00952CB0` | `gameplay` | `unassigned` | 102 | `BARRIER` | `MATCH` | `src/unassigned/sub_00952CB0.cpp` |
| `0x00952E40` | `sub_00952E40` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00952E40.cpp` |
| `0x00952E60` | `sub_00952E60` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_00952E60.cpp` |
| `0x00952F60` | `sub_00952F60` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00952F60.cpp` |
| `0x009535B0` | `sub_009535B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009535B0.cpp` |
| `0x00953690` | `sub_00953690` | `gameplay` | `gameplay` | 7 | `PURE C++` | `MATCH` | `src/gameplay/sub_00953690.cpp` |
| `0x009536F0` | `sub_009536F0` | `gameplay` | `gameplay` | 23 | `PURE C++` | `MATCH` | `src/gameplay/sub_009536F0.cpp` |
| `0x009537C0` | `sub_009537C0` | `gameplay` | `gameplay` | 41 | `BARRIER` | `MATCH` | `src/gameplay/sub_009537C0.cpp` |
| `0x009537F0` | `sub_009537F0` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_009537F0.cpp` |
| `0x00953AA0` | `sub_00953AA0` | `gameplay` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_00953AA0.cpp` |
| `0x00953AD0` | `sub_00953AD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00953AD0.cpp` |
| `0x00954DE0` | `sub_00954DE0` | `gameplay` | `gameplay` | 50 | `BARRIER` | `MATCH` | `src/gameplay/sub_00954DE0.cpp` |
| `0x009571F0` | `sub_009571F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009571F0.cpp` |
| `0x00957490` | `sub_00957490` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00957490.cpp` |
| `0x009574C0` | `sub_009574C0` | `gameplay` | `gameplay` | 21 | `PURE C++` | `MATCH` | `src/gameplay/sub_009574C0.cpp` |
| `0x009574E0` | `sub_009574E0` | `gameplay` | `gameplay` | 21 | `PURE C++` | `MATCH` | `src/gameplay/sub_009574E0.cpp` |
| `0x00958EA0` | `sub_00958EA0` | `gameplay` | `gameplay` | 64 | `BARRIER` | `MATCH` | `src/gameplay/sub_00958EA0.cpp` |
| `0x0095B720` | `sub_0095B720` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095B720.cpp` |
| `0x0095BC10` | `sub_0095BC10` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095BC10.cpp` |
| `0x0095BC20` | `sub_0095BC20` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_0095BC20.cpp` |
| `0x0095BE70` | `sub_0095BE70` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095BE70.cpp` |
| `0x0095C5F0` | `sub_0095C5F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095C5F0.cpp` |
| `0x0095F1A0` | `sub_0095F1A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095F1A0.cpp` |
| `0x0095F6B0` | `sub_0095F6B0` | `gameplay` | `gameplay` | 34 | `BARRIER` | `MATCH` | `src/gameplay/sub_0095F6B0.cpp` |
| `0x0095F720` | `sub_0095F720` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_0095F720.cpp` |
| `0x0095F740` | `sub_0095F740` | `gameplay` | `gameplay` | 22 | `PURE C++` | `MATCH` | `src/gameplay/sub_0095F740.cpp` |
| `0x0095F780` | `sub_0095F780` | `gameplay` | `gameplay` | 45 | `PURE C++` | `MATCH` | `src/gameplay/sub_0095F780.cpp` |
| `0x0095FCB0` | `sub_0095FCB0` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095FCB0.cpp` |
| `0x0095FCC0` | `sub_0095FCC0` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095FCC0.cpp` |
| `0x0095FCD0` | `sub_0095FCD0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_0095FCD0.cpp` |
| `0x0095FEF0` | `sub_0095FEF0` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_0095FEF0.cpp` |
| `0x009613E0` | `sub_009613E0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009613E0.cpp` |
| `0x009613F0` | `sub_009613F0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_009613F0.cpp` |
| `0x00961470` | `sub_00961470` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00961470.cpp` |
| `0x00961480` | `sub_00961480` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00961480.cpp` |
| `0x00961490` | `sub_00961490` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00961490.cpp` |
| `0x00963580` | `sub_00963580` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00963580.cpp` |
| `0x009635B0` | `sub_009635B0` | `gameplay` | `gameplay` | 14 | `PURE C++` | `MATCH` | `src/gameplay/sub_009635B0.cpp` |
| `0x009636C0` | `sub_009636C0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_009636C0.cpp` |
| `0x00963730` | `sub_00963730` | `gameplay` | `gameplay` | 31 | `BARRIER` | `MATCH` | `src/gameplay/sub_00963730.cpp` |
| `0x00963750` | `sub_00963750` | `gameplay` | `gameplay` | 34 | `BARRIER` | `MATCH` | `src/gameplay/sub_00963750.cpp` |
| `0x009637E0` | `sub_009637E0` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_009637E0.cpp` |
| `0x00964200` | `sub_00964200` | `gameplay` | `unassigned` | 45 | `BARRIER` | `MATCH` | `src/unassigned/sub_00964200.cpp` |
| `0x00964C60` | `sub_00964C60` | `gameplay` | `gameplay` | 104 | `BARRIER` | `MATCH` | `src/gameplay/sub_00964C60.cpp` |
| `0x00964CD0` | `sub_00964CD0` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00964CD0.cpp` |
| `0x00965010` | `sub_00965010` | `gameplay` | `gameplay` | 82 | `BARRIER` | `MATCH` | `src/gameplay/sub_00965010.cpp` |
| `0x00967790` | `sub_00967790` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00967790.cpp` |
| `0x00969030` | `sub_00969030` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00969030.cpp` |
| `0x0096B350` | `sub_0096B350` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096B350.cpp` |
| `0x0096B390` | `sub_0096B390` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096B390.cpp` |
| `0x0096B410` | `sub_0096B410` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_0096B410.cpp` |
| `0x0096B430` | `sub_0096B430` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096B430.cpp` |
| `0x0096B6D0` | `sub_0096B6D0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096B6D0.cpp` |
| `0x0096B820` | `sub_0096B820` | `gameplay` | `gameplay` | 37 | `BARRIER` | `MATCH` | `src/gameplay/sub_0096B820.cpp` |
| `0x0096B850` | `sub_0096B850` | `gameplay` | `gameplay` | 51 | `BARRIER` | `MATCH` | `src/gameplay/sub_0096B850.cpp` |
| `0x0096B990` | `sub_0096B990` | `gameplay` | `gameplay` | 60 | `PURE C++` | `MATCH` | `src/gameplay/sub_0096B990.cpp` |
| `0x0096BA80` | `sub_0096BA80` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096BA80.cpp` |
| `0x0096C4F0` | `sub_0096C4F0` | `gameplay` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096C4F0.cpp` |
| `0x0096DC10` | `sub_0096DC10` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_0096DC10.cpp` |
| `0x0096E260` | `sub_0096E260` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0096E260.cpp` |
| `0x0096EA00` | `sub_0096EA00` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_0096EA00.cpp` |
| `0x009716F0` | `sub_009716F0` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_009716F0.cpp` |
| `0x00971710` | `sub_00971710` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_00971710.cpp` |
| `0x00971730` | `sub_00971730` | `gameplay` | `gameplay` | 63 | `BARRIER` | `MATCH` | `src/gameplay/sub_00971730.cpp` |
| `0x009717C0` | `sub_009717C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_009717C0.cpp` |
| `0x009717D0` | `sub_009717D0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_009717D0.cpp` |
| `0x00971BE0` | `sub_00971BE0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00971BE0.cpp` |
| `0x00971BF0` | `sub_00971BF0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00971BF0.cpp` |
| `0x00971C00` | `sub_00971C00` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00971C00.cpp` |
| `0x00975780` | `sub_00975780` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00975780.cpp` |
| `0x0097C190` | `sub_0097C190` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_0097C190.cpp` |
| `0x0097C240` | `sub_0097C240` | `gameplay` | `gameplay` | 31 | `PURE C++` | `MATCH` | `src/gameplay/sub_0097C240.cpp` |
| `0x0097C260` | `sub_0097C260` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_0097C260.cpp` |
| `0x0097C280` | `sub_0097C280` | `gameplay` | `gameplay` | 31 | `PURE C++` | `MATCH` | `src/gameplay/sub_0097C280.cpp` |
| `0x0097C2B0` | `sub_0097C2B0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_0097C2B0.cpp` |
| `0x0097C2C0` | `sub_0097C2C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_0097C2C0.cpp` |
| `0x0097C2D0` | `sub_0097C2D0` | `gameplay` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_0097C2D0.cpp` |
| `0x0097EAD0` | `sub_0097EAD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0097EAD0.cpp` |
| `0x00983300` | `sub_00983300` | `gameplay` | `gameplay` | 20 | `BARRIER` | `MATCH` | `src/gameplay/sub_00983300.cpp` |
| `0x00983580` | `sub_00983580` | `gameplay` | `unassigned` | 57 | `BARRIER` | `MATCH` | `src/unassigned/sub_00983580.cpp` |
| `0x009836E0` | `sub_009836E0` | `gameplay` | `gameplay` | 60 | `PURE C++` | `MATCH` | `src/gameplay/sub_009836E0.cpp` |
| `0x009840A0` | `sub_009840A0` | `gameplay` | `gameplay` | 34 | `PURE C++` | `MATCH` | `src/gameplay/sub_009840A0.cpp` |
| `0x00984330` | `sub_00984330` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00984330.cpp` |
| `0x009843D0` | `sub_009843D0` | `gameplay` | `gameplay` | 80 | `PURE C++` | `MATCH` | `src/gameplay/sub_009843D0.cpp` |
| `0x00984A80` | `sub_00984A80` | `gameplay` | `unassigned` | 47 | `PURE C++` | `MATCH` | `src/unassigned/sub_00984A80.cpp` |
| `0x009862A0` | `sub_009862A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009862A0.cpp` |
| `0x00987150` | `sub_00987150` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987150.cpp` |
| `0x00987DD0` | `sub_00987DD0` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987DD0.cpp` |
| `0x00987E30` | `sub_00987E30` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987E30.cpp` |
| `0x00987E90` | `sub_00987E90` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987E90.cpp` |
| `0x00987EF0` | `sub_00987EF0` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987EF0.cpp` |
| `0x00987F50` | `sub_00987F50` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00987F50.cpp` |
| `0x0098B0D0` | `sub_0098B0D0` | `gameplay` | `gameplay` | 125 | `BARRIER` | `MATCH` | `src/gameplay/sub_0098B0D0.cpp` |
| `0x0098B530` | `sub_0098B530` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_0098B530.cpp` |
| `0x0098E220` | `sub_0098E220` | `gameplay` | `gameplay` | 213 | `BARRIER` | `MATCH` | `src/gameplay/sub_0098E220.cpp` |
| `0x00991D00` | `sub_00991D00` | `gameplay` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00991D00.cpp` |
| `0x00991E30` | `sub_00991E30` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00991E30.cpp` |
| `0x009924A0` | `sub_009924A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009924A0.cpp` |
| `0x00993190` | `sub_00993190` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00993190.cpp` |
| `0x009946C0` | `sub_009946C0` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_009946C0.cpp` |
| `0x00994EE0` | `sub_00994EE0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00994EE0.cpp` |
| `0x00995640` | `sub_00995640` | `gameplay` | `unassigned` | 31 | `BARRIER` | `MATCH` | `src/unassigned/sub_00995640.cpp` |
| `0x00996210` | `sub_00996210` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00996210.cpp` |
| `0x0099AA60` | `sub_0099AA60` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_0099AA60.cpp` |
| `0x0099B2B0` | `sub_0099B2B0` | `gameplay` | `gameplay` | 40 | `BARRIER` | `MATCH` | `src/gameplay/sub_0099B2B0.cpp` |
| `0x0099B440` | `sub_0099B440` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_0099B440.cpp` |
| `0x0099B4B0` | `sub_0099B4B0` | `gameplay` | `unassigned` | 26 | `PURE C++` | `MATCH` | `src/unassigned/sub_0099B4B0.cpp` |
| `0x009A0DC0` | `sub_009A0DC0` | `gameplay` | `unassigned` | 66 | `PURE C++` | `MATCH` | `src/unassigned/sub_009A0DC0.cpp` |
| `0x009A2E50` | `sub_009A2E50` | `gameplay` | `gameplay` | 23 | `PURE C++` | `MATCH` | `src/gameplay/sub_009A2E50.cpp` |
| `0x009A6220` | `sub_009A6220` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009A6220.cpp` |
| `0x009A7570` | `sub_009A7570` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_009A7570.cpp` |
| `0x009A76B0` | `sub_009A76B0` | `gameplay` | `gameplay` | 58 | `PURE C++` | `MATCH` | `src/gameplay/sub_009A76B0.cpp` |
| `0x009A7F40` | `sub_009A7F40` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_009A7F40.cpp` |
| `0x009A8120` | `sub_009A8120` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009A8120.cpp` |
| `0x009ADAA0` | `sub_009ADAA0` | `gameplay` | `unassigned` | 39 | `PURE C++` | `MATCH` | `src/unassigned/sub_009ADAA0.cpp` |
| `0x009AFCA0` | `sub_009AFCA0` | `gameplay` | `gameplay` | 9 | `PURE C++` | `MATCH` | `src/gameplay/sub_009AFCA0.cpp` |
| `0x009AFCB0` | `sub_009AFCB0` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_009AFCB0.cpp` |
| `0x009B0130` | `sub_009B0130` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_009B0130.cpp` |
| `0x009B0150` | `sub_009B0150` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_009B0150.cpp` |
| `0x009B1420` | `sub_009B1420` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_009B1420.cpp` |
| `0x009B15A0` | `sub_009B15A0` | `gameplay` | `unassigned` | 79 | `PURE C++` | `MATCH` | `src/unassigned/sub_009B15A0.cpp` |
| `0x009B1EC0` | `sub_009B1EC0` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_009B1EC0.cpp` |
| `0x009B1EE0` | `sub_009B1EE0` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_009B1EE0.cpp` |
| `0x009B2890` | `sub_009B2890` | `gameplay` | `gameplay` | 82 | `PURE C++` | `MATCH` | `src/gameplay/sub_009B2890.cpp` |
| `0x009B28F0` | `sub_009B28F0` | `gameplay` | `gameplay` | 38 | `PURE C++` | `MATCH` | `src/gameplay/sub_009B28F0.cpp` |
| `0x009B2920` | `sub_009B2920` | `gameplay` | `unassigned` | 123 | `BARRIER` | `MATCH` | `src/unassigned/sub_009B2920.cpp` |
| `0x009B39F0` | `sub_009B39F0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_009B39F0.cpp` |
| `0x009C12A0` | `sub_009C12A0` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_009C12A0.cpp` |
| `0x009C12B0` | `sub_009C12B0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_009C12B0.cpp` |
| `0x009C1B00` | `sub_009C1B00` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_009C1B00.cpp` |
| `0x009C1DA0` | `sub_009C1DA0` | `gameplay` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_009C1DA0.cpp` |
| `0x009C1DD0` | `sub_009C1DD0` | `gameplay` | `gameplay` | 73 | `PURE C++` | `MATCH` | `src/gameplay/sub_009C1DD0.cpp` |
| `0x009C1EE0` | `sub_009C1EE0` | `gameplay` | `unassigned` | 36 | `BARRIER` | `MATCH` | `src/unassigned/sub_009C1EE0.cpp` |
| `0x009C1F40` | `sub_009C1F40` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_009C1F40.cpp` |
| `0x009C4DD0` | `sub_009C4DD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009C4DD0.cpp` |
| `0x009C5AA0` | `sub_009C5AA0` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_009C5AA0.cpp` |
| `0x009C5C10` | `sub_009C5C10` | `gameplay` | `gameplay` | 19 | `BARRIER` | `MATCH` | `src/gameplay/sub_009C5C10.cpp` |
| `0x009C75C0` | `sub_009C75C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009C75C0.cpp` |
| `0x009C8460` | `sub_009C8460` | `gameplay` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_009C8460.cpp` |
| `0x009CA2F0` | `sub_009CA2F0` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_009CA2F0.cpp` |
| `0x009CA300` | `sub_009CA300` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_009CA300.cpp` |
| `0x009CA3B0` | `sub_009CA3B0` | `gameplay` | `gameplay` | 44 | `BARRIER` | `MATCH` | `src/gameplay/sub_009CA3B0.cpp` |
| `0x009CACD0` | `sub_009CACD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009CACD0.cpp` |
| `0x009CBAC0` | `sub_009CBAC0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_009CBAC0.cpp` |
| `0x009D1610` | `sub_009D1610` | `gameplay` | `gameplay` | 33 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D1610.cpp` |
| `0x009D1940` | `sub_009D1940` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D1940.cpp` |
| `0x009D1C60` | `sub_009D1C60` | `gameplay` | `gameplay` | 47 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D1C60.cpp` |
| `0x009D25A0` | `sub_009D25A0` | `gameplay` | `gameplay` | 109 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D25A0.cpp` |
| `0x009D69F0` | `sub_009D69F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D69F0.cpp` |
| `0x009D7650` | `sub_009D7650` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D7650.cpp` |
| `0x009D76B0` | `sub_009D76B0` | `gameplay` | `gameplay` | 7 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D76B0.cpp` |
| `0x009D76C0` | `sub_009D76C0` | `gameplay` | `gameplay` | 9 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D76C0.cpp` |
| `0x009D7770` | `sub_009D7770` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D7770.cpp` |
| `0x009D7780` | `sub_009D7780` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D7780.cpp` |
| `0x009D7810` | `sub_009D7810` | `gameplay` | `gameplay` | 46 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D7810.cpp` |
| `0x009D7930` | `sub_009D7930` | `gameplay` | `gameplay` | 67 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D7930.cpp` |
| `0x009D7EA0` | `sub_009D7EA0` | `gameplay` | `gameplay` | 67 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D7EA0.cpp` |
| `0x009D7F30` | `sub_009D7F30` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D7F30.cpp` |
| `0x009D8310` | `sub_009D8310` | `gameplay` | `gameplay` | 80 | `PURE C++` | `MATCH` | `src/gameplay/sub_009D8310.cpp` |
| `0x009D8430` | `sub_009D8430` | `gameplay` | `gameplay` | 36 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D8430.cpp` |
| `0x009D8610` | `sub_009D8610` | `gameplay` | `gameplay` | 167 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D8610.cpp` |
| `0x009D8790` | `sub_009D8790` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D8790.cpp` |
| `0x009D9C70` | `sub_009D9C70` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D9C70.cpp` |
| `0x009D9F00` | `sub_009D9F00` | `gameplay` | `gameplay` | 77 | `BARRIER` | `MATCH` | `src/gameplay/sub_009D9F00.cpp` |
| `0x009D9FA0` | `sub_009D9FA0` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_009D9FA0.cpp` |
| `0x009DA640` | `sub_009DA640` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DA640.cpp` |
| `0x009DCB40` | `sub_009DCB40` | `gameplay` | `gameplay` | 43 | `PURE C++` | `MATCH` | `src/gameplay/sub_009DCB40.cpp` |
| `0x009DDA20` | `sub_009DDA20` | `gameplay` | `unassigned` | 160 | `BARRIER` | `MATCH` | `src/unassigned/sub_009DDA20.cpp` |
| `0x009DDAC0` | `sub_009DDAC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DDAC0.cpp` |
| `0x009DE720` | `sub_009DE720` | `gameplay` | `gameplay` | 83 | `BARRIER` | `MATCH` | `src/gameplay/sub_009DE720.cpp` |
| `0x009DE7C0` | `sub_009DE7C0` | `gameplay` | `unassigned` | 61 | `BARRIER` | `MATCH` | `src/unassigned/sub_009DE7C0.cpp` |
| `0x009DE8C0` | `sub_009DE8C0` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DE8C0.cpp` |
| `0x009DE8D0` | `sub_009DE8D0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DE8D0.cpp` |
| `0x009DFE50` | `sub_009DFE50` | `gameplay` | `unassigned` | 19 | `BARRIER` | `MATCH` | `src/unassigned/sub_009DFE50.cpp` |
| `0x009DFF30` | `sub_009DFF30` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DFF30.cpp` |
| `0x009DFF40` | `sub_009DFF40` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_009DFF40.cpp` |
| `0x009E0160` | `sub_009E0160` | `gameplay` | `gameplay` | 52 | `BARRIER` | `MATCH` | `src/gameplay/sub_009E0160.cpp` |
| `0x009E01C0` | `sub_009E01C0` | `gameplay` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_009E01C0.cpp` |
| `0x009E03D0` | `sub_009E03D0` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E03D0.cpp` |
| `0x009E08D0` | `sub_009E08D0` | `gameplay` | `gameplay` | 31 | `PURE C++` | `MATCH` | `src/gameplay/sub_009E08D0.cpp` |
| `0x009E08F0` | `sub_009E08F0` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E08F0.cpp` |
| `0x009E0910` | `sub_009E0910` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E0910.cpp` |
| `0x009E0920` | `sub_009E0920` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E0920.cpp` |
| `0x009E0930` | `sub_009E0930` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E0930.cpp` |
| `0x009E0940` | `sub_009E0940` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E0940.cpp` |
| `0x009E0C50` | `sub_009E0C50` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E0C50.cpp` |
| `0x009E19E0` | `sub_009E19E0` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_009E19E0.cpp` |
| `0x009E1B70` | `sub_009E1B70` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_009E1B70.cpp` |
| `0x009E2780` | `sub_009E2780` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E2780.cpp` |
| `0x009E27A0` | `sub_009E27A0` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E27A0.cpp` |
| `0x009E4040` | `sub_009E4040` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_009E4040.cpp` |
| `0x009E4120` | `sub_009E4120` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_009E4120.cpp` |
| `0x009E4320` | `sub_009E4320` | `gameplay` | `gameplay` | 33 | `BARRIER` | `MATCH` | `src/gameplay/sub_009E4320.cpp` |
| `0x009E47F0` | `sub_009E47F0` | `gameplay` | `unassigned` | 85 | `BARRIER` | `MATCH` | `src/unassigned/sub_009E47F0.cpp` |
| `0x009E5310` | `sub_009E5310` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E5310.cpp` |
| `0x009E5380` | `sub_009E5380` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E5380.cpp` |
| `0x009E5390` | `sub_009E5390` | `gameplay` | `gameplay` | 35 | `PURE C++` | `MATCH` | `src/gameplay/sub_009E5390.cpp` |
| `0x009E53C0` | `sub_009E53C0` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_009E53C0.cpp` |
| `0x009E6900` | `sub_009E6900` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E6900.cpp` |
| `0x009E6920` | `sub_009E6920` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E6920.cpp` |
| `0x009E71C0` | `sub_009E71C0` | `gameplay` | `unassigned` | 130 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E71C0.cpp` |
| `0x009E7250` | `sub_009E7250` | `gameplay` | `unassigned` | 116 | `PURE C++` | `MATCH` | `src/unassigned/sub_009E7250.cpp` |
| `0x009E72D0` | `sub_009E72D0` | `gameplay` | `gameplay` | 23 | `BARRIER` | `MATCH` | `src/gameplay/sub_009E72D0.cpp` |
| `0x009EB2A0` | `sub_009EB2A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EB2A0.cpp` |
| `0x009EB710` | `sub_009EB710` | `gameplay` | `gameplay` | 196 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EB710.cpp` |
| `0x009EB7E0` | `sub_009EB7E0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EB7E0.cpp` |
| `0x009EB7F0` | `sub_009EB7F0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EB7F0.cpp` |
| `0x009EC280` | `sub_009EC280` | `gameplay` | `unassigned` | 20 | `BARRIER` | `MATCH` | `src/unassigned/sub_009EC280.cpp` |
| `0x009EC970` | `sub_009EC970` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EC970.cpp` |
| `0x009EED30` | `sub_009EED30` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EED30.cpp` |
| `0x009EED50` | `sub_009EED50` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EED50.cpp` |
| `0x009EF0C0` | `sub_009EF0C0` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_009EF0C0.cpp` |
| `0x009EF0D0` | `sub_009EF0D0` | `gameplay` | `gameplay` | 46 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EF0D0.cpp` |
| `0x009EF1B0` | `sub_009EF1B0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_009EF1B0.cpp` |
| `0x009EF330` | `sub_009EF330` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EF330.cpp` |
| `0x009EF350` | `sub_009EF350` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EF350.cpp` |
| `0x009EF3E0` | `sub_009EF3E0` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_009EF3E0.cpp` |
| `0x009EF8A0` | `sub_009EF8A0` | `gameplay` | `unassigned` | 3 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EF8A0.cpp` |
| `0x009EF8B0` | `sub_009EF8B0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EF8B0.cpp` |
| `0x009EF930` | `sub_009EF930` | `gameplay` | `unassigned` | 49 | `BARRIER` | `MATCH` | `src/unassigned/sub_009EF930.cpp` |
| `0x009EFBE0` | `sub_009EFBE0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EFBE0.cpp` |
| `0x009EFBF0` | `sub_009EFBF0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EFBF0.cpp` |
| `0x009EFC00` | `sub_009EFC00` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_009EFC00.cpp` |
| `0x009EFC30` | `sub_009EFC30` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EFC30.cpp` |
| `0x009EFC50` | `sub_009EFC50` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_009EFC50.cpp` |
| `0x009F0DE0` | `sub_009F0DE0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F0DE0.cpp` |
| `0x009F1290` | `sub_009F1290` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F1290.cpp` |
| `0x009F12B0` | `sub_009F12B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F12B0.cpp` |
| `0x009F1FC0` | `sub_009F1FC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F1FC0.cpp` |
| `0x009F2180` | `sub_009F2180` | `gameplay` | `unassigned` | 39 | `BARRIER` | `MATCH` | `src/unassigned/sub_009F2180.cpp` |
| `0x009F21B0` | `sub_009F21B0` | `gameplay` | `unassigned` | 23 | `BARRIER` | `MATCH` | `src/unassigned/sub_009F21B0.cpp` |
| `0x009F5440` | `sub_009F5440` | `gameplay` | `gameplay` | 38 | `BARRIER` | `MATCH` | `src/gameplay/sub_009F5440.cpp` |
| `0x009F5560` | `sub_009F5560` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_009F5560.cpp` |
| `0x009F5750` | `sub_009F5750` | `gameplay` | `unassigned` | 59 | `BARRIER` | `MATCH` | `src/unassigned/sub_009F5750.cpp` |
| `0x009F63A0` | `sub_009F63A0` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_009F63A0.cpp` |
| `0x009F6B40` | `sub_009F6B40` | `gameplay` | `gameplay` | 14 | `BARRIER` | `MATCH` | `src/gameplay/sub_009F6B40.cpp` |
| `0x009F6B50` | `sub_009F6B50` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_009F6B50.cpp` |
| `0x009F6B70` | `sub_009F6B70` | `gameplay` | `gameplay` | 93 | `BARRIER` | `MATCH` | `src/gameplay/sub_009F6B70.cpp` |
| `0x009F6EB0` | `sub_009F6EB0` | `gameplay` | `unassigned` | 150 | `BARRIER` | `MATCH` | `src/unassigned/sub_009F6EB0.cpp` |
| `0x009F6FF0` | `sub_009F6FF0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F6FF0.cpp` |
| `0x009F70D0` | `sub_009F70D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F70D0.cpp` |
| `0x009F7160` | `sub_009F7160` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_009F7160.cpp` |
| `0x009F8060` | `sub_009F8060` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_009F8060.cpp` |
| `0x00A0A5F0` | `sub_00A0A5F0` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A0A5F0.cpp` |
| `0x00A0C380` | `sub_00A0C380` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A0C380.cpp` |
| `0x00A0D050` | `sub_00A0D050` | `gameplay` | `gameplay` | 34 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A0D050.cpp` |
| `0x00A0D390` | `sub_00A0D390` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A0D390.cpp` |
| `0x00A0D900` | `sub_00A0D900` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A0D900.cpp` |
| `0x00A0DB90` | `sub_00A0DB90` | `gameplay` | `gameplay` | 33 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A0DB90.cpp` |
| `0x00A0DE20` | `sub_00A0DE20` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A0DE20.cpp` |
| `0x00A0E0B0` | `sub_00A0E0B0` | `gameplay` | `gameplay` | 56 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A0E0B0.cpp` |
| `0x00A0F420` | `sub_00A0F420` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A0F420.cpp` |
| `0x00A18400` | `sub_00A18400` | `gameplay` | `gameplay` | 44 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A18400.cpp` |
| `0x00A1A270` | `sub_00A1A270` | `gameplay` | `gameplay` | 29 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A1A270.cpp` |
| `0x00A1A3F0` | `sub_00A1A3F0` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A1A3F0.cpp` |
| `0x00A1A400` | `sub_00A1A400` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A1A400.cpp` |
| `0x00A1A430` | `sub_00A1A430` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A1A430.cpp` |
| `0x00A1A6A0` | `sub_00A1A6A0` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A1A6A0.cpp` |
| `0x00A1A6B0` | `sub_00A1A6B0` | `gameplay` | `unassigned` | 42 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1A6B0.cpp` |
| `0x00A1A8C0` | `sub_00A1A8C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1A8C0.cpp` |
| `0x00A1A950` | `sub_00A1A950` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1A950.cpp` |
| `0x00A1B530` | `sub_00A1B530` | `gameplay` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1B530.cpp` |
| `0x00A1BD20` | `sub_00A1BD20` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1BD20.cpp` |
| `0x00A1C750` | `sub_00A1C750` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1C750.cpp` |
| `0x00A1CA00` | `sub_00A1CA00` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CA00.cpp` |
| `0x00A1CA30` | `sub_00A1CA30` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CA30.cpp` |
| `0x00A1CA60` | `sub_00A1CA60` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CA60.cpp` |
| `0x00A1CAB0` | `sub_00A1CAB0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CAB0.cpp` |
| `0x00A1CAD0` | `sub_00A1CAD0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CAD0.cpp` |
| `0x00A1CB00` | `sub_00A1CB00` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CB00.cpp` |
| `0x00A1CB80` | `sub_00A1CB80` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CB80.cpp` |
| `0x00A1CBB0` | `sub_00A1CBB0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CBB0.cpp` |
| `0x00A1CBE0` | `sub_00A1CBE0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CBE0.cpp` |
| `0x00A1CC50` | `sub_00A1CC50` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CC50.cpp` |
| `0x00A1CC80` | `sub_00A1CC80` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CC80.cpp` |
| `0x00A1CCB0` | `sub_00A1CCB0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CCB0.cpp` |
| `0x00A1CCE0` | `sub_00A1CCE0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CCE0.cpp` |
| `0x00A1CD10` | `sub_00A1CD10` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A1CD10.cpp` |
| `0x00A238F0` | `sub_00A238F0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A238F0.cpp` |
| `0x00A23A00` | `sub_00A23A00` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A23A00.cpp` |
| `0x00A28FC0` | `sub_00A28FC0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A28FC0.cpp` |
| `0x00A28FF0` | `sub_00A28FF0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A28FF0.cpp` |
| `0x00A29020` | `sub_00A29020` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29020.cpp` |
| `0x00A29050` | `sub_00A29050` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29050.cpp` |
| `0x00A29080` | `sub_00A29080` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29080.cpp` |
| `0x00A290D0` | `sub_00A290D0` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A290D0.cpp` |
| `0x00A29120` | `sub_00A29120` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29120.cpp` |
| `0x00A29170` | `sub_00A29170` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29170.cpp` |
| `0x00A291C0` | `sub_00A291C0` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A291C0.cpp` |
| `0x00A29210` | `sub_00A29210` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29210.cpp` |
| `0x00A29260` | `sub_00A29260` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29260.cpp` |
| `0x00A292F0` | `sub_00A292F0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A292F0.cpp` |
| `0x00A294B0` | `sub_00A294B0` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A294B0.cpp` |
| `0x00A29500` | `sub_00A29500` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29500.cpp` |
| `0x00A29550` | `sub_00A29550` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29550.cpp` |
| `0x00A295A0` | `sub_00A295A0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A295A0.cpp` |
| `0x00A295D0` | `sub_00A295D0` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A295D0.cpp` |
| `0x00A29620` | `sub_00A29620` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29620.cpp` |
| `0x00A29670` | `sub_00A29670` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29670.cpp` |
| `0x00A296C0` | `sub_00A296C0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A296C0.cpp` |
| `0x00A296F0` | `sub_00A296F0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A296F0.cpp` |
| `0x00A29720` | `sub_00A29720` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29720.cpp` |
| `0x00A29750` | `sub_00A29750` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29750.cpp` |
| `0x00A29780` | `sub_00A29780` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29780.cpp` |
| `0x00A297B0` | `sub_00A297B0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A297B0.cpp` |
| `0x00A297E0` | `sub_00A297E0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A297E0.cpp` |
| `0x00A29810` | `sub_00A29810` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29810.cpp` |
| `0x00A29880` | `sub_00A29880` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29880.cpp` |
| `0x00A29900` | `sub_00A29900` | `gameplay` | `unassigned` | 74 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29900.cpp` |
| `0x00A29950` | `sub_00A29950` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29950.cpp` |
| `0x00A29FE0` | `sub_00A29FE0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A29FE0.cpp` |
| `0x00A2A000` | `sub_00A2A000` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A2A000.cpp` |
| `0x00A2B450` | `sub_00A2B450` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A2B450.cpp` |
| `0x00A349E0` | `sub_00A349E0` | `gameplay` | `gameplay` | 31 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A349E0.cpp` |
| `0x00A36730` | `sub_00A36730` | `gameplay` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A36730.cpp` |
| `0x00A37520` | `sub_00A37520` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A37520.cpp` |
| `0x00A37810` | `sub_00A37810` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A37810.cpp` |
| `0x00A379C0` | `sub_00A379C0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A379C0.cpp` |
| `0x00A3A310` | `sub_00A3A310` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3A310.cpp` |
| `0x00A3ADA0` | `sub_00A3ADA0` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3ADA0.cpp` |
| `0x00A3ADC0` | `sub_00A3ADC0` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3ADC0.cpp` |
| `0x00A3B100` | `sub_00A3B100` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A3B100.cpp` |
| `0x00A3B120` | `sub_00A3B120` | `gameplay` | `gameplay` | 22 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A3B120.cpp` |
| `0x00A3C150` | `sub_00A3C150` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3C150.cpp` |
| `0x00A3C160` | `sub_00A3C160` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3C160.cpp` |
| `0x00A3C170` | `sub_00A3C170` | `gameplay` | `unassigned` | 16 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A3C170.cpp` |
| `0x00A3D110` | `sub_00A3D110` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3D110.cpp` |
| `0x00A3FEA0` | `sub_00A3FEA0` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A3FEA0.cpp` |
| `0x00A3FEC0` | `sub_00A3FEC0` | `gameplay` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A3FEC0.cpp` |
| `0x00A3FEE0` | `sub_00A3FEE0` | `gameplay` | `unassigned` | 22 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A3FEE0.cpp` |
| `0x00A40310` | `sub_00A40310` | `gameplay` | `gameplay` | 42 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A40310.cpp` |
| `0x00A403B0` | `sub_00A403B0` | `gameplay` | `gameplay` | 38 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A403B0.cpp` |
| `0x00A40400` | `sub_00A40400` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A40400.cpp` |
| `0x00A409A0` | `sub_00A409A0` | `gameplay` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A409A0.cpp` |
| `0x00A44210` | `sub_00A44210` | `gameplay` | `unassigned` | 28 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A44210.cpp` |
| `0x00A46FA0` | `sub_00A46FA0` | `gameplay` | `gameplay` | 156 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A46FA0.cpp` |
| `0x00A47050` | `sub_00A47050` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A47050.cpp` |
| `0x00A474D0` | `sub_00A474D0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A474D0.cpp` |
| `0x00A48E90` | `sub_00A48E90` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A48E90.cpp` |
| `0x00A491B0` | `sub_00A491B0` | `gameplay` | `unassigned` | 56 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A491B0.cpp` |
| `0x00A49290` | `sub_00A49290` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A49290.cpp` |
| `0x00A49520` | `sub_00A49520` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A49520.cpp` |
| `0x00A49A50` | `sub_00A49A50` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A49A50.cpp` |
| `0x00A49A80` | `sub_00A49A80` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A49A80.cpp` |
| `0x00A4B330` | `sub_00A4B330` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A4B330.cpp` |
| `0x00A4B3B0` | `sub_00A4B3B0` | `gameplay` | `gameplay` | 47 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A4B3B0.cpp` |
| `0x00A4F6F0` | `sub_00A4F6F0` | `gameplay` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A4F6F0.cpp` |
| `0x00A4FB50` | `sub_00A4FB50` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A4FB50.cpp` |
| `0x00A51300` | `sub_00A51300` | `gameplay` | `gameplay` | 54 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A51300.cpp` |
| `0x00A51760` | `sub_00A51760` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A51760.cpp` |
| `0x00A52C10` | `sub_00A52C10` | `gameplay` | `unassigned` | 50 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A52C10.cpp` |
| `0x00A52C50` | `sub_00A52C50` | `gameplay` | `gameplay` | 62 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A52C50.cpp` |
| `0x00A554D0` | `sub_00A554D0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A554D0.cpp` |
| `0x00A554E0` | `sub_00A554E0` | `gameplay` | `gameplay` | 63 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A554E0.cpp` |
| `0x00A5BA40` | `sub_00A5BA40` | `gameplay` | `gameplay` | 60 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A5BA40.cpp` |
| `0x00A5C400` | `sub_00A5C400` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A5C400.cpp` |
| `0x00A5E690` | `sub_00A5E690` | `gameplay` | `gameplay` | 125 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A5E690.cpp` |
| `0x00A5E710` | `sub_00A5E710` | `gameplay` | `gameplay` | 42 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A5E710.cpp` |
| `0x00A5EC30` | `sub_00A5EC30` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A5EC30.cpp` |
| `0x00A5F7C0` | `sub_00A5F7C0` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A5F7C0.cpp` |
| `0x00A5F9C0` | `sub_00A5F9C0` | `gameplay` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A5F9C0.cpp` |
| `0x00A5FA00` | `sub_00A5FA00` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A5FA00.cpp` |
| `0x00A5FCB0` | `sub_00A5FCB0` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A5FCB0.cpp` |
| `0x00A60C60` | `sub_00A60C60` | `gameplay` | `gameplay` | 112 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A60C60.cpp` |
| `0x00A61AC0` | `sub_00A61AC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A61AC0.cpp` |
| `0x00A652F0` | `sub_00A652F0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A652F0.cpp` |
| `0x00A65310` | `sub_00A65310` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A65310.cpp` |
| `0x00A65330` | `sub_00A65330` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A65330.cpp` |
| `0x00A65350` | `sub_00A65350` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A65350.cpp` |
| `0x00A65370` | `sub_00A65370` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A65370.cpp` |
| `0x00A673C0` | `sub_00A673C0` | `gameplay` | `unassigned` | 56 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A673C0.cpp` |
| `0x00A67400` | `sub_00A67400` | `gameplay` | `gameplay` | 62 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A67400.cpp` |
| `0x00A67AE0` | `sub_00A67AE0` | `gameplay` | `gameplay` | 111 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A67AE0.cpp` |
| `0x00A67F20` | `sub_00A67F20` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A67F20.cpp` |
| `0x00A67FC0` | `sub_00A67FC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A67FC0.cpp` |
| `0x00A692B0` | `sub_00A692B0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A692B0.cpp` |
| `0x00A696C0` | `sub_00A696C0` | `gameplay` | `gameplay` | 34 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A696C0.cpp` |
| `0x00A6ACD0` | `sub_00A6ACD0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A6ACD0.cpp` |
| `0x00A6B810` | `sub_00A6B810` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A6B810.cpp` |
| `0x00A6D920` | `sub_00A6D920` | `gameplay` | `gameplay` | 95 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A6D920.cpp` |
| `0x00A6E8B0` | `sub_00A6E8B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A6E8B0.cpp` |
| `0x00A72410` | `sub_00A72410` | `gameplay` | `unassigned` | 111 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A72410.cpp` |
| `0x00A72620` | `sub_00A72620` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A72620.cpp` |
| `0x00A77340` | `sub_00A77340` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A77340.cpp` |
| `0x00A77EE0` | `sub_00A77EE0` | `gameplay` | `gameplay` | 67 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A77EE0.cpp` |
| `0x00A79000` | `sub_00A79000` | `gameplay` | `unassigned` | 128 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A79000.cpp` |
| `0x00A79480` | `sub_00A79480` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A79480.cpp` |
| `0x00A7FB40` | `sub_00A7FB40` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A7FB40.cpp` |
| `0x00A83450` | `sub_00A83450` | `gameplay` | `gameplay` | 45 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A83450.cpp` |
| `0x00A84BD0` | `sub_00A84BD0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A84BD0.cpp` |
| `0x00A84C50` | `sub_00A84C50` | `gameplay` | `gameplay` | 44 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A84C50.cpp` |
| `0x00A85DF0` | `sub_00A85DF0` | `gameplay` | `gameplay` | 67 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A85DF0.cpp` |
| `0x00A89380` | `sub_00A89380` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A89380.cpp` |
| `0x00A8A820` | `sub_00A8A820` | `gameplay` | `gameplay` | 97 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A8A820.cpp` |
| `0x00A8B480` | `sub_00A8B480` | `gameplay` | `gameplay` | 85 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A8B480.cpp` |
| `0x00A8BA60` | `sub_00A8BA60` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A8BA60.cpp` |
| `0x00A8C6B0` | `sub_00A8C6B0` | `gameplay` | `gameplay` | 49 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A8C6B0.cpp` |
| `0x00A8C6F0` | `sub_00A8C6F0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A8C6F0.cpp` |
| `0x00A8C700` | `sub_00A8C700` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A8C700.cpp` |
| `0x00A8C710` | `sub_00A8C710` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A8C710.cpp` |
| `0x00A8C7E0` | `sub_00A8C7E0` | `gameplay` | `gameplay` | 33 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A8C7E0.cpp` |
| `0x00A8C9A0` | `sub_00A8C9A0` | `gameplay` | `gameplay` | 111 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A8C9A0.cpp` |
| `0x00A8CC40` | `sub_00A8CC40` | `gameplay` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A8CC40.cpp` |
| `0x00A8D540` | `sub_00A8D540` | `gameplay` | `unassigned` | 52 | `BARRIER` | `MATCH` | `src/unassigned/sub_00A8D540.cpp` |
| `0x00A90820` | `sub_00A90820` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A90820.cpp` |
| `0x00A90840` | `sub_00A90840` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A90840.cpp` |
| `0x00A935F0` | `sub_00A935F0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A935F0.cpp` |
| `0x00A93610` | `sub_00A93610` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A93610.cpp` |
| `0x00A9C570` | `sub_00A9C570` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A9C570.cpp` |
| `0x00A9C610` | `sub_00A9C610` | `gameplay` | `gameplay` | 53 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A9C610.cpp` |
| `0x00A9C650` | `sub_00A9C650` | `gameplay` | `gameplay` | 48 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A9C650.cpp` |
| `0x00A9C680` | `sub_00A9C680` | `gameplay` | `gameplay` | 97 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A9C680.cpp` |
| `0x00A9CFE0` | `sub_00A9CFE0` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00A9CFE0.cpp` |
| `0x00A9D000` | `sub_00A9D000` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A9D000.cpp` |
| `0x00A9D0A0` | `sub_00A9D0A0` | `gameplay` | `gameplay` | 39 | `BARRIER` | `MATCH` | `src/gameplay/sub_00A9D0A0.cpp` |
| `0x00A9DC50` | `sub_00A9DC50` | `gameplay` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00A9DC50.cpp` |
| `0x00AA0650` | `sub_00AA0650` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AA0650.cpp` |
| `0x00AA1FB0` | `sub_00AA1FB0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA1FB0.cpp` |
| `0x00AA2080` | `sub_00AA2080` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA2080.cpp` |
| `0x00AA31F0` | `sub_00AA31F0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA31F0.cpp` |
| `0x00AA3320` | `sub_00AA3320` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AA3320.cpp` |
| `0x00AA5060` | `sub_00AA5060` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA5060.cpp` |
| `0x00AA7A20` | `sub_00AA7A20` | `gameplay` | `gameplay` | 151 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AA7A20.cpp` |
| `0x00AA7AC0` | `sub_00AA7AC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA7AC0.cpp` |
| `0x00AA8540` | `sub_00AA8540` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA8540.cpp` |
| `0x00AA8550` | `sub_00AA8550` | `gameplay` | `gameplay` | 6 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AA8550.cpp` |
| `0x00AA8580` | `sub_00AA8580` | `gameplay` | `gameplay` | 24 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AA8580.cpp` |
| `0x00AA85A0` | `sub_00AA85A0` | `gameplay` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AA85A0.cpp` |
| `0x00AA85C0` | `sub_00AA85C0` | `gameplay` | `gameplay` | 13 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AA85C0.cpp` |
| `0x00AA89E0` | `sub_00AA89E0` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AA89E0.cpp` |
| `0x00AA8A00` | `sub_00AA8A00` | `gameplay` | `gameplay` | 50 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AA8A00.cpp` |
| `0x00AAAB60` | `sub_00AAAB60` | `gameplay` | `unassigned` | 86 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AAAB60.cpp` |
| `0x00AAAD60` | `sub_00AAAD60` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AAAD60.cpp` |
| `0x00AAB320` | `sub_00AAB320` | `gameplay` | `gameplay` | 38 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AAB320.cpp` |
| `0x00AAB380` | `sub_00AAB380` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AAB380.cpp` |
| `0x00AAB3B0` | `sub_00AAB3B0` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AAB3B0.cpp` |
| `0x00AAB640` | `sub_00AAB640` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AAB640.cpp` |
| `0x00AAE670` | `sub_00AAE670` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AAE670.cpp` |
| `0x00AB1790` | `sub_00AB1790` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1790.cpp` |
| `0x00AB17A0` | `sub_00AB17A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB17A0.cpp` |
| `0x00AB17B0` | `sub_00AB17B0` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB17B0.cpp` |
| `0x00AB17D0` | `sub_00AB17D0` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB17D0.cpp` |
| `0x00AB1860` | `sub_00AB1860` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1860.cpp` |
| `0x00AB1870` | `sub_00AB1870` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1870.cpp` |
| `0x00AB1880` | `sub_00AB1880` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1880.cpp` |
| `0x00AB1890` | `sub_00AB1890` | `gameplay` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AB1890.cpp` |
| `0x00AB1BB0` | `sub_00AB1BB0` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1BB0.cpp` |
| `0x00AB1BC0` | `sub_00AB1BC0` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1BC0.cpp` |
| `0x00AB1C10` | `sub_00AB1C10` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1C10.cpp` |
| `0x00AB1C20` | `sub_00AB1C20` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1C20.cpp` |
| `0x00AB1C40` | `sub_00AB1C40` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C40.cpp` |
| `0x00AB1C50` | `sub_00AB1C50` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C50.cpp` |
| `0x00AB1C60` | `sub_00AB1C60` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C60.cpp` |
| `0x00AB1C70` | `sub_00AB1C70` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C70.cpp` |
| `0x00AB1C80` | `sub_00AB1C80` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C80.cpp` |
| `0x00AB1C90` | `sub_00AB1C90` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1C90.cpp` |
| `0x00AB1CA0` | `sub_00AB1CA0` | `gameplay` | `gameplay` | 34 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1CA0.cpp` |
| `0x00AB1D80` | `sub_00AB1D80` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB1D80.cpp` |
| `0x00AB1F30` | `sub_00AB1F30` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1F30.cpp` |
| `0x00AB1F60` | `sub_00AB1F60` | `gameplay` | `gameplay` | 47 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB1F60.cpp` |
| `0x00AB2180` | `sub_00AB2180` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB2180.cpp` |
| `0x00AB2190` | `sub_00AB2190` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB2190.cpp` |
| `0x00AB21A0` | `sub_00AB21A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB21A0.cpp` |
| `0x00AB2330` | `sub_00AB2330` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB2330.cpp` |
| `0x00AB2340` | `sub_00AB2340` | `gameplay` | `gameplay` | 21 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB2340.cpp` |
| `0x00AB2360` | `sub_00AB2360` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB2360.cpp` |
| `0x00AB2400` | `sub_00AB2400` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB2400.cpp` |
| `0x00AB25D0` | `sub_00AB25D0` | `gameplay` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AB25D0.cpp` |
| `0x00AB25F0` | `sub_00AB25F0` | `gameplay` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AB25F0.cpp` |
| `0x00AB2610` | `sub_00AB2610` | `gameplay` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AB2610.cpp` |
| `0x00AB2630` | `sub_00AB2630` | `gameplay` | `unassigned` | 18 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AB2630.cpp` |
| `0x00AB2650` | `sub_00AB2650` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AB2650.cpp` |
| `0x00AB2900` | `sub_00AB2900` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB2900.cpp` |
| `0x00AB2940` | `sub_00AB2940` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB2940.cpp` |
| `0x00AB55C0` | `sub_00AB55C0` | `gameplay` | `gameplay` | 33 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB55C0.cpp` |
| `0x00AB56D0` | `sub_00AB56D0` | `gameplay` | `gameplay` | 22 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB56D0.cpp` |
| `0x00AB5FA0` | `sub_00AB5FA0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB5FA0.cpp` |
| `0x00AB6B10` | `sub_00AB6B10` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AB6B10.cpp` |
| `0x00ABBF00` | `sub_00ABBF00` | `gameplay` | `gameplay` | 53 | `BARRIER` | `MATCH` | `src/gameplay/sub_00ABBF00.cpp` |
| `0x00ABCA50` | `sub_00ABCA50` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ABCA50.cpp` |
| `0x00ABD710` | `sub_00ABD710` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ABD710.cpp` |
| `0x00AC16E0` | `sub_00AC16E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AC16E0.cpp` |
| `0x00AC44A0` | `sub_00AC44A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AC44A0.cpp` |
| `0x00ACBD10` | `sub_00ACBD10` | `gameplay` | `gameplay` | 75 | `BARRIER` | `MATCH` | `src/gameplay/sub_00ACBD10.cpp` |
| `0x00ACF9F0` | `sub_00ACF9F0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ACF9F0.cpp` |
| `0x00ACFA00` | `sub_00ACFA00` | `gameplay` | `gameplay` | 46 | `BARRIER` | `MATCH` | `src/gameplay/sub_00ACFA00.cpp` |
| `0x00ACFA30` | `sub_00ACFA30` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ACFA30.cpp` |
| `0x00AD0B30` | `sub_00AD0B30` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AD0B30.cpp` |
| `0x00AD0B50` | `sub_00AD0B50` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AD0B50.cpp` |
| `0x00AD5B80` | `sub_00AD5B80` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AD5B80.cpp` |
| `0x00AD7D90` | `sub_00AD7D90` | `gameplay` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AD7D90.cpp` |
| `0x00AD8670` | `sub_00AD8670` | `gameplay` | `unassigned` | 143 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AD8670.cpp` |
| `0x00AD97C0` | `sub_00AD97C0` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AD97C0.cpp` |
| `0x00AD98C0` | `sub_00AD98C0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AD98C0.cpp` |
| `0x00AD9B30` | `sub_00AD9B30` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AD9B30.cpp` |
| `0x00AD9C00` | `sub_00AD9C00` | `gameplay` | `gameplay` | 150 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AD9C00.cpp` |
| `0x00AD9D50` | `sub_00AD9D50` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AD9D50.cpp` |
| `0x00AD9D60` | `sub_00AD9D60` | `gameplay` | `gameplay` | 54 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AD9D60.cpp` |
| `0x00AD9F60` | `sub_00AD9F60` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AD9F60.cpp` |
| `0x00ADC180` | `sub_00ADC180` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00ADC180.cpp` |
| `0x00ADD420` | `sub_00ADD420` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ADD420.cpp` |
| `0x00AE02A0` | `sub_00AE02A0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE02A0.cpp` |
| `0x00AE0340` | `sub_00AE0340` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AE0340.cpp` |
| `0x00AE0360` | `sub_00AE0360` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE0360.cpp` |
| `0x00AE0370` | `sub_00AE0370` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE0370.cpp` |
| `0x00AE0400` | `sub_00AE0400` | `gameplay` | `gameplay` | 40 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AE0400.cpp` |
| `0x00AE0580` | `sub_00AE0580` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE0580.cpp` |
| `0x00AE05D0` | `sub_00AE05D0` | `gameplay` | `gameplay` | 37 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AE05D0.cpp` |
| `0x00AE0600` | `sub_00AE0600` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AE0600.cpp` |
| `0x00AE06D0` | `sub_00AE06D0` | `gameplay` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_00AE06D0.cpp` |
| `0x00AE0700` | `sub_00AE0700` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE0700.cpp` |
| `0x00AE0730` | `sub_00AE0730` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AE0730.cpp` |
| `0x00AE0B30` | `sub_00AE0B30` | `gameplay` | `gameplay` | 11 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AE0B30.cpp` |
| `0x00AE1190` | `sub_00AE1190` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AE1190.cpp` |
| `0x00AE5D30` | `sub_00AE5D30` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE5D30.cpp` |
| `0x00AE7A40` | `sub_00AE7A40` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AE7A40.cpp` |
| `0x00AF1950` | `sub_00AF1950` | `gameplay` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF1950.cpp` |
| `0x00AF5580` | `sub_00AF5580` | `gameplay` | `gameplay` | 81 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AF5580.cpp` |
| `0x00AF6CC0` | `sub_00AF6CC0` | `gameplay` | `gameplay` | 29 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AF6CC0.cpp` |
| `0x00AF78C0` | `sub_00AF78C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF78C0.cpp` |
| `0x00AF7EA0` | `sub_00AF7EA0` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF7EA0.cpp` |
| `0x00AF7EB0` | `sub_00AF7EB0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF7EB0.cpp` |
| `0x00AF7EC0` | `sub_00AF7EC0` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF7EC0.cpp` |
| `0x00AF7FB0` | `sub_00AF7FB0` | `gameplay` | `gameplay` | 14 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF7FB0.cpp` |
| `0x00AF7FF0` | `sub_00AF7FF0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF7FF0.cpp` |
| `0x00AF8030` | `sub_00AF8030` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF8030.cpp` |
| `0x00AF8040` | `sub_00AF8040` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF8040.cpp` |
| `0x00AF8080` | `sub_00AF8080` | `gameplay` | `gameplay` | 9 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF8080.cpp` |
| `0x00AF8180` | `sub_00AF8180` | `gameplay` | `gameplay` | 9 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF8180.cpp` |
| `0x00AF82C0` | `sub_00AF82C0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AF82C0.cpp` |
| `0x00AF82E0` | `sub_00AF82E0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF82E0.cpp` |
| `0x00AF8370` | `sub_00AF8370` | `gameplay` | `gameplay` | 22 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF8370.cpp` |
| `0x00AF9F20` | `sub_00AF9F20` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AF9F20.cpp` |
| `0x00AFB8B0` | `sub_00AFB8B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AFB8B0.cpp` |
| `0x00AFD430` | `sub_00AFD430` | `gameplay` | `gameplay` | 146 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFD430.cpp` |
| `0x00AFD4D0` | `sub_00AFD4D0` | `gameplay` | `gameplay` | 112 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AFD4D0.cpp` |
| `0x00AFD540` | `sub_00AFD540` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AFD540.cpp` |
| `0x00AFD560` | `sub_00AFD560` | `gameplay` | `gameplay` | 110 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFD560.cpp` |
| `0x00AFD5D0` | `sub_00AFD5D0` | `gameplay` | `gameplay` | 85 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AFD5D0.cpp` |
| `0x00AFD630` | `sub_00AFD630` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AFD630.cpp` |
| `0x00AFD650` | `sub_00AFD650` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00AFD650.cpp` |
| `0x00AFDDB0` | `sub_00AFDDB0` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AFDDB0.cpp` |
| `0x00AFE000` | `sub_00AFE000` | `gameplay` | `gameplay` | 47 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFE000.cpp` |
| `0x00AFE270` | `sub_00AFE270` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFE270.cpp` |
| `0x00AFE2D0` | `sub_00AFE2D0` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AFE2D0.cpp` |
| `0x00AFE8F0` | `sub_00AFE8F0` | `gameplay` | `gameplay` | 42 | `PURE C++` | `MATCH` | `src/gameplay/sub_00AFE8F0.cpp` |
| `0x00AFF0F0` | `sub_00AFF0F0` | `gameplay` | `gameplay` | 39 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFF0F0.cpp` |
| `0x00AFFD50` | `sub_00AFFD50` | `gameplay` | `gameplay` | 43 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFFD50.cpp` |
| `0x00AFFD80` | `sub_00AFFD80` | `gameplay` | `gameplay` | 35 | `BARRIER` | `MATCH` | `src/gameplay/sub_00AFFD80.cpp` |
| `0x00B01670` | `sub_00B01670` | `gameplay` | `gameplay` | 43 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B01670.cpp` |
| `0x00B01770` | `sub_00B01770` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B01770.cpp` |
| `0x00B01790` | `sub_00B01790` | `gameplay` | `gameplay` | 33 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B01790.cpp` |
| `0x00B01FF0` | `sub_00B01FF0` | `gameplay` | `gameplay` | 43 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B01FF0.cpp` |
| `0x00B02020` | `sub_00B02020` | `gameplay` | `gameplay` | 43 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B02020.cpp` |
| `0x00B02050` | `sub_00B02050` | `gameplay` | `gameplay` | 38 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B02050.cpp` |
| `0x00B02080` | `sub_00B02080` | `gameplay` | `gameplay` | 43 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B02080.cpp` |
| `0x00B02A00` | `sub_00B02A00` | `gameplay` | `gameplay` | 46 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B02A00.cpp` |
| `0x00B02A30` | `sub_00B02A30` | `gameplay` | `gameplay` | 41 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B02A30.cpp` |
| `0x00B03090` | `sub_00B03090` | `gameplay` | `gameplay` | 35 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B03090.cpp` |
| `0x00B030C0` | `sub_00B030C0` | `gameplay` | `gameplay` | 49 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B030C0.cpp` |
| `0x00B03280` | `sub_00B03280` | `gameplay` | `gameplay` | 69 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B03280.cpp` |
| `0x00B071D0` | `sub_00B071D0` | `gameplay` | `gameplay` | 46 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B071D0.cpp` |
| `0x00B0AC80` | `sub_00B0AC80` | `gameplay` | `gameplay` | 61 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B0AC80.cpp` |
| `0x00B105B0` | `sub_00B105B0` | `gameplay` | `gameplay` | 78 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B105B0.cpp` |
| `0x00B10600` | `sub_00B10600` | `gameplay` | `gameplay` | 78 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B10600.cpp` |
| `0x00B163C0` | `sub_00B163C0` | `gameplay` | `gameplay` | 50 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B163C0.cpp` |
| `0x00B16910` | `sub_00B16910` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B16910.cpp` |
| `0x00B17580` | `sub_00B17580` | `gameplay` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B17580.cpp` |
| `0x00B17730` | `sub_00B17730` | `gameplay` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B17730.cpp` |
| `0x00B19750` | `sub_00B19750` | `gameplay` | `unassigned` | 59 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B19750.cpp` |
| `0x00B1A6E0` | `sub_00B1A6E0` | `gameplay` | `unassigned` | 39 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B1A6E0.cpp` |
| `0x00B1F2B0` | `sub_00B1F2B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B1F2B0.cpp` |
| `0x00B282F0` | `sub_00B282F0` | `gameplay` | `gameplay` | 45 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B282F0.cpp` |
| `0x00B2BFE0` | `sub_00B2BFE0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B2BFE0.cpp` |
| `0x00B319C0` | `sub_00B319C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B319C0.cpp` |
| `0x00B31CE0` | `sub_00B31CE0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B31CE0.cpp` |
| `0x00B31FE0` | `sub_00B31FE0` | `gameplay` | `gameplay` | 77 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B31FE0.cpp` |
| `0x00B338E0` | `sub_00B338E0` | `gameplay` | `unassigned` | 86 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B338E0.cpp` |
| `0x00B38FE0` | `sub_00B38FE0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B38FE0.cpp` |
| `0x00B3B800` | `sub_00B3B800` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B3B800.cpp` |
| `0x00B3C560` | `sub_00B3C560` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B3C560.cpp` |
| `0x00B3CB50` | `sub_00B3CB50` | `gameplay` | `gameplay` | 56 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B3CB50.cpp` |
| `0x00B40CD0` | `sub_00B40CD0` | `gameplay` | `gameplay` | 33 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B40CD0.cpp` |
| `0x00B48420` | `sub_00B48420` | `gameplay` | `gameplay` | 83 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B48420.cpp` |
| `0x00B485B0` | `sub_00B485B0` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B485B0.cpp` |
| `0x00B485E0` | `sub_00B485E0` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B485E0.cpp` |
| `0x00B48670` | `sub_00B48670` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B48670.cpp` |
| `0x00B48680` | `sub_00B48680` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B48680.cpp` |
| `0x00B487D0` | `sub_00B487D0` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B487D0.cpp` |
| `0x00B48850` | `sub_00B48850` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B48850.cpp` |
| `0x00B49040` | `sub_00B49040` | `gameplay` | `gameplay` | 117 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B49040.cpp` |
| `0x00B49550` | `sub_00B49550` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B49550.cpp` |
| `0x00B49610` | `sub_00B49610` | `gameplay` | `gameplay` | 37 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B49610.cpp` |
| `0x00B49820` | `sub_00B49820` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B49820.cpp` |
| `0x00B49B50` | `sub_00B49B50` | `gameplay` | `gameplay` | 69 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B49B50.cpp` |
| `0x00B4BB80` | `sub_00B4BB80` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B4BB80.cpp` |
| `0x00B4BCC0` | `sub_00B4BCC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B4BCC0.cpp` |
| `0x00B4C620` | `sub_00B4C620` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B4C620.cpp` |
| `0x00B4C640` | `sub_00B4C640` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B4C640.cpp` |
| `0x00B50FF0` | `sub_00B50FF0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B50FF0.cpp` |
| `0x00B54B20` | `sub_00B54B20` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B54B20.cpp` |
| `0x00B54B40` | `sub_00B54B40` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B54B40.cpp` |
| `0x00B55470` | `sub_00B55470` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B55470.cpp` |
| `0x00B587D0` | `sub_00B587D0` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B587D0.cpp` |
| `0x00B590E0` | `sub_00B590E0` | `gameplay` | `unassigned` | 174 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B590E0.cpp` |
| `0x00B59190` | `sub_00B59190` | `gameplay` | `unassigned` | 136 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B59190.cpp` |
| `0x00B5D860` | `sub_00B5D860` | `gameplay` | `unassigned` | 20 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B5D860.cpp` |
| `0x00B5D8E0` | `sub_00B5D8E0` | `gameplay` | `gameplay` | 82 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B5D8E0.cpp` |
| `0x00B60440` | `sub_00B60440` | `gameplay` | `gameplay` | 110 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B60440.cpp` |
| `0x00B606D0` | `sub_00B606D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B606D0.cpp` |
| `0x00B64030` | `sub_00B64030` | `gameplay` | `gameplay` | 66 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B64030.cpp` |
| `0x00B64480` | `sub_00B64480` | `gameplay` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B64480.cpp` |
| `0x00B645D0` | `sub_00B645D0` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B645D0.cpp` |
| `0x00B645E0` | `sub_00B645E0` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B645E0.cpp` |
| `0x00B64D80` | `sub_00B64D80` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B64D80.cpp` |
| `0x00B676C0` | `sub_00B676C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B676C0.cpp` |
| `0x00B67F30` | `sub_00B67F30` | `gameplay` | `unassigned` | 89 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B67F30.cpp` |
| `0x00B683E0` | `sub_00B683E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B683E0.cpp` |
| `0x00B69720` | `sub_00B69720` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B69720.cpp` |
| `0x00B69E60` | `sub_00B69E60` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B69E60.cpp` |
| `0x00B6A2C0` | `sub_00B6A2C0` | `gameplay` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B6A2C0.cpp` |
| `0x00B6E4F0` | `sub_00B6E4F0` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B6E4F0.cpp` |
| `0x00B6E520` | `sub_00B6E520` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B6E520.cpp` |
| `0x00B6ED10` | `sub_00B6ED10` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B6ED10.cpp` |
| `0x00B6F2B0` | `sub_00B6F2B0` | `gameplay` | `gameplay` | 102 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B6F2B0.cpp` |
| `0x00B6F320` | `sub_00B6F320` | `gameplay` | `unassigned` | 38 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B6F320.cpp` |
| `0x00B6F3B0` | `sub_00B6F3B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B6F3B0.cpp` |
| `0x00B6F990` | `sub_00B6F990` | `gameplay` | `gameplay` | 86 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B6F990.cpp` |
| `0x00B6FA50` | `sub_00B6FA50` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B6FA50.cpp` |
| `0x00B71590` | `sub_00B71590` | `gameplay` | `gameplay` | 104 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B71590.cpp` |
| `0x00B717E0` | `sub_00B717E0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B717E0.cpp` |
| `0x00B71860` | `sub_00B71860` | `gameplay` | `gameplay` | 20 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B71860.cpp` |
| `0x00B718E0` | `sub_00B718E0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B718E0.cpp` |
| `0x00B71960` | `sub_00B71960` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B71960.cpp` |
| `0x00B72800` | `sub_00B72800` | `gameplay` | `gameplay` | 33 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B72800.cpp` |
| `0x00B742C0` | `sub_00B742C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B742C0.cpp` |
| `0x00B76BB0` | `sub_00B76BB0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B76BB0.cpp` |
| `0x00B793D0` | `sub_00B793D0` | `gameplay` | `gameplay` | 31 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B793D0.cpp` |
| `0x00B7BD60` | `sub_00B7BD60` | `gameplay` | `unassigned` | 437 | `BARRIER` | `MATCH` | `src/unassigned/sub_00B7BD60.cpp` |
| `0x00B80810` | `sub_00B80810` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B80810.cpp` |
| `0x00B8A800` | `sub_00B8A800` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B8A800.cpp` |
| `0x00B905E0` | `sub_00B905E0` | `gameplay` | `gameplay` | 50 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B905E0.cpp` |
| `0x00B95C40` | `sub_00B95C40` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B95C40.cpp` |
| `0x00B95CB0` | `sub_00B95CB0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B95CB0.cpp` |
| `0x00B95CC0` | `sub_00B95CC0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B95CC0.cpp` |
| `0x00B95CD0` | `sub_00B95CD0` | `gameplay` | `gameplay` | 42 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B95CD0.cpp` |
| `0x00B9BC70` | `sub_00B9BC70` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9BC70.cpp` |
| `0x00B9C200` | `sub_00B9C200` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C200.cpp` |
| `0x00B9C220` | `sub_00B9C220` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C220.cpp` |
| `0x00B9C240` | `sub_00B9C240` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C240.cpp` |
| `0x00B9C260` | `sub_00B9C260` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C260.cpp` |
| `0x00B9C280` | `sub_00B9C280` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C280.cpp` |
| `0x00B9C2A0` | `sub_00B9C2A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C2A0.cpp` |
| `0x00B9C2C0` | `sub_00B9C2C0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C2C0.cpp` |
| `0x00B9C2E0` | `sub_00B9C2E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C2E0.cpp` |
| `0x00B9C300` | `sub_00B9C300` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C300.cpp` |
| `0x00B9C320` | `sub_00B9C320` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C320.cpp` |
| `0x00B9C340` | `sub_00B9C340` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C340.cpp` |
| `0x00B9C360` | `sub_00B9C360` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C360.cpp` |
| `0x00B9C380` | `sub_00B9C380` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C380.cpp` |
| `0x00B9C3A0` | `sub_00B9C3A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C3A0.cpp` |
| `0x00B9C3C0` | `sub_00B9C3C0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C3C0.cpp` |
| `0x00B9C3E0` | `sub_00B9C3E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C3E0.cpp` |
| `0x00B9C400` | `sub_00B9C400` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C400.cpp` |
| `0x00B9C420` | `sub_00B9C420` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C420.cpp` |
| `0x00B9C440` | `sub_00B9C440` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C440.cpp` |
| `0x00B9C460` | `sub_00B9C460` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C460.cpp` |
| `0x00B9C480` | `sub_00B9C480` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C480.cpp` |
| `0x00B9C4A0` | `sub_00B9C4A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C4A0.cpp` |
| `0x00B9C4C0` | `sub_00B9C4C0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C4C0.cpp` |
| `0x00B9C4E0` | `sub_00B9C4E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C4E0.cpp` |
| `0x00B9C500` | `sub_00B9C500` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C500.cpp` |
| `0x00B9C520` | `sub_00B9C520` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C520.cpp` |
| `0x00B9C540` | `sub_00B9C540` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C540.cpp` |
| `0x00B9C560` | `sub_00B9C560` | `gameplay` | `gameplay` | 3 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B9C560.cpp` |
| `0x00B9C570` | `sub_00B9C570` | `gameplay` | `gameplay` | 3 | `PURE C++` | `MATCH` | `src/gameplay/sub_00B9C570.cpp` |
| `0x00B9C580` | `sub_00B9C580` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C580.cpp` |
| `0x00B9C5A0` | `sub_00B9C5A0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C5A0.cpp` |
| `0x00B9C5C0` | `sub_00B9C5C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C5C0.cpp` |
| `0x00B9C5E0` | `sub_00B9C5E0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C5E0.cpp` |
| `0x00B9C600` | `sub_00B9C600` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C600.cpp` |
| `0x00B9C620` | `sub_00B9C620` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C620.cpp` |
| `0x00B9C640` | `sub_00B9C640` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C640.cpp` |
| `0x00B9C660` | `sub_00B9C660` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C660.cpp` |
| `0x00B9C680` | `sub_00B9C680` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C680.cpp` |
| `0x00B9C6A0` | `sub_00B9C6A0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C6A0.cpp` |
| `0x00B9C6C0` | `sub_00B9C6C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C6C0.cpp` |
| `0x00B9C6E0` | `sub_00B9C6E0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C6E0.cpp` |
| `0x00B9C700` | `sub_00B9C700` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C700.cpp` |
| `0x00B9C720` | `sub_00B9C720` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C720.cpp` |
| `0x00B9C740` | `sub_00B9C740` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C740.cpp` |
| `0x00B9C760` | `sub_00B9C760` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C760.cpp` |
| `0x00B9C780` | `sub_00B9C780` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C780.cpp` |
| `0x00B9C7A0` | `sub_00B9C7A0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C7A0.cpp` |
| `0x00B9C7C0` | `sub_00B9C7C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C7C0.cpp` |
| `0x00B9C7E0` | `sub_00B9C7E0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C7E0.cpp` |
| `0x00B9C800` | `sub_00B9C800` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C800.cpp` |
| `0x00B9C820` | `sub_00B9C820` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C820.cpp` |
| `0x00B9C840` | `sub_00B9C840` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C840.cpp` |
| `0x00B9C860` | `sub_00B9C860` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C860.cpp` |
| `0x00B9C880` | `sub_00B9C880` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C880.cpp` |
| `0x00B9C8A0` | `sub_00B9C8A0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C8A0.cpp` |
| `0x00B9C8C0` | `sub_00B9C8C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C8C0.cpp` |
| `0x00B9C8E0` | `sub_00B9C8E0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C8E0.cpp` |
| `0x00B9C900` | `sub_00B9C900` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C900.cpp` |
| `0x00B9C9D0` | `sub_00B9C9D0` | `gameplay` | `unassigned` | 35 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9C9D0.cpp` |
| `0x00B9D1B0` | `sub_00B9D1B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00B9D1B0.cpp` |
| `0x00B9F760` | `sub_00B9F760` | `gameplay` | `gameplay` | 101 | `BARRIER` | `MATCH` | `src/gameplay/sub_00B9F760.cpp` |
| `0x00BA1700` | `sub_00BA1700` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00BA1700.cpp` |
| `0x00BA1720` | `sub_00BA1720` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00BA1720.cpp` |
| `0x00BA1740` | `sub_00BA1740` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BA1740.cpp` |
| `0x00BEF870` | `sub_00BEF870` | `gameplay` | `gameplay` | 441 | `BARRIER` | `MATCH` | `src/gameplay/sub_00BEF870.cpp` |
| `0x00BEFEC0` | `sub_00BEFEC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BEFEC0.cpp` |
| `0x00BEFF30` | `sub_00BEFF30` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00BEFF30.cpp` |
| `0x00BF4B10` | `sub_00BF4B10` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BF4B10.cpp` |
| `0x00BF4E40` | `sub_00BF4E40` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BF4E40.cpp` |
| `0x00BF4F20` | `sub_00BF4F20` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BF4F20.cpp` |
| `0x00BFA0C0` | `sub_00BFA0C0` | `gameplay` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BFA0C0.cpp` |
| `0x00BFA160` | `sub_00BFA160` | `gameplay` | `unassigned` | 33 | `PURE C++` | `MATCH` | `src/unassigned/sub_00BFA160.cpp` |
| `0x00C04030` | `sub_00C04030` | `gameplay` | `gameplay` | 23 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C04030.cpp` |
| `0x00C04050` | `sub_00C04050` | `gameplay` | `gameplay` | 23 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C04050.cpp` |
| `0x00C071D0` | `sub_00C071D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C071D0.cpp` |
| `0x00C071F0` | `sub_00C071F0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C071F0.cpp` |
| `0x00C09C50` | `sub_00C09C50` | `gameplay` | `gameplay` | 47 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C09C50.cpp` |
| `0x00C09EF0` | `sub_00C09EF0` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C09EF0.cpp` |
| `0x00C0A1D0` | `sub_00C0A1D0` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C0A1D0.cpp` |
| `0x00C0AF80` | `sub_00C0AF80` | `gameplay` | `gameplay` | 81 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C0AF80.cpp` |
| `0x00C0DCB0` | `sub_00C0DCB0` | `gameplay` | `unassigned` | 132 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0DCB0.cpp` |
| `0x00C0DD40` | `sub_00C0DD40` | `gameplay` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0DD40.cpp` |
| `0x00C0DE00` | `sub_00C0DE00` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0DE00.cpp` |
| `0x00C0ECD0` | `sub_00C0ECD0` | `gameplay` | `unassigned` | 156 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0ECD0.cpp` |
| `0x00C0EF10` | `sub_00C0EF10` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0EF10.cpp` |
| `0x00C0F4E0` | `sub_00C0F4E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0F4E0.cpp` |
| `0x00C0F620` | `sub_00C0F620` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0F620.cpp` |
| `0x00C0F630` | `sub_00C0F630` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0F630.cpp` |
| `0x00C0FA40` | `sub_00C0FA40` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0FA40.cpp` |
| `0x00C0FD60` | `sub_00C0FD60` | `gameplay` | `gameplay` | 1 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C0FD60.cpp` |
| `0x00C0FF70` | `sub_00C0FF70` | `gameplay` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C0FF70.cpp` |
| `0x00C107A0` | `sub_00C107A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C107A0.cpp` |
| `0x00C10B10` | `sub_00C10B10` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C10B10.cpp` |
| `0x00C10B50` | `sub_00C10B50` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C10B50.cpp` |
| `0x00C10B70` | `sub_00C10B70` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C10B70.cpp` |
| `0x00C10B80` | `sub_00C10B80` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C10B80.cpp` |
| `0x00C10CD0` | `sub_00C10CD0` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C10CD0.cpp` |
| `0x00C11720` | `sub_00C11720` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C11720.cpp` |
| `0x00C14840` | `sub_00C14840` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C14840.cpp` |
| `0x00C16470` | `sub_00C16470` | `gameplay` | `gameplay` | 83 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C16470.cpp` |
| `0x00C164D0` | `sub_00C164D0` | `gameplay` | `gameplay` | 83 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C164D0.cpp` |
| `0x00C16530` | `sub_00C16530` | `gameplay` | `gameplay` | 83 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C16530.cpp` |
| `0x00C16590` | `sub_00C16590` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C16590.cpp` |
| `0x00C165B0` | `sub_00C165B0` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C165B0.cpp` |
| `0x00C165D0` | `sub_00C165D0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C165D0.cpp` |
| `0x00C16AE0` | `sub_00C16AE0` | `gameplay` | `gameplay` | 59 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C16AE0.cpp` |
| `0x00C1AA60` | `sub_00C1AA60` | `gameplay` | `unassigned` | 50 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C1AA60.cpp` |
| `0x00C1AAA0` | `sub_00C1AAA0` | `gameplay` | `gameplay` | 62 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C1AAA0.cpp` |
| `0x00C1ABB0` | `sub_00C1ABB0` | `gameplay` | `unassigned` | 34 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C1ABB0.cpp` |
| `0x00C1BD60` | `sub_00C1BD60` | `gameplay` | `gameplay` | 107 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C1BD60.cpp` |
| `0x00C1BE50` | `sub_00C1BE50` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C1BE50.cpp` |
| `0x00C1D860` | `sub_00C1D860` | `gameplay` | `gameplay` | 141 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C1D860.cpp` |
| `0x00C1D8F0` | `sub_00C1D8F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C1D8F0.cpp` |
| `0x00C20300` | `sub_00C20300` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C20300.cpp` |
| `0x00C211A0` | `sub_00C211A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C211A0.cpp` |
| `0x00C21B50` | `sub_00C21B50` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C21B50.cpp` |
| `0x00C23370` | `sub_00C23370` | `gameplay` | `unassigned` | 102 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C23370.cpp` |
| `0x00C23430` | `sub_00C23430` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C23430.cpp` |
| `0x00C24040` | `sub_00C24040` | `gameplay` | `gameplay` | 87 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C24040.cpp` |
| `0x00C240E0` | `sub_00C240E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C240E0.cpp` |
| `0x00C24190` | `sub_00C24190` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C24190.cpp` |
| `0x00C25080` | `sub_00C25080` | `gameplay` | `unassigned` | 91 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C25080.cpp` |
| `0x00C257D0` | `sub_00C257D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C257D0.cpp` |
| `0x00C25B20` | `sub_00C25B20` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C25B20.cpp` |
| `0x00C282C0` | `sub_00C282C0` | `gameplay` | `unassigned` | 70 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C282C0.cpp` |
| `0x00C28310` | `sub_00C28310` | `gameplay` | `unassigned` | 110 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C28310.cpp` |
| `0x00C29BC0` | `sub_00C29BC0` | `gameplay` | `gameplay` | 39 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C29BC0.cpp` |
| `0x00C29BF0` | `sub_00C29BF0` | `gameplay` | `unassigned` | 27 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C29BF0.cpp` |
| `0x00C29C50` | `sub_00C29C50` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C29C50.cpp` |
| `0x00C29CC0` | `sub_00C29CC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C29CC0.cpp` |
| `0x00C2A160` | `sub_00C2A160` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C2A160.cpp` |
| `0x00C2A540` | `sub_00C2A540` | `gameplay` | `gameplay` | 44 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C2A540.cpp` |
| `0x00C2D700` | `sub_00C2D700` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C2D700.cpp` |
| `0x00C2EFE0` | `sub_00C2EFE0` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C2EFE0.cpp` |
| `0x00C2F000` | `sub_00C2F000` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C2F000.cpp` |
| `0x00C2F050` | `sub_00C2F050` | `gameplay` | `gameplay` | 72 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C2F050.cpp` |
| `0x00C2FBC0` | `sub_00C2FBC0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C2FBC0.cpp` |
| `0x00C2FC20` | `sub_00C2FC20` | `gameplay` | `unassigned` | 30 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C2FC20.cpp` |
| `0x00C2FCB0` | `sub_00C2FCB0` | `gameplay` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C2FCB0.cpp` |
| `0x00C30E30` | `sub_00C30E30` | `gameplay` | `unassigned` | 120 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C30E30.cpp` |
| `0x00C30EB0` | `sub_00C30EB0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C30EB0.cpp` |
| `0x00C31940` | `sub_00C31940` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C31940.cpp` |
| `0x00C31960` | `sub_00C31960` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C31960.cpp` |
| `0x00C31D70` | `sub_00C31D70` | `gameplay` | `unassigned` | 39 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C31D70.cpp` |
| `0x00C33320` | `sub_00C33320` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C33320.cpp` |
| `0x00C337F0` | `sub_00C337F0` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C337F0.cpp` |
| `0x00C340B0` | `sub_00C340B0` | `gameplay` | `gameplay` | 14 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C340B0.cpp` |
| `0x00C34DA0` | `sub_00C34DA0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C34DA0.cpp` |
| `0x00C373B0` | `sub_00C373B0` | `gameplay` | `gameplay` | 76 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C373B0.cpp` |
| `0x00C37400` | `sub_00C37400` | `gameplay` | `unassigned` | 16 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C37400.cpp` |
| `0x00C37670` | `sub_00C37670` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C37670.cpp` |
| `0x00C37690` | `sub_00C37690` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C37690.cpp` |
| `0x00C376B0` | `sub_00C376B0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C376B0.cpp` |
| `0x00C376C0` | `sub_00C376C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C376C0.cpp` |
| `0x00C376D0` | `sub_00C376D0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C376D0.cpp` |
| `0x00C38490` | `sub_00C38490` | `gameplay` | `gameplay` | 145 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C38490.cpp` |
| `0x00C3A160` | `sub_00C3A160` | `gameplay` | `gameplay` | 100 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C3A160.cpp` |
| `0x00C3DA50` | `sub_00C3DA50` | `gameplay` | `gameplay` | 65 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C3DA50.cpp` |
| `0x00C3EBE0` | `sub_00C3EBE0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C3EBE0.cpp` |
| `0x00C40B90` | `sub_00C40B90` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C40B90.cpp` |
| `0x00C40C60` | `sub_00C40C60` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C40C60.cpp` |
| `0x00C41C70` | `sub_00C41C70` | `gameplay` | `unassigned` | 109 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C41C70.cpp` |
| `0x00C42B60` | `sub_00C42B60` | `gameplay` | `gameplay` | 102 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C42B60.cpp` |
| `0x00C42F20` | `sub_00C42F20` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C42F20.cpp` |
| `0x00C466A0` | `sub_00C466A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C466A0.cpp` |
| `0x00C49BC0` | `sub_00C49BC0` | `gameplay` | `unassigned` | 91 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C49BC0.cpp` |
| `0x00C49C20` | `sub_00C49C20` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C49C20.cpp` |
| `0x00C4B2C0` | `sub_00C4B2C0` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C4B2C0.cpp` |
| `0x00C4B2E0` | `sub_00C4B2E0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C4B2E0.cpp` |
| `0x00C4B2F0` | `sub_00C4B2F0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C4B2F0.cpp` |
| `0x00C4B8D0` | `sub_00C4B8D0` | `gameplay` | `gameplay` | 40 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C4B8D0.cpp` |
| `0x00C57F80` | `sub_00C57F80` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C57F80.cpp` |
| `0x00C5B430` | `sub_00C5B430` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5B430.cpp` |
| `0x00C5B6C0` | `sub_00C5B6C0` | `gameplay` | `gameplay` | 82 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5B6C0.cpp` |
| `0x00C5B7A0` | `sub_00C5B7A0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5B7A0.cpp` |
| `0x00C5BAD0` | `sub_00C5BAD0` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BAD0.cpp` |
| `0x00C5BAF0` | `sub_00C5BAF0` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BAF0.cpp` |
| `0x00C5BB30` | `sub_00C5BB30` | `gameplay` | `gameplay` | 35 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BB30.cpp` |
| `0x00C5BB60` | `sub_00C5BB60` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BB60.cpp` |
| `0x00C5BC20` | `sub_00C5BC20` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BC20.cpp` |
| `0x00C5BD00` | `sub_00C5BD00` | `gameplay` | `gameplay` | 40 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BD00.cpp` |
| `0x00C5BEF0` | `sub_00C5BEF0` | `gameplay` | `gameplay` | 54 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5BEF0.cpp` |
| `0x00C5BF30` | `sub_00C5BF30` | `gameplay` | `gameplay` | 54 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5BF30.cpp` |
| `0x00C5BF70` | `sub_00C5BF70` | `gameplay` | `gameplay` | 54 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5BF70.cpp` |
| `0x00C5BFE0` | `sub_00C5BFE0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BFE0.cpp` |
| `0x00C5BFF0` | `sub_00C5BFF0` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5BFF0.cpp` |
| `0x00C5C100` | `sub_00C5C100` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5C100.cpp` |
| `0x00C5C220` | `sub_00C5C220` | `gameplay` | `gameplay` | 61 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5C220.cpp` |
| `0x00C5C410` | `sub_00C5C410` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5C410.cpp` |
| `0x00C5C440` | `sub_00C5C440` | `gameplay` | `gameplay` | 37 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5C440.cpp` |
| `0x00C5C5A0` | `sub_00C5C5A0` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5C5A0.cpp` |
| `0x00C5D9B0` | `sub_00C5D9B0` | `gameplay` | `gameplay` | 40 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5D9B0.cpp` |
| `0x00C5DAA0` | `sub_00C5DAA0` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5DAA0.cpp` |
| `0x00C5EAE0` | `sub_00C5EAE0` | `gameplay` | `unassigned` | 50 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C5EAE0.cpp` |
| `0x00C5EB20` | `sub_00C5EB20` | `gameplay` | `gameplay` | 62 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C5EB20.cpp` |
| `0x00C5F9F0` | `sub_00C5F9F0` | `gameplay` | `unassigned` | 9 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C5F9F0.cpp` |
| `0x00C5FA00` | `sub_00C5FA00` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FA00.cpp` |
| `0x00C5FA10` | `sub_00C5FA10` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FA10.cpp` |
| `0x00C5FA20` | `sub_00C5FA20` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5FA20.cpp` |
| `0x00C5FA40` | `sub_00C5FA40` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FA40.cpp` |
| `0x00C5FA50` | `sub_00C5FA50` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FA50.cpp` |
| `0x00C5FB00` | `sub_00C5FB00` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FB00.cpp` |
| `0x00C5FB10` | `sub_00C5FB10` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FB10.cpp` |
| `0x00C5FB20` | `sub_00C5FB20` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FB20.cpp` |
| `0x00C5FB30` | `sub_00C5FB30` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FB30.cpp` |
| `0x00C5FB40` | `sub_00C5FB40` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C5FB40.cpp` |
| `0x00C5FEC0` | `sub_00C5FEC0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FEC0.cpp` |
| `0x00C5FED0` | `sub_00C5FED0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FED0.cpp` |
| `0x00C5FEE0` | `sub_00C5FEE0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C5FEE0.cpp` |
| `0x00C60CB0` | `sub_00C60CB0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C60CB0.cpp` |
| `0x00C60F40` | `sub_00C60F40` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C60F40.cpp` |
| `0x00C61040` | `sub_00C61040` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C61040.cpp` |
| `0x00C64170` | `sub_00C64170` | `gameplay` | `gameplay` | 22 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C64170.cpp` |
| `0x00C678B0` | `sub_00C678B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C678B0.cpp` |
| `0x00C6DDF0` | `sub_00C6DDF0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C6DDF0.cpp` |
| `0x00C6DE70` | `sub_00C6DE70` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C6DE70.cpp` |
| `0x00C6E2F0` | `sub_00C6E2F0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C6E2F0.cpp` |
| `0x00C6FB60` | `sub_00C6FB60` | `gameplay` | `gameplay` | 98 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C6FB60.cpp` |
| `0x00C6FBD0` | `sub_00C6FBD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C6FBD0.cpp` |
| `0x00C71980` | `sub_00C71980` | `gameplay` | `gameplay` | 257 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C71980.cpp` |
| `0x00C72010` | `sub_00C72010` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C72010.cpp` |
| `0x00C78510` | `sub_00C78510` | `gameplay` | `unassigned` | 140 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C78510.cpp` |
| `0x00C7DDB0` | `sub_00C7DDB0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C7DDB0.cpp` |
| `0x00C7E320` | `sub_00C7E320` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C7E320.cpp` |
| `0x00C7ECC0` | `sub_00C7ECC0` | `gameplay` | `gameplay` | 20 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C7ECC0.cpp` |
| `0x00C825D0` | `sub_00C825D0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C825D0.cpp` |
| `0x00C83C00` | `sub_00C83C00` | `gameplay` | `gameplay` | 8 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C83C00.cpp` |
| `0x00C85360` | `sub_00C85360` | `gameplay` | `unassigned` | 31 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C85360.cpp` |
| `0x00C85380` | `sub_00C85380` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C85380.cpp` |
| `0x00C853A0` | `sub_00C853A0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C853A0.cpp` |
| `0x00C853B0` | `sub_00C853B0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C853B0.cpp` |
| `0x00C85410` | `sub_00C85410` | `gameplay` | `gameplay` | 49 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C85410.cpp` |
| `0x00C85450` | `sub_00C85450` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C85450.cpp` |
| `0x00C85470` | `sub_00C85470` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C85470.cpp` |
| `0x00C86710` | `sub_00C86710` | `gameplay` | `gameplay` | 51 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C86710.cpp` |
| `0x00C86750` | `sub_00C86750` | `gameplay` | `gameplay` | 17 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C86750.cpp` |
| `0x00C87C00` | `sub_00C87C00` | `gameplay` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C87C00.cpp` |
| `0x00C87C10` | `sub_00C87C10` | `gameplay` | `unassigned` | 19 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C87C10.cpp` |
| `0x00C88FD0` | `sub_00C88FD0` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C88FD0.cpp` |
| `0x00C89350` | `sub_00C89350` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C89350.cpp` |
| `0x00C895B0` | `sub_00C895B0` | `gameplay` | `gameplay` | 24 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C895B0.cpp` |
| `0x00C895D0` | `sub_00C895D0` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C895D0.cpp` |
| `0x00C895E0` | `sub_00C895E0` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C895E0.cpp` |
| `0x00C89650` | `sub_00C89650` | `gameplay` | `gameplay` | 26 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C89650.cpp` |
| `0x00C896C0` | `sub_00C896C0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C896C0.cpp` |
| `0x00C896E0` | `sub_00C896E0` | `gameplay` | `gameplay` | 48 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C896E0.cpp` |
| `0x00C89760` | `sub_00C89760` | `gameplay` | `gameplay` | 103 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C89760.cpp` |
| `0x00C899D0` | `sub_00C899D0` | `gameplay` | `unassigned` | 19 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C899D0.cpp` |
| `0x00C89EE0` | `sub_00C89EE0` | `gameplay` | `gameplay` | 54 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C89EE0.cpp` |
| `0x00C8A3B0` | `sub_00C8A3B0` | `gameplay` | `gameplay` | 52 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C8A3B0.cpp` |
| `0x00C8B380` | `sub_00C8B380` | `gameplay` | `gameplay` | 25 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C8B380.cpp` |
| `0x00C8B3A0` | `sub_00C8B3A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3A0.cpp` |
| `0x00C8B3B0` | `sub_00C8B3B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3B0.cpp` |
| `0x00C8B3C0` | `sub_00C8B3C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3C0.cpp` |
| `0x00C8B3D0` | `sub_00C8B3D0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3D0.cpp` |
| `0x00C8B3E0` | `sub_00C8B3E0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3E0.cpp` |
| `0x00C8B3F0` | `sub_00C8B3F0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B3F0.cpp` |
| `0x00C8B400` | `sub_00C8B400` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B400.cpp` |
| `0x00C8B410` | `sub_00C8B410` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B410.cpp` |
| `0x00C8B420` | `sub_00C8B420` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B420.cpp` |
| `0x00C8B430` | `sub_00C8B430` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B430.cpp` |
| `0x00C8B440` | `sub_00C8B440` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B440.cpp` |
| `0x00C8B470` | `sub_00C8B470` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B470.cpp` |
| `0x00C8B480` | `sub_00C8B480` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B480.cpp` |
| `0x00C8B490` | `sub_00C8B490` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B490.cpp` |
| `0x00C8B4A0` | `sub_00C8B4A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4A0.cpp` |
| `0x00C8B4B0` | `sub_00C8B4B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4B0.cpp` |
| `0x00C8B4C0` | `sub_00C8B4C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4C0.cpp` |
| `0x00C8B4D0` | `sub_00C8B4D0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4D0.cpp` |
| `0x00C8B4E0` | `sub_00C8B4E0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4E0.cpp` |
| `0x00C8B4F0` | `sub_00C8B4F0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8B4F0.cpp` |
| `0x00C8B530` | `sub_00C8B530` | `gameplay` | `gameplay` | 13 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C8B530.cpp` |
| `0x00C8BCF0` | `sub_00C8BCF0` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8BCF0.cpp` |
| `0x00C8BD30` | `sub_00C8BD30` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8BD30.cpp` |
| `0x00C8BD80` | `sub_00C8BD80` | `gameplay` | `gameplay` | 35 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C8BD80.cpp` |
| `0x00C8BDB0` | `sub_00C8BDB0` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8BDB0.cpp` |
| `0x00C8D2F0` | `sub_00C8D2F0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C8D2F0.cpp` |
| `0x00C8D310` | `sub_00C8D310` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C8D310.cpp` |
| `0x00C8E730` | `sub_00C8E730` | `gameplay` | `gameplay` | 20 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C8E730.cpp` |
| `0x00C8FCA0` | `sub_00C8FCA0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C8FCA0.cpp` |
| `0x00C93040` | `sub_00C93040` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93040.cpp` |
| `0x00C93050` | `sub_00C93050` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93050.cpp` |
| `0x00C93060` | `sub_00C93060` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93060.cpp` |
| `0x00C93070` | `sub_00C93070` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93070.cpp` |
| `0x00C930C0` | `sub_00C930C0` | `gameplay` | `gameplay` | 199 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C930C0.cpp` |
| `0x00C936A0` | `sub_00C936A0` | `gameplay` | `unassigned` | 62 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C936A0.cpp` |
| `0x00C936E0` | `sub_00C936E0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C936E0.cpp` |
| `0x00C93710` | `sub_00C93710` | `gameplay` | `unassigned` | 163 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C93710.cpp` |
| `0x00C93970` | `sub_00C93970` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93970.cpp` |
| `0x00C939A0` | `sub_00C939A0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C939A0.cpp` |
| `0x00C93D30` | `sub_00C93D30` | `gameplay` | `unassigned` | 196 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93D30.cpp` |
| `0x00C93F10` | `sub_00C93F10` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C93F10.cpp` |
| `0x00C94510` | `sub_00C94510` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94510.cpp` |
| `0x00C94520` | `sub_00C94520` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94520.cpp` |
| `0x00C94530` | `sub_00C94530` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94530.cpp` |
| `0x00C94540` | `sub_00C94540` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94540.cpp` |
| `0x00C94550` | `sub_00C94550` | `gameplay` | `gameplay` | 24 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C94550.cpp` |
| `0x00C94570` | `sub_00C94570` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94570.cpp` |
| `0x00C94580` | `sub_00C94580` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94580.cpp` |
| `0x00C94590` | `sub_00C94590` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94590.cpp` |
| `0x00C945C0` | `sub_00C945C0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C945C0.cpp` |
| `0x00C94C00` | `sub_00C94C00` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C94C00.cpp` |
| `0x00C95400` | `sub_00C95400` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95400.cpp` |
| `0x00C95410` | `sub_00C95410` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95410.cpp` |
| `0x00C95420` | `sub_00C95420` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95420.cpp` |
| `0x00C95430` | `sub_00C95430` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95430.cpp` |
| `0x00C95440` | `sub_00C95440` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95440.cpp` |
| `0x00C955C0` | `sub_00C955C0` | `gameplay` | `unassigned` | 194 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C955C0.cpp` |
| `0x00C95970` | `sub_00C95970` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95970.cpp` |
| `0x00C95D00` | `sub_00C95D00` | `gameplay` | `gameplay` | 53 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C95D00.cpp` |
| `0x00C95FC0` | `sub_00C95FC0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C95FC0.cpp` |
| `0x00C96380` | `sub_00C96380` | `gameplay` | `unassigned` | 120 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C96380.cpp` |
| `0x00C96510` | `sub_00C96510` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C96510.cpp` |
| `0x00C96A80` | `sub_00C96A80` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C96A80.cpp` |
| `0x00C96A90` | `sub_00C96A90` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C96A90.cpp` |
| `0x00C96B00` | `sub_00C96B00` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C96B00.cpp` |
| `0x00C96EC0` | `sub_00C96EC0` | `gameplay` | `unassigned` | 216 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C96EC0.cpp` |
| `0x00C970B0` | `sub_00C970B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C970B0.cpp` |
| `0x00C977E0` | `sub_00C977E0` | `gameplay` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C977E0.cpp` |
| `0x00C97800` | `sub_00C97800` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C97800.cpp` |
| `0x00C97900` | `sub_00C97900` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C97900.cpp` |
| `0x00C97930` | `sub_00C97930` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C97930.cpp` |
| `0x00C979B0` | `sub_00C979B0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C979B0.cpp` |
| `0x00C979C0` | `sub_00C979C0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C979C0.cpp` |
| `0x00C97BD0` | `sub_00C97BD0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C97BD0.cpp` |
| `0x00C97C40` | `sub_00C97C40` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C97C40.cpp` |
| `0x00C98050` | `sub_00C98050` | `gameplay` | `gameplay` | 736 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C98050.cpp` |
| `0x00C98530` | `sub_00C98530` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C98530.cpp` |
| `0x00C997B0` | `sub_00C997B0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C997B0.cpp` |
| `0x00C997C0` | `sub_00C997C0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C997C0.cpp` |
| `0x00C997D0` | `sub_00C997D0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C997D0.cpp` |
| `0x00C997E0` | `sub_00C997E0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C997E0.cpp` |
| `0x00C997F0` | `sub_00C997F0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C997F0.cpp` |
| `0x00C99A20` | `sub_00C99A20` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C99A20.cpp` |
| `0x00C9A0C0` | `sub_00C9A0C0` | `gameplay` | `unassigned` | 137 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9A0C0.cpp` |
| `0x00C9A290` | `sub_00C9A290` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9A290.cpp` |
| `0x00C9AAC0` | `sub_00C9AAC0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9AAC0.cpp` |
| `0x00C9AAD0` | `sub_00C9AAD0` | `gameplay` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9AAD0.cpp` |
| `0x00C9AB00` | `sub_00C9AB00` | `gameplay` | `gameplay` | 96 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9AB00.cpp` |
| `0x00C9AD50` | `sub_00C9AD50` | `gameplay` | `unassigned` | 116 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9AD50.cpp` |
| `0x00C9B100` | `sub_00C9B100` | `gameplay` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B100.cpp` |
| `0x00C9B1D0` | `sub_00C9B1D0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B1D0.cpp` |
| `0x00C9B300` | `sub_00C9B300` | `gameplay` | `unassigned` | 28 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B300.cpp` |
| `0x00C9B590` | `sub_00C9B590` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B590.cpp` |
| `0x00C9B5B0` | `sub_00C9B5B0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B5B0.cpp` |
| `0x00C9B690` | `sub_00C9B690` | `gameplay` | `unassigned` | 102 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C9B690.cpp` |
| `0x00C9B700` | `sub_00C9B700` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B700.cpp` |
| `0x00C9B720` | `sub_00C9B720` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9B720.cpp` |
| `0x00C9B7B0` | `sub_00C9B7B0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B7B0.cpp` |
| `0x00C9B7C0` | `sub_00C9B7C0` | `gameplay` | `gameplay` | 42 | `BARRIER` | `MATCH` | `src/gameplay/sub_00C9B7C0.cpp` |
| `0x00C9B830` | `sub_00C9B830` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9B830.cpp` |
| `0x00C9B930` | `sub_00C9B930` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9B930.cpp` |
| `0x00C9B940` | `sub_00C9B940` | `gameplay` | `gameplay` | 16 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9B940.cpp` |
| `0x00C9C430` | `sub_00C9C430` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9C430.cpp` |
| `0x00C9C770` | `sub_00C9C770` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9C770.cpp` |
| `0x00C9C780` | `sub_00C9C780` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9C780.cpp` |
| `0x00C9DD80` | `sub_00C9DD80` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00C9DD80.cpp` |
| `0x00C9E890` | `sub_00C9E890` | `gameplay` | `unassigned` | 79 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C9E890.cpp` |
| `0x00C9FB10` | `sub_00C9FB10` | `gameplay` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00C9FB10.cpp` |
| `0x00C9FC20` | `sub_00C9FC20` | `gameplay` | `unassigned` | 59 | `BARRIER` | `MATCH` | `src/unassigned/sub_00C9FC20.cpp` |
| `0x00CA02C0` | `sub_00CA02C0` | `gameplay` | `gameplay` | 107 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CA02C0.cpp` |
| `0x00CAF2C0` | `sub_00CAF2C0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CAF2C0.cpp` |
| `0x00CB3440` | `sub_00CB3440` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CB3440.cpp` |
| `0x00CB3470` | `sub_00CB3470` | `gameplay` | `gameplay` | 63 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CB3470.cpp` |
| `0x00CB4670` | `sub_00CB4670` | `gameplay` | `gameplay` | 29 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CB4670.cpp` |
| `0x00CB4690` | `sub_00CB4690` | `gameplay` | `gameplay` | 29 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CB4690.cpp` |
| `0x00CBC5E0` | `sub_00CBC5E0` | `gameplay` | `gameplay` | 29 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CBC5E0.cpp` |
| `0x00CBC600` | `sub_00CBC600` | `gameplay` | `gameplay` | 24 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CBC600.cpp` |
| `0x00CCB2A0` | `sub_00CCB2A0` | `gameplay` | `unassigned` | 69 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CCB2A0.cpp` |
| `0x00CCB2F0` | `sub_00CCB2F0` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CCB2F0.cpp` |
| `0x00CCEA30` | `sub_00CCEA30` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CCEA30.cpp` |
| `0x00CCEA90` | `sub_00CCEA90` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CCEA90.cpp` |
| `0x00CD0280` | `sub_00CD0280` | `gameplay` | `unassigned` | 50 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD0280.cpp` |
| `0x00CD0500` | `sub_00CD0500` | `gameplay` | `gameplay` | 60 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CD0500.cpp` |
| `0x00CD0540` | `sub_00CD0540` | `gameplay` | `gameplay` | 14 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CD0540.cpp` |
| `0x00CD0950` | `sub_00CD0950` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD0950.cpp` |
| `0x00CD24E0` | `sub_00CD24E0` | `gameplay` | `unassigned` | 24 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD24E0.cpp` |
| `0x00CD2740` | `sub_00CD2740` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD2740.cpp` |
| `0x00CD2DC0` | `sub_00CD2DC0` | `gameplay` | `gameplay` | 34 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CD2DC0.cpp` |
| `0x00CD5180` | `sub_00CD5180` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD5180.cpp` |
| `0x00CD51B0` | `sub_00CD51B0` | `gameplay` | `unassigned` | 46 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CD51B0.cpp` |
| `0x00CD51E0` | `sub_00CD51E0` | `gameplay` | `unassigned` | 59 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CD51E0.cpp` |
| `0x00CD7380` | `sub_00CD7380` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD7380.cpp` |
| `0x00CD74A0` | `sub_00CD74A0` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD74A0.cpp` |
| `0x00CD74B0` | `sub_00CD74B0` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD74B0.cpp` |
| `0x00CD9FD0` | `sub_00CD9FD0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CD9FD0.cpp` |
| `0x00CDA5B0` | `sub_00CDA5B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CDA5B0.cpp` |
| `0x00CDBAD0` | `sub_00CDBAD0` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CDBAD0.cpp` |
| `0x00CDBD20` | `sub_00CDBD20` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CDBD20.cpp` |
| `0x00CDC260` | `sub_00CDC260` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CDC260.cpp` |
| `0x00CDC620` | `sub_00CDC620` | `gameplay` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CDC620.cpp` |
| `0x00CDC700` | `sub_00CDC700` | `gameplay` | `unassigned` | 56 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDC700.cpp` |
| `0x00CDCC70` | `sub_00CDCC70` | `gameplay` | `unassigned` | 79 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDCC70.cpp` |
| `0x00CDCCC0` | `sub_00CDCCC0` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CDCCC0.cpp` |
| `0x00CDCCF0` | `sub_00CDCCF0` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDCCF0.cpp` |
| `0x00CDCD20` | `sub_00CDCD20` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDCD20.cpp` |
| `0x00CDCD50` | `sub_00CDCD50` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDCD50.cpp` |
| `0x00CDCD80` | `sub_00CDCD80` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CDCD80.cpp` |
| `0x00CDE550` | `sub_00CDE550` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CDE550.cpp` |
| `0x00CDFDF0` | `sub_00CDFDF0` | `gameplay` | `unassigned` | 24 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CDFDF0.cpp` |
| `0x00CE0EA0` | `sub_00CE0EA0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CE0EA0.cpp` |
| `0x00CE3A70` | `sub_00CE3A70` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CE3A70.cpp` |
| `0x00CE3E60` | `sub_00CE3E60` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CE3E60.cpp` |
| `0x00CE5D40` | `sub_00CE5D40` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CE5D40.cpp` |
| `0x00CE5F90` | `sub_00CE5F90` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE5F90.cpp` |
| `0x00CE5FB0` | `sub_00CE5FB0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE5FB0.cpp` |
| `0x00CE5FD0` | `sub_00CE5FD0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE5FD0.cpp` |
| `0x00CE5FF0` | `sub_00CE5FF0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE5FF0.cpp` |
| `0x00CE6010` | `sub_00CE6010` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE6010.cpp` |
| `0x00CE6030` | `sub_00CE6030` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE6030.cpp` |
| `0x00CE6050` | `sub_00CE6050` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CE6050.cpp` |
| `0x00CE8340` | `sub_00CE8340` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CE8340.cpp` |
| `0x00CEBCC0` | `sub_00CEBCC0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEBCC0.cpp` |
| `0x00CECD00` | `sub_00CECD00` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CECD00.cpp` |
| `0x00CED7C0` | `sub_00CED7C0` | `gameplay` | `gameplay` | 39 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CED7C0.cpp` |
| `0x00CED7F0` | `sub_00CED7F0` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CED7F0.cpp` |
| `0x00CED800` | `sub_00CED800` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CED800.cpp` |
| `0x00CED810` | `sub_00CED810` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CED810.cpp` |
| `0x00CED820` | `sub_00CED820` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CED820.cpp` |
| `0x00CEDCC0` | `sub_00CEDCC0` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEDCC0.cpp` |
| `0x00CEDCD0` | `sub_00CEDCD0` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEDCD0.cpp` |
| `0x00CEDCE0` | `sub_00CEDCE0` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEDCE0.cpp` |
| `0x00CEDCF0` | `sub_00CEDCF0` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEDCF0.cpp` |
| `0x00CEDF30` | `sub_00CEDF30` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEDF30.cpp` |
| `0x00CEE040` | `sub_00CEE040` | `gameplay` | `gameplay` | 48 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CEE040.cpp` |
| `0x00CEE210` | `sub_00CEE210` | `gameplay` | `gameplay` | 44 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEE210.cpp` |
| `0x00CEE790` | `sub_00CEE790` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEE790.cpp` |
| `0x00CEF340` | `sub_00CEF340` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF340.cpp` |
| `0x00CEF5B0` | `sub_00CEF5B0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF5B0.cpp` |
| `0x00CEF650` | `sub_00CEF650` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEF650.cpp` |
| `0x00CEF660` | `sub_00CEF660` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEF660.cpp` |
| `0x00CEF6C0` | `sub_00CEF6C0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF6C0.cpp` |
| `0x00CEF6D0` | `sub_00CEF6D0` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF6D0.cpp` |
| `0x00CEF6F0` | `sub_00CEF6F0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF6F0.cpp` |
| `0x00CEF700` | `sub_00CEF700` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF700.cpp` |
| `0x00CEF720` | `sub_00CEF720` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF720.cpp` |
| `0x00CEF730` | `sub_00CEF730` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF730.cpp` |
| `0x00CEF750` | `sub_00CEF750` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CEF750.cpp` |
| `0x00CEF8B0` | `sub_00CEF8B0` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CEF8B0.cpp` |
| `0x00CF1A80` | `sub_00CF1A80` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CF1A80.cpp` |
| `0x00CF1DD0` | `sub_00CF1DD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CF1DD0.cpp` |
| `0x00CF2800` | `sub_00CF2800` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CF2800.cpp` |
| `0x00CF3CB0` | `sub_00CF3CB0` | `gameplay` | `gameplay` | 125 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CF3CB0.cpp` |
| `0x00CF8870` | `sub_00CF8870` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CF8870.cpp` |
| `0x00CFA690` | `sub_00CFA690` | `gameplay` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00CFA690.cpp` |
| `0x00CFA720` | `sub_00CFA720` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CFA720.cpp` |
| `0x00CFA730` | `sub_00CFA730` | `gameplay` | `gameplay` | 32 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CFA730.cpp` |
| `0x00CFA750` | `sub_00CFA750` | `gameplay` | `gameplay` | 18 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CFA750.cpp` |
| `0x00CFA7C0` | `sub_00CFA7C0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00CFA7C0.cpp` |
| `0x00CFB1B0` | `sub_00CFB1B0` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CFB1B0.cpp` |
| `0x00CFB700` | `sub_00CFB700` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00CFB700.cpp` |
| `0x00CFB930` | `sub_00CFB930` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CFB930.cpp` |
| `0x00CFE470` | `sub_00CFE470` | `gameplay` | `gameplay` | 50 | `BARRIER` | `MATCH` | `src/gameplay/sub_00CFE470.cpp` |
| `0x00D00D30` | `sub_00D00D30` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D00D30.cpp` |
| `0x00D06B20` | `sub_00D06B20` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D06B20.cpp` |
| `0x00D07B10` | `sub_00D07B10` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D07B10.cpp` |
| `0x00D07C60` | `sub_00D07C60` | `gameplay` | `unassigned` | 44 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D07C60.cpp` |
| `0x00D07C90` | `sub_00D07C90` | `gameplay` | `unassigned` | 102 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D07C90.cpp` |
| `0x00D07D00` | `sub_00D07D00` | `gameplay` | `unassigned` | 43 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D07D00.cpp` |
| `0x00D09BD0` | `sub_00D09BD0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D09BD0.cpp` |
| `0x00D0B9B0` | `sub_00D0B9B0` | `gameplay` | `unassigned` | 29 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D0B9B0.cpp` |
| `0x00D0C460` | `sub_00D0C460` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D0C460.cpp` |
| `0x00D0D180` | `sub_00D0D180` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D0D180.cpp` |
| `0x00D0E980` | `sub_00D0E980` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D0E980.cpp` |
| `0x00D0EBA0` | `sub_00D0EBA0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D0EBA0.cpp` |
| `0x00D131F0` | `sub_00D131F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D131F0.cpp` |
| `0x00D199D0` | `sub_00D199D0` | `gameplay` | `gameplay` | 47 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D199D0.cpp` |
| `0x00D19BB0` | `sub_00D19BB0` | `gameplay` | `gameplay` | 162 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D19BB0.cpp` |
| `0x00D1A120` | `sub_00D1A120` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D1A120.cpp` |
| `0x00D1A9B0` | `sub_00D1A9B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1A9B0.cpp` |
| `0x00D1A9F0` | `sub_00D1A9F0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D1A9F0.cpp` |
| `0x00D1AA10` | `sub_00D1AA10` | `gameplay` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1AA10.cpp` |
| `0x00D1AA40` | `sub_00D1AA40` | `gameplay` | `unassigned` | 7 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D1AA40.cpp` |
| `0x00D1B250` | `sub_00D1B250` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1B250.cpp` |
| `0x00D1B270` | `sub_00D1B270` | `gameplay` | `gameplay` | 12 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D1B270.cpp` |
| `0x00D1B470` | `sub_00D1B470` | `gameplay` | `unassigned` | 48 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1B470.cpp` |
| `0x00D1B4A0` | `sub_00D1B4A0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1B4A0.cpp` |
| `0x00D1B4C0` | `sub_00D1B4C0` | `gameplay` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1B4C0.cpp` |
| `0x00D1B500` | `sub_00D1B500` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1B500.cpp` |
| `0x00D1B6A0` | `sub_00D1B6A0` | `gameplay` | `gameplay` | 25 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D1B6A0.cpp` |
| `0x00D1C590` | `sub_00D1C590` | `gameplay` | `gameplay` | 68 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1C590.cpp` |
| `0x00D1C5E0` | `sub_00D1C5E0` | `gameplay` | `gameplay` | 70 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1C5E0.cpp` |
| `0x00D1C6D0` | `sub_00D1C6D0` | `gameplay` | `unassigned` | 55 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1C6D0.cpp` |
| `0x00D1C850` | `sub_00D1C850` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1C850.cpp` |
| `0x00D1CB90` | `sub_00D1CB90` | `gameplay` | `gameplay` | 88 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1CB90.cpp` |
| `0x00D1CBF0` | `sub_00D1CBF0` | `gameplay` | `gameplay` | 88 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1CBF0.cpp` |
| `0x00D1CE30` | `sub_00D1CE30` | `gameplay` | `unassigned` | 55 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1CE30.cpp` |
| `0x00D1CE80` | `sub_00D1CE80` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1CE80.cpp` |
| `0x00D1D070` | `sub_00D1D070` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D1D070.cpp` |
| `0x00D1D0A0` | `sub_00D1D0A0` | `gameplay` | `gameplay` | 77 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1D0A0.cpp` |
| `0x00D1D0F0` | `sub_00D1D0F0` | `gameplay` | `gameplay` | 79 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1D0F0.cpp` |
| `0x00D1D870` | `sub_00D1D870` | `gameplay` | `gameplay` | 43 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D1D870.cpp` |
| `0x00D1F750` | `sub_00D1F750` | `gameplay` | `unassigned` | 66 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D1F750.cpp` |
| `0x00D1F7A0` | `sub_00D1F7A0` | `gameplay` | `gameplay` | 57 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D1F7A0.cpp` |
| `0x00D201F0` | `sub_00D201F0` | `gameplay` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D201F0.cpp` |
| `0x00D20220` | `sub_00D20220` | `gameplay` | `gameplay` | 53 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D20220.cpp` |
| `0x00D20260` | `sub_00D20260` | `gameplay` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D20260.cpp` |
| `0x00D20A70` | `sub_00D20A70` | `gameplay` | `gameplay` | 86 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D20A70.cpp` |
| `0x00D217F0` | `sub_00D217F0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D217F0.cpp` |
| `0x00D21810` | `sub_00D21810` | `gameplay` | `gameplay` | 84 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D21810.cpp` |
| `0x00D228E0` | `sub_00D228E0` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D228E0.cpp` |
| `0x00D22D00` | `sub_00D22D00` | `gameplay` | `unassigned` | 78 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D22D00.cpp` |
| `0x00D22D50` | `sub_00D22D50` | `gameplay` | `gameplay` | 62 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D22D50.cpp` |
| `0x00D23280` | `sub_00D23280` | `gameplay` | `gameplay` | 66 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D23280.cpp` |
| `0x00D23870` | `sub_00D23870` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D23870.cpp` |
| `0x00D23890` | `sub_00D23890` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D23890.cpp` |
| `0x00D238B0` | `sub_00D238B0` | `gameplay` | `gameplay` | 20 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D238B0.cpp` |
| `0x00D23980` | `sub_00D23980` | `gameplay` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D23980.cpp` |
| `0x00D239C0` | `sub_00D239C0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D239C0.cpp` |
| `0x00D23F30` | `sub_00D23F30` | `gameplay` | `gameplay` | 154 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D23F30.cpp` |
| `0x00D246C0` | `sub_00D246C0` | `gameplay` | `unassigned` | 60 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D246C0.cpp` |
| `0x00D24750` | `sub_00D24750` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D24750.cpp` |
| `0x00D24C10` | `sub_00D24C10` | `gameplay` | `unassigned` | 59 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D24C10.cpp` |
| `0x00D24C70` | `sub_00D24C70` | `gameplay` | `gameplay` | 35 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D24C70.cpp` |
| `0x00D24CA0` | `sub_00D24CA0` | `gameplay` | `gameplay` | 37 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D24CA0.cpp` |
| `0x00D255B0` | `sub_00D255B0` | `gameplay` | `gameplay` | 27 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D255B0.cpp` |
| `0x00D255D0` | `sub_00D255D0` | `gameplay` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D255D0.cpp` |
| `0x00D26270` | `sub_00D26270` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D26270.cpp` |
| `0x00D28840` | `sub_00D28840` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D28840.cpp` |
| `0x00D28930` | `sub_00D28930` | `gameplay` | `unassigned` | 106 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D28930.cpp` |
| `0x00D29000` | `sub_00D29000` | `gameplay` | `unassigned` | 60 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D29000.cpp` |
| `0x00D29040` | `sub_00D29040` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D29040.cpp` |
| `0x00D29400` | `sub_00D29400` | `gameplay` | `unassigned` | 49 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D29400.cpp` |
| `0x00D298A0` | `sub_00D298A0` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D298A0.cpp` |
| `0x00D2A2D0` | `sub_00D2A2D0` | `gameplay` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2A2D0.cpp` |
| `0x00D2A300` | `sub_00D2A300` | `gameplay` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2A300.cpp` |
| `0x00D2A320` | `sub_00D2A320` | `gameplay` | `gameplay` | 53 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D2A320.cpp` |
| `0x00D2A800` | `sub_00D2A800` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2A800.cpp` |
| `0x00D2AED0` | `sub_00D2AED0` | `gameplay` | `gameplay` | 86 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D2AED0.cpp` |
| `0x00D2B820` | `sub_00D2B820` | `gameplay` | `gameplay` | 86 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D2B820.cpp` |
| `0x00D2BB40` | `sub_00D2BB40` | `gameplay` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2BB40.cpp` |
| `0x00D2C050` | `sub_00D2C050` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2C050.cpp` |
| `0x00D2C590` | `sub_00D2C590` | `gameplay` | `unassigned` | 20 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2C590.cpp` |
| `0x00D2C5B0` | `sub_00D2C5B0` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D2C5B0.cpp` |
| `0x00D2C5D0` | `sub_00D2C5D0` | `gameplay` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2C5D0.cpp` |
| `0x00D2C690` | `sub_00D2C690` | `gameplay` | `gameplay` | 124 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D2C690.cpp` |
| `0x00D2CF00` | `sub_00D2CF00` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2CF00.cpp` |
| `0x00D2EA40` | `sub_00D2EA40` | `gameplay` | `gameplay` | 65 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D2EA40.cpp` |
| `0x00D2F890` | `sub_00D2F890` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D2F890.cpp` |
| `0x00D304D0` | `sub_00D304D0` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D304D0.cpp` |
| `0x00D30520` | `sub_00D30520` | `gameplay` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D30520.cpp` |
| `0x00D30700` | `sub_00D30700` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D30700.cpp` |
| `0x00D30840` | `sub_00D30840` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D30840.cpp` |
| `0x00D37C90` | `sub_00D37C90` | `gameplay` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D37C90.cpp` |
| `0x00D37CA0` | `sub_00D37CA0` | `gameplay` | `gameplay` | 10 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D37CA0.cpp` |
| `0x00D38210` | `sub_00D38210` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D38210.cpp` |
| `0x00D38230` | `sub_00D38230` | `gameplay` | `gameplay` | 30 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D38230.cpp` |
| `0x00D382B0` | `sub_00D382B0` | `gameplay` | `unassigned` | 129 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D382B0.cpp` |
| `0x00D38340` | `sub_00D38340` | `gameplay` | `gameplay` | 77 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D38340.cpp` |
| `0x00D38DE0` | `sub_00D38DE0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D38DE0.cpp` |
| `0x00D395A0` | `sub_00D395A0` | `gameplay` | `gameplay` | 44 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D395A0.cpp` |
| `0x00D39650` | `sub_00D39650` | `gameplay` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D39650.cpp` |
| `0x00D39660` | `sub_00D39660` | `gameplay` | `gameplay` | 27 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D39660.cpp` |
| `0x00D39AB0` | `sub_00D39AB0` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D39AB0.cpp` |
| `0x00D3A730` | `sub_00D3A730` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D3A730.cpp` |
| `0x00D3E1C0` | `sub_00D3E1C0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D3E1C0.cpp` |
| `0x00D3E650` | `sub_00D3E650` | `gameplay` | `gameplay` | 32 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D3E650.cpp` |
| `0x00D3F550` | `sub_00D3F550` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D3F550.cpp` |
| `0x00D3FCE0` | `sub_00D3FCE0` | `gameplay` | `gameplay` | 26 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D3FCE0.cpp` |
| `0x00D40430` | `sub_00D40430` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D40430.cpp` |
| `0x00D407F0` | `sub_00D407F0` | `gameplay` | `gameplay` | 55 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D407F0.cpp` |
| `0x00D41F10` | `sub_00D41F10` | `gameplay` | `gameplay` | 194 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D41F10.cpp` |
| `0x00D420E0` | `sub_00D420E0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D420E0.cpp` |
| `0x00D432E0` | `sub_00D432E0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D432E0.cpp` |
| `0x00D45330` | `sub_00D45330` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D45330.cpp` |
| `0x00D4A630` | `sub_00D4A630` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D4A630.cpp` |
| `0x00D4A6F0` | `sub_00D4A6F0` | `gameplay` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D4A6F0.cpp` |
| `0x00D4A820` | `sub_00D4A820` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D4A820.cpp` |
| `0x00D4B160` | `sub_00D4B160` | `gameplay` | `unassigned` | 26 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D4B160.cpp` |
| `0x00D4B4B0` | `sub_00D4B4B0` | `gameplay` | `gameplay` | 51 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D4B4B0.cpp` |
| `0x00D4BC20` | `sub_00D4BC20` | `gameplay` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D4BC20.cpp` |
| `0x00D4BE40` | `sub_00D4BE40` | `gameplay` | `gameplay` | 74 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D4BE40.cpp` |
| `0x00D4D0B0` | `sub_00D4D0B0` | `gameplay` | `unassigned` | 40 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D4D0B0.cpp` |
| `0x00D4D1D0` | `sub_00D4D1D0` | `gameplay` | `unassigned` | 46 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D4D1D0.cpp` |
| `0x00D4D200` | `sub_00D4D200` | `gameplay` | `unassigned` | 45 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D4D200.cpp` |
| `0x00D4D2B0` | `sub_00D4D2B0` | `gameplay` | `unassigned` | 48 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D4D2B0.cpp` |
| `0x00D521B0` | `sub_00D521B0` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D521B0.cpp` |
| `0x00D58130` | `sub_00D58130` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D58130.cpp` |
| `0x00D61FC0` | `sub_00D61FC0` | `gameplay` | `unassigned` | 73 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D61FC0.cpp` |
| `0x00D62280` | `sub_00D62280` | `gameplay` | `gameplay` | 39 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D62280.cpp` |
| `0x00D62360` | `sub_00D62360` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D62360.cpp` |
| `0x00D63920` | `sub_00D63920` | `gameplay` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63920.cpp` |
| `0x00D63AE0` | `sub_00D63AE0` | `gameplay` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63AE0.cpp` |
| `0x00D63FB0` | `sub_00D63FB0` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63FB0.cpp` |
| `0x00D63FC0` | `sub_00D63FC0` | `gameplay` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63FC0.cpp` |
| `0x00D63FE0` | `sub_00D63FE0` | `gameplay` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63FE0.cpp` |
| `0x00D63FF0` | `sub_00D63FF0` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D63FF0.cpp` |
| `0x00D64010` | `sub_00D64010` | `gameplay` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D64010.cpp` |
| `0x00D64030` | `sub_00D64030` | `gameplay` | `unassigned` | 60 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D64030.cpp` |
| `0x00D64130` | `sub_00D64130` | `gameplay` | `unassigned` | 22 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D64130.cpp` |
| `0x00D641B0` | `sub_00D641B0` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D641B0.cpp` |
| `0x00D646D0` | `sub_00D646D0` | `gameplay` | `gameplay` | 96 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D646D0.cpp` |
| `0x00D64A50` | `sub_00D64A50` | `gameplay` | `gameplay` | 20 | `BARRIER` | `MATCH` | `src/gameplay/sub_00D64A50.cpp` |
| `0x00D64BD0` | `sub_00D64BD0` | `gameplay` | `unassigned` | 64 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D64BD0.cpp` |
| `0x00D64C70` | `sub_00D64C70` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D64C70.cpp` |
| `0x00D662C0` | `sub_00D662C0` | `gameplay` | `gameplay` | 45 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D662C0.cpp` |
| `0x00D68A70` | `sub_00D68A70` | `gameplay` | `gameplay` | 36 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D68A70.cpp` |
| `0x00D6D750` | `sub_00D6D750` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D6D750.cpp` |
| `0x00D6FBC0` | `sub_00D6FBC0` | `gameplay` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D6FBC0.cpp` |
| `0x00D6FF80` | `sub_00D6FF80` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D6FF80.cpp` |
| `0x00D70800` | `sub_00D70800` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D70800.cpp` |
| `0x00D70810` | `sub_00D70810` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D70810.cpp` |
| `0x00D70A10` | `sub_00D70A10` | `gameplay` | `gameplay` | 19 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D70A10.cpp` |
| `0x00D70A60` | `sub_00D70A60` | `gameplay` | `gameplay` | 17 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D70A60.cpp` |
| `0x00D70AC0` | `sub_00D70AC0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D70AC0.cpp` |
| `0x00D714B0` | `sub_00D714B0` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D714B0.cpp` |
| `0x00D714C0` | `sub_00D714C0` | `gameplay` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D714C0.cpp` |
| `0x00D71800` | `sub_00D71800` | `gameplay` | `gameplay` | 11 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D71800.cpp` |
| `0x00D71810` | `sub_00D71810` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D71810.cpp` |
| `0x00D7E540` | `sub_00D7E540` | `gameplay` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D7E540.cpp` |
| `0x00D82580` | `sub_00D82580` | `gameplay` | `gameplay` | 22 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D82580.cpp` |
| `0x00D82B70` | `sub_00D82B70` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D82B70.cpp` |
| `0x00D831C0` | `sub_00D831C0` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D831C0.cpp` |
| `0x00D83880` | `sub_00D83880` | `gameplay` | `gameplay` | 5 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D83880.cpp` |
| `0x00D838A0` | `sub_00D838A0` | `gameplay` | `unassigned` | 24 | `BARRIER` | `MATCH` | `src/unassigned/sub_00D838A0.cpp` |
| `0x00D839F0` | `sub_00D839F0` | `gameplay` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D839F0.cpp` |
| `0x00D89EA0` | `sub_00D89EA0` | `gameplay` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D89EA0.cpp` |
| `0x00D89F00` | `sub_00D89F00` | `gameplay` | `gameplay` | 28 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D89F00.cpp` |
| `0x00D9A520` | `sub_00D9A520` | `gameplay` | `gameplay` | 15 | `PURE C++` | `MATCH` | `src/gameplay/sub_00D9A520.cpp` |
| `0x00D9B690` | `sub_00D9B690` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9B690.cpp` |
| `0x00D9CD60` | `sub_00D9CD60` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9CD60.cpp` |
| `0x00D9D520` | `sub_00D9D520` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9D520.cpp` |
| `0x00D9D650` | `sub_00D9D650` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9D650.cpp` |
| `0x00D9E790` | `sub_00D9E790` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9E790.cpp` |
| `0x00D9EA40` | `sub_00D9EA40` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9EA40.cpp` |
| `0x00D9F310` | `sub_00D9F310` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9F310.cpp` |
| `0x00D9F410` | `sub_00D9F410` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00D9F410.cpp` |
| `0x00DA0910` | `sub_00DA0910` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA0910.cpp` |
| `0x00DA19E0` | `sub_00DA19E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA19E0.cpp` |
| `0x00DA2620` | `sub_00DA2620` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA2620.cpp` |
| `0x00DA2870` | `sub_00DA2870` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA2870.cpp` |
| `0x00DA4810` | `sub_00DA4810` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA4810.cpp` |
| `0x00DA4900` | `sub_00DA4900` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA4900.cpp` |
| `0x00DA4A10` | `sub_00DA4A10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA4A10.cpp` |
| `0x00DA55D0` | `sub_00DA55D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA55D0.cpp` |
| `0x00DA64B0` | `sub_00DA64B0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA64B0.cpp` |
| `0x00DA69F0` | `sub_00DA69F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA69F0.cpp` |
| `0x00DA7020` | `sub_00DA7020` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA7020.cpp` |
| `0x00DA77E0` | `sub_00DA77E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA77E0.cpp` |
| `0x00DA7AC0` | `sub_00DA7AC0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA7AC0.cpp` |
| `0x00DA7F70` | `sub_00DA7F70` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA7F70.cpp` |
| `0x00DA8060` | `sub_00DA8060` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DA8060.cpp` |
| `0x00DAAB70` | `sub_00DAAB70` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAAB70.cpp` |
| `0x00DAACA0` | `sub_00DAACA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAACA0.cpp` |
| `0x00DAADD0` | `sub_00DAADD0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAADD0.cpp` |
| `0x00DAB590` | `sub_00DAB590` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAB590.cpp` |
| `0x00DAC250` | `sub_00DAC250` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAC250.cpp` |
| `0x00DAC350` | `sub_00DAC350` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAC350.cpp` |
| `0x00DAC710` | `sub_00DAC710` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAC710.cpp` |
| `0x00DAC9D0` | `sub_00DAC9D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAC9D0.cpp` |
| `0x00DACE10` | `sub_00DACE10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DACE10.cpp` |
| `0x00DAD710` | `sub_00DAD710` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAD710.cpp` |
| `0x00DAD9D0` | `sub_00DAD9D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAD9D0.cpp` |
| `0x00DAE520` | `sub_00DAE520` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAE520.cpp` |
| `0x00DAE930` | `sub_00DAE930` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAE930.cpp` |
| `0x00DAEA80` | `sub_00DAEA80` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAEA80.cpp` |
| `0x00DAF5C0` | `sub_00DAF5C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAF5C0.cpp` |
| `0x00DAF860` | `sub_00DAF860` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAF860.cpp` |
| `0x00DAFF60` | `sub_00DAFF60` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DAFF60.cpp` |
| `0x00DB0450` | `sub_00DB0450` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB0450.cpp` |
| `0x00DB06C0` | `sub_00DB06C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB06C0.cpp` |
| `0x00DB1160` | `sub_00DB1160` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB1160.cpp` |
| `0x00DB14E0` | `sub_00DB14E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB14E0.cpp` |
| `0x00DB2060` | `sub_00DB2060` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB2060.cpp` |
| `0x00DB2110` | `sub_00DB2110` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB2110.cpp` |
| `0x00DB2210` | `sub_00DB2210` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB2210.cpp` |
| `0x00DB24A0` | `sub_00DB24A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB24A0.cpp` |
| `0x00DB2590` | `sub_00DB2590` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB2590.cpp` |
| `0x00DB3840` | `sub_00DB3840` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB3840.cpp` |
| `0x00DB4480` | `sub_00DB4480` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB4480.cpp` |
| `0x00DB45F0` | `sub_00DB45F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB45F0.cpp` |
| `0x00DB4700` | `sub_00DB4700` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB4700.cpp` |
| `0x00DB4CE0` | `sub_00DB4CE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB4CE0.cpp` |
| `0x00DB5470` | `sub_00DB5470` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB5470.cpp` |
| `0x00DB6480` | `sub_00DB6480` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB6480.cpp` |
| `0x00DB7060` | `sub_00DB7060` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB7060.cpp` |
| `0x00DB7270` | `sub_00DB7270` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB7270.cpp` |
| `0x00DB7B60` | `sub_00DB7B60` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DB7B60.cpp` |
| `0x00DBA260` | `sub_00DBA260` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBA260.cpp` |
| `0x00DBAC50` | `sub_00DBAC50` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBAC50.cpp` |
| `0x00DBB990` | `sub_00DBB990` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBB990.cpp` |
| `0x00DBBC40` | `sub_00DBBC40` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBBC40.cpp` |
| `0x00DBC0C0` | `sub_00DBC0C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBC0C0.cpp` |
| `0x00DBCBA0` | `sub_00DBCBA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBCBA0.cpp` |
| `0x00DBCCA0` | `sub_00DBCCA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBCCA0.cpp` |
| `0x00DBCDB0` | `sub_00DBCDB0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBCDB0.cpp` |
| `0x00DBD300` | `sub_00DBD300` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBD300.cpp` |
| `0x00DBD3E0` | `sub_00DBD3E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBD3E0.cpp` |
| `0x00DBD6F0` | `sub_00DBD6F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBD6F0.cpp` |
| `0x00DBD980` | `sub_00DBD980` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBD980.cpp` |
| `0x00DBDAB0` | `sub_00DBDAB0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBDAB0.cpp` |
| `0x00DBDC00` | `sub_00DBDC00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBDC00.cpp` |
| `0x00DBDD00` | `sub_00DBDD00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBDD00.cpp` |
| `0x00DBDD90` | `sub_00DBDD90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBDD90.cpp` |
| `0x00DBDE90` | `sub_00DBDE90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBDE90.cpp` |
| `0x00DBE3C0` | `sub_00DBE3C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBE3C0.cpp` |
| `0x00DBE8E0` | `sub_00DBE8E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DBE8E0.cpp` |
| `0x00DC0590` | `sub_00DC0590` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC0590.cpp` |
| `0x00DC0C20` | `sub_00DC0C20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC0C20.cpp` |
| `0x00DC0D20` | `sub_00DC0D20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC0D20.cpp` |
| `0x00DC10D0` | `sub_00DC10D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC10D0.cpp` |
| `0x00DC1110` | `sub_00DC1110` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC1110.cpp` |
| `0x00DC1420` | `sub_00DC1420` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC1420.cpp` |
| `0x00DC1500` | `sub_00DC1500` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC1500.cpp` |
| `0x00DC17F0` | `sub_00DC17F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC17F0.cpp` |
| `0x00DC18E0` | `sub_00DC18E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC18E0.cpp` |
| `0x00DC19E0` | `sub_00DC19E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC19E0.cpp` |
| `0x00DC1B00` | `sub_00DC1B00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC1B00.cpp` |
| `0x00DC21F0` | `sub_00DC21F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC21F0.cpp` |
| `0x00DC28F0` | `sub_00DC28F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC28F0.cpp` |
| `0x00DC2A30` | `sub_00DC2A30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC2A30.cpp` |
| `0x00DC2D60` | `sub_00DC2D60` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC2D60.cpp` |
| `0x00DC2E60` | `sub_00DC2E60` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC2E60.cpp` |
| `0x00DC4720` | `sub_00DC4720` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC4720.cpp` |
| `0x00DC4950` | `sub_00DC4950` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC4950.cpp` |
| `0x00DC4A50` | `sub_00DC4A50` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC4A50.cpp` |
| `0x00DC4F30` | `sub_00DC4F30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DC4F30.cpp` |
| `0x00DCA6B0` | `sub_00DCA6B0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCA6B0.cpp` |
| `0x00DCBD30` | `sub_00DCBD30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCBD30.cpp` |
| `0x00DCC000` | `sub_00DCC000` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCC000.cpp` |
| `0x00DCCA80` | `sub_00DCCA80` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCCA80.cpp` |
| `0x00DCCEB0` | `sub_00DCCEB0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCCEB0.cpp` |
| `0x00DCF670` | `sub_00DCF670` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCF670.cpp` |
| `0x00DCF770` | `sub_00DCF770` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCF770.cpp` |
| `0x00DCFBC0` | `sub_00DCFBC0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DCFBC0.cpp` |
| `0x00DD11F0` | `sub_00DD11F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD11F0.cpp` |
| `0x00DD18E0` | `sub_00DD18E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD18E0.cpp` |
| `0x00DD1A10` | `sub_00DD1A10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD1A10.cpp` |
| `0x00DD1CA0` | `sub_00DD1CA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD1CA0.cpp` |
| `0x00DD2290` | `sub_00DD2290` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD2290.cpp` |
| `0x00DD2850` | `sub_00DD2850` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD2850.cpp` |
| `0x00DD2AE0` | `sub_00DD2AE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD2AE0.cpp` |
| `0x00DD2E10` | `sub_00DD2E10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD2E10.cpp` |
| `0x00DD4570` | `sub_00DD4570` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD4570.cpp` |
| `0x00DD4660` | `sub_00DD4660` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD4660.cpp` |
| `0x00DD47E0` | `sub_00DD47E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD47E0.cpp` |
| `0x00DD4BF0` | `sub_00DD4BF0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD4BF0.cpp` |
| `0x00DD4D20` | `sub_00DD4D20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD4D20.cpp` |
| `0x00DD5460` | `sub_00DD5460` | `gameplay` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD5460.cpp` |
| `0x00DD5490` | `sub_00DD5490` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD5490.cpp` |
| `0x00DD55C0` | `sub_00DD55C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DD55C0.cpp` |
| `0x00DDAA70` | `sub_00DDAA70` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDAA70.cpp` |
| `0x00DDAFB0` | `sub_00DDAFB0` | `gameplay` | `gameplay` | 41 | `BARRIER` | `MATCH` | `src/gameplay/sub_00DDAFB0.cpp` |
| `0x00DDB390` | `sub_00DDB390` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDB390.cpp` |
| `0x00DDB670` | `sub_00DDB670` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDB670.cpp` |
| `0x00DDB750` | `sub_00DDB750` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDB750.cpp` |
| `0x00DDC410` | `sub_00DDC410` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDC410.cpp` |
| `0x00DDC510` | `sub_00DDC510` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDC510.cpp` |
| `0x00DDC5F0` | `sub_00DDC5F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDC5F0.cpp` |
| `0x00DDC9A0` | `sub_00DDC9A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDC9A0.cpp` |
| `0x00DDCF50` | `sub_00DDCF50` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDCF50.cpp` |
| `0x00DDD740` | `sub_00DDD740` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDD740.cpp` |
| `0x00DDD840` | `sub_00DDD840` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDD840.cpp` |
| `0x00DDD930` | `sub_00DDD930` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDD930.cpp` |
| `0x00DDDA30` | `sub_00DDDA30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDDA30.cpp` |
| `0x00DDDF70` | `sub_00DDDF70` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDDF70.cpp` |
| `0x00DDE1D0` | `sub_00DDE1D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDE1D0.cpp` |
| `0x00DDE2A0` | `sub_00DDE2A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDE2A0.cpp` |
| `0x00DDEC80` | `sub_00DDEC80` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDEC80.cpp` |
| `0x00DDED80` | `sub_00DDED80` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDED80.cpp` |
| `0x00DDF020` | `sub_00DDF020` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDF020.cpp` |
| `0x00DDF130` | `sub_00DDF130` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDF130.cpp` |
| `0x00DDF230` | `sub_00DDF230` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DDF230.cpp` |
| `0x00DE02C0` | `sub_00DE02C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE02C0.cpp` |
| `0x00DE08B0` | `sub_00DE08B0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE08B0.cpp` |
| `0x00DE11B0` | `sub_00DE11B0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE11B0.cpp` |
| `0x00DE12E0` | `sub_00DE12E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE12E0.cpp` |
| `0x00DE13E0` | `sub_00DE13E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE13E0.cpp` |
| `0x00DE14E0` | `sub_00DE14E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE14E0.cpp` |
| `0x00DE3900` | `sub_00DE3900` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE3900.cpp` |
| `0x00DE3B40` | `sub_00DE3B40` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE3B40.cpp` |
| `0x00DE5D90` | `sub_00DE5D90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE5D90.cpp` |
| `0x00DE5DD0` | `sub_00DE5DD0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE5DD0.cpp` |
| `0x00DE6290` | `sub_00DE6290` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE6290.cpp` |
| `0x00DE6390` | `sub_00DE6390` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE6390.cpp` |
| `0x00DE80F0` | `sub_00DE80F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE80F0.cpp` |
| `0x00DE8920` | `sub_00DE8920` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE8920.cpp` |
| `0x00DE9650` | `sub_00DE9650` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE9650.cpp` |
| `0x00DE9FE0` | `sub_00DE9FE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DE9FE0.cpp` |
| `0x00DEA150` | `sub_00DEA150` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DEA150.cpp` |
| `0x00DEB7F0` | `sub_00DEB7F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DEB7F0.cpp` |
| `0x00DF6630` | `sub_00DF6630` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DF6630.cpp` |
| `0x00DF6770` | `sub_00DF6770` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DF6770.cpp` |
| `0x00DF70D0` | `sub_00DF70D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DF70D0.cpp` |
| `0x00DF9050` | `sub_00DF9050` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DF9050.cpp` |
| `0x00DF93D0` | `sub_00DF93D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DF93D0.cpp` |
| `0x00DF9F60` | `sub_00DF9F60` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00DF9F60.cpp` |
| `0x00DFA480` | `sub_00DFA480` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DFA480.cpp` |
| `0x00DFA650` | `sub_00DFA650` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DFA650.cpp` |
| `0x00DFC430` | `sub_00DFC430` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DFC430.cpp` |
| `0x00DFC710` | `sub_00DFC710` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00DFC710.cpp` |
| `0x00E03DF0` | `sub_00E03DF0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E03DF0.cpp` |
| `0x00E04250` | `sub_00E04250` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E04250.cpp` |
| `0x00E046E0` | `sub_00E046E0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E046E0.cpp` |
| `0x00E04770` | `sub_00E04770` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E04770.cpp` |
| `0x00E049C0` | `sub_00E049C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E049C0.cpp` |
| `0x00E04AA0` | `sub_00E04AA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E04AA0.cpp` |
| `0x00E04BF0` | `sub_00E04BF0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E04BF0.cpp` |
| `0x00E04E10` | `sub_00E04E10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E04E10.cpp` |
| `0x00E05EF0` | `sub_00E05EF0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E05EF0.cpp` |
| `0x00E061A0` | `sub_00E061A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E061A0.cpp` |
| `0x00E06470` | `sub_00E06470` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E06470.cpp` |
| `0x00E06A10` | `sub_00E06A10` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E06A10.cpp` |
| `0x00E06A50` | `sub_00E06A50` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E06A50.cpp` |
| `0x00E06B20` | `sub_00E06B20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E06B20.cpp` |
| `0x00E06BB0` | `sub_00E06BB0` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E06BB0.cpp` |
| `0x00E06F40` | `sub_00E06F40` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E06F40.cpp` |
| `0x00E07060` | `sub_00E07060` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E07060.cpp` |
| `0x00E077D0` | `sub_00E077D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E077D0.cpp` |
| `0x00E07E40` | `sub_00E07E40` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E07E40.cpp` |
| `0x00E07F30` | `sub_00E07F30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E07F30.cpp` |
| `0x00E08070` | `sub_00E08070` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E08070.cpp` |
| `0x00E080C0` | `sub_00E080C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E080C0.cpp` |
| `0x00E08250` | `sub_00E08250` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E08250.cpp` |
| `0x00E08870` | `sub_00E08870` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E08870.cpp` |
| `0x00E0C580` | `sub_00E0C580` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0C580.cpp` |
| `0x00E0C5C0` | `sub_00E0C5C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0C5C0.cpp` |
| `0x00E0C600` | `sub_00E0C600` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0C600.cpp` |
| `0x00E0CD20` | `sub_00E0CD20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0CD20.cpp` |
| `0x00E0D0A0` | `sub_00E0D0A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0D0A0.cpp` |
| `0x00E0D880` | `sub_00E0D880` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0D880.cpp` |
| `0x00E0DF00` | `sub_00E0DF00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0DF00.cpp` |
| `0x00E0E030` | `sub_00E0E030` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0E030.cpp` |
| `0x00E0E450` | `sub_00E0E450` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0E450.cpp` |
| `0x00E0E7D0` | `sub_00E0E7D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0E7D0.cpp` |
| `0x00E0E990` | `sub_00E0E990` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0E990.cpp` |
| `0x00E0F4F0` | `sub_00E0F4F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E0F4F0.cpp` |
| `0x00E10170` | `sub_00E10170` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E10170.cpp` |
| `0x00E10BA0` | `sub_00E10BA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E10BA0.cpp` |
| `0x00E11600` | `sub_00E11600` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E11600.cpp` |
| `0x00E12810` | `sub_00E12810` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E12810.cpp` |
| `0x00E13750` | `sub_00E13750` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E13750.cpp` |
| `0x00E15190` | `sub_00E15190` | `gameplay` | `gameplay` | 61 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E15190.cpp` |
| `0x00E156F0` | `sub_00E156F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E156F0.cpp` |
| `0x00E15AE0` | `sub_00E15AE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E15AE0.cpp` |
| `0x00E166D0` | `sub_00E166D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E166D0.cpp` |
| `0x00E16D00` | `sub_00E16D00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E16D00.cpp` |
| `0x00E17480` | `sub_00E17480` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E17480.cpp` |
| `0x00E175B0` | `sub_00E175B0` | `gameplay` | `gameplay` | 41 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E175B0.cpp` |
| `0x00E17A40` | `sub_00E17A40` | `gameplay` | `gameplay` | 28 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E17A40.cpp` |
| `0x00E18AC0` | `sub_00E18AC0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E18AC0.cpp` |
| `0x00E1C7D0` | `sub_00E1C7D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1C7D0.cpp` |
| `0x00E1D470` | `sub_00E1D470` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1D470.cpp` |
| `0x00E1D570` | `sub_00E1D570` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1D570.cpp` |
| `0x00E1D650` | `sub_00E1D650` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1D650.cpp` |
| `0x00E1D7C0` | `sub_00E1D7C0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1D7C0.cpp` |
| `0x00E1EE80` | `sub_00E1EE80` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1EE80.cpp` |
| `0x00E1F310` | `sub_00E1F310` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E1F310.cpp` |
| `0x00E20570` | `sub_00E20570` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E20570.cpp` |
| `0x00E22340` | `sub_00E22340` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E22340.cpp` |
| `0x00E228B0` | `sub_00E228B0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E228B0.cpp` |
| `0x00E22A90` | `sub_00E22A90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E22A90.cpp` |
| `0x00E22F30` | `sub_00E22F30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E22F30.cpp` |
| `0x00E233A0` | `sub_00E233A0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E233A0.cpp` |
| `0x00E23A30` | `sub_00E23A30` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E23A30.cpp` |
| `0x00E23BA0` | `sub_00E23BA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E23BA0.cpp` |
| `0x00E24EA0` | `sub_00E24EA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E24EA0.cpp` |
| `0x00E24FA0` | `sub_00E24FA0` | `gameplay` | `gameplay` | 34 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E24FA0.cpp` |
| `0x00E25420` | `sub_00E25420` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E25420.cpp` |
| `0x00E29D70` | `sub_00E29D70` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E29D70.cpp` |
| `0x00E2AEE0` | `sub_00E2AEE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2AEE0.cpp` |
| `0x00E2AFE0` | `sub_00E2AFE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2AFE0.cpp` |
| `0x00E2B310` | `sub_00E2B310` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2B310.cpp` |
| `0x00E2B820` | `sub_00E2B820` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2B820.cpp` |
| `0x00E2BAE0` | `sub_00E2BAE0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2BAE0.cpp` |
| `0x00E2C610` | `sub_00E2C610` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E2C610.cpp` |
| `0x00E2C950` | `sub_00E2C950` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2C950.cpp` |
| `0x00E2CC20` | `sub_00E2CC20` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2CC20.cpp` |
| `0x00E2D3D0` | `sub_00E2D3D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2D3D0.cpp` |
| `0x00E2E560` | `sub_00E2E560` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2E560.cpp` |
| `0x00E2EA90` | `sub_00E2EA90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2EA90.cpp` |
| `0x00E2ED00` | `sub_00E2ED00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2ED00.cpp` |
| `0x00E2F080` | `sub_00E2F080` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2F080.cpp` |
| `0x00E2F910` | `sub_00E2F910` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2F910.cpp` |
| `0x00E2FCB0` | `sub_00E2FCB0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E2FCB0.cpp` |
| `0x00E30240` | `sub_00E30240` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E30240.cpp` |
| `0x00E30360` | `sub_00E30360` | `gameplay` | `gameplay` | 34 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E30360.cpp` |
| `0x00E37FB0` | `sub_00E37FB0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E37FB0.cpp` |
| `0x00E38990` | `sub_00E38990` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E38990.cpp` |
| `0x00E38CA0` | `sub_00E38CA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E38CA0.cpp` |
| `0x00E38DD0` | `sub_00E38DD0` | `gameplay` | `gameplay` | 30 | `BARRIER` | `MATCH` | `src/gameplay/sub_00E38DD0.cpp` |
| `0x00E38FC0` | `sub_00E38FC0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E38FC0.cpp` |
| `0x00E390F0` | `sub_00E390F0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E390F0.cpp` |
| `0x00E39230` | `sub_00E39230` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E39230.cpp` |
| `0x00E3A8D0` | `sub_00E3A8D0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3A8D0.cpp` |
| `0x00E3AA90` | `sub_00E3AA90` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3AA90.cpp` |
| `0x00E3AC00` | `sub_00E3AC00` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3AC00.cpp` |
| `0x00E3AEF0` | `sub_00E3AEF0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3AEF0.cpp` |
| `0x00E3B460` | `sub_00E3B460` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3B460.cpp` |
| `0x00E3B800` | `sub_00E3B800` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3B800.cpp` |
| `0x00E3DBA0` | `sub_00E3DBA0` | `gameplay` | `unassigned` | 51 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E3DBA0.cpp` |
| `0x00E459C0` | `sub_00E459C0` | `mono_vm` | `mono_vm` | 44 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E459C0.cpp` |
| `0x00E45ED0` | `sub_00E45ED0` | `mono_vm` | `mono_vm` | 38 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E45ED0.cpp` |
| `0x00E45F70` | `sub_00E45F70` | `mono_vm` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E45F70.cpp` |
| `0x00E469F0` | `sub_00E469F0` | `mono_vm` | `mono_vm` | 45 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E469F0.cpp` |
| `0x00E46A60` | `sub_00E46A60` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E46A60.cpp` |
| `0x00E46A70` | `sub_00E46A70` | `mono_vm` | `mono_vm` | 20 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E46A70.cpp` |
| `0x00E46A90` | `sub_00E46A90` | `mono_vm` | `mono_vm` | 19 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E46A90.cpp` |
| `0x00E46DD0` | `sub_00E46DD0` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E46DD0.cpp` |
| `0x00E46FD0` | `sub_00E46FD0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E46FD0.cpp` |
| `0x00E46FE0` | `sub_00E46FE0` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E46FE0.cpp` |
| `0x00E46FF0` | `sub_00E46FF0` | `mono_vm` | `mono_vm` | 19 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E46FF0.cpp` |
| `0x00E47010` | `sub_00E47010` | `mono_vm` | `mono_vm` | 29 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E47010.cpp` |
| `0x00E47200` | `sub_00E47200` | `mono_vm` | `mono_vm` | 32 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E47200.cpp` |
| `0x00E47560` | `sub_00E47560` | `mono_vm` | `mono_vm` | 62 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E47560.cpp` |
| `0x00E47610` | `sub_00E47610` | `mono_vm` | `mono_vm` | 20 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E47610.cpp` |
| `0x00E47820` | `sub_00E47820` | `mono_vm` | `mono_vm` | 5 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E47820.cpp` |
| `0x00E478D0` | `sub_00E478D0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E478D0.cpp` |
| `0x00E47AD0` | `sub_00E47AD0` | `mono_vm` | `mono_vm` | 25 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E47AD0.cpp` |
| `0x00E48090` | `sub_00E48090` | `mono_vm` | `mono_vm` | 18 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E48090.cpp` |
| `0x00E484A0` | `sub_00E484A0` | `mono_vm` | `mono_vm` | 91 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E484A0.cpp` |
| `0x00E49C70` | `sub_00E49C70` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E49C70.cpp` |
| `0x00E4A3F0` | `sub_00E4A3F0` | `mono_vm` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4A3F0.cpp` |
| `0x00E4A450` | `sub_00E4A450` | `mono_vm` | `mono_vm` | 62 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E4A450.cpp` |
| `0x00E4C050` | `sub_00E4C050` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4C050.cpp` |
| `0x00E4C270` | `sub_00E4C270` | `mono_vm` | `mono_vm` | 46 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4C270.cpp` |
| `0x00E4C370` | `sub_00E4C370` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4C370.cpp` |
| `0x00E4CEE0` | `sub_00E4CEE0` | `mono_vm` | `mono_vm` | 19 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4CEE0.cpp` |
| `0x00E4D520` | `sub_00E4D520` | `mono_vm` | `mono_vm` | 30 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4D520.cpp` |
| `0x00E4D9F0` | `sub_00E4D9F0` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4D9F0.cpp` |
| `0x00E4DD00` | `sub_00E4DD00` | `mono_vm` | `mono_vm` | 34 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E4DD00.cpp` |
| `0x00E4DD30` | `sub_00E4DD30` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4DD30.cpp` |
| `0x00E4DD40` | `sub_00E4DD40` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4DD40.cpp` |
| `0x00E4DFA0` | `sub_00E4DFA0` | `mono_vm` | `mono_vm` | 29 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4DFA0.cpp` |
| `0x00E4DFC0` | `sub_00E4DFC0` | `mono_vm` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4DFC0.cpp` |
| `0x00E4DFE0` | `sub_00E4DFE0` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4DFE0.cpp` |
| `0x00E4EAD0` | `sub_00E4EAD0` | `mono_vm` | `mono_vm` | 22 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E4EAD0.cpp` |
| `0x00E4EB70` | `sub_00E4EB70` | `mono_vm` | `mono_vm` | 39 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E4EB70.cpp` |
| `0x00E4EEE0` | `sub_00E4EEE0` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4EEE0.cpp` |
| `0x00E4EFA0` | `sub_00E4EFA0` | `mono_vm` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E4EFA0.cpp` |
| `0x00E502F0` | `sub_00E502F0` | `mono_vm` | `unassigned` | 19 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E502F0.cpp` |
| `0x00E513D0` | `sub_00E513D0` | `mono_vm` | `mono_vm` | 36 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E513D0.cpp` |
| `0x00E51E60` | `sub_00E51E60` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E51E60.cpp` |
| `0x00E51E70` | `sub_00E51E70` | `mono_vm` | `mono_vm` | 13 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E51E70.cpp` |
| `0x00E52B40` | `sub_00E52B40` | `mono_vm` | `mono_vm` | 12 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E52B40.cpp` |
| `0x00E52B50` | `sub_00E52B50` | `mono_vm` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E52B50.cpp` |
| `0x00E534D0` | `sub_00E534D0` | `mono_vm` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E534D0.cpp` |
| `0x00E643A0` | `sub_00E643A0` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E643A0.cpp` |
| `0x00E64B50` | `sub_00E64B50` | `mono_vm` | `mono_vm` | 40 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E64B50.cpp` |
| `0x00E64B80` | `sub_00E64B80` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E64B80.cpp` |
| `0x00E64BB0` | `sub_00E64BB0` | `mono_vm` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E64BB0.cpp` |
| `0x00E64BC0` | `sub_00E64BC0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E64BC0.cpp` |
| `0x00E66AD0` | `sub_00E66AD0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E66AD0.cpp` |
| `0x00E66E10` | `sub_00E66E10` | `mono_vm` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_00E66E10.cpp` |
| `0x00E67B60` | `sub_00E67B60` | `mono_vm` | `mono_vm` | 23 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E67B60.cpp` |
| `0x00E68140` | `sub_00E68140` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E68140.cpp` |
| `0x00E68780` | `sub_00E68780` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E68780.cpp` |
| `0x00E69180` | `sub_00E69180` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E69180.cpp` |
| `0x00E69650` | `sub_00E69650` | `mono_vm` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E69650.cpp` |
| `0x00E69670` | `sub_00E69670` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E69670.cpp` |
| `0x00E69690` | `sub_00E69690` | `mono_vm` | `mono_vm` | 8 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E69690.cpp` |
| `0x00E696A0` | `sub_00E696A0` | `mono_vm` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E696A0.cpp` |
| `0x00E696B0` | `sub_00E696B0` | `mono_vm` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E696B0.cpp` |
| `0x00E696E0` | `sub_00E696E0` | `mono_vm` | `mono_vm` | 22 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E696E0.cpp` |
| `0x00E697A0` | `sub_00E697A0` | `mono_vm` | `mono_vm` | 35 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E697A0.cpp` |
| `0x00E697F0` | `sub_00E697F0` | `mono_vm` | `mono_vm` | 17 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E697F0.cpp` |
| `0x00E69810` | `sub_00E69810` | `mono_vm` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E69810.cpp` |
| `0x00E69820` | `sub_00E69820` | `mono_vm` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E69820.cpp` |
| `0x00E69940` | `sub_00E69940` | `mono_vm` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E69940.cpp` |
| `0x00E69BF0` | `sub_00E69BF0` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E69BF0.cpp` |
| `0x00E6AD10` | `sub_00E6AD10` | `mono_vm` | `mono_vm` | 34 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E6AD10.cpp` |
| `0x00E6B4B0` | `sub_00E6B4B0` | `mono_vm` | `mono_vm` | 41 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E6B4B0.cpp` |
| `0x00E6B690` | `sub_00E6B690` | `mono_vm` | `mono_vm` | 44 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6B690.cpp` |
| `0x00E6B6C0` | `sub_00E6B6C0` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B6C0.cpp` |
| `0x00E6B6F0` | `sub_00E6B6F0` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6B6F0.cpp` |
| `0x00E6B700` | `sub_00E6B700` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6B700.cpp` |
| `0x00E6B710` | `sub_00E6B710` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B710.cpp` |
| `0x00E6B720` | `sub_00E6B720` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B720.cpp` |
| `0x00E6B730` | `sub_00E6B730` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B730.cpp` |
| `0x00E6B750` | `sub_00E6B750` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B750.cpp` |
| `0x00E6B760` | `sub_00E6B760` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E6B760.cpp` |
| `0x00E6E5E0` | `sub_00E6E5E0` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6E5E0.cpp` |
| `0x00E6F580` | `sub_00E6F580` | `mono_vm` | `mono_vm` | 25 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6F580.cpp` |
| `0x00E6F5D0` | `sub_00E6F5D0` | `mono_vm` | `mono_vm` | 35 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E6F5D0.cpp` |
| `0x00E6F910` | `sub_00E6F910` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E6F910.cpp` |
| `0x00E70B50` | `sub_00E70B50` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E70B50.cpp` |
| `0x00E70D30` | `sub_00E70D30` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E70D30.cpp` |
| `0x00E719E0` | `sub_00E719E0` | `mono_vm` | `mono_vm` | 38 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E719E0.cpp` |
| `0x00E722C0` | `sub_00E722C0` | `mono_vm` | `mono_vm` | 78 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E722C0.cpp` |
| `0x00E75250` | `sub_00E75250` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75250.cpp` |
| `0x00E75260` | `sub_00E75260` | `mono_vm` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00E75260.cpp` |
| `0x00E75270` | `sub_00E75270` | `mono_vm` | `mono_vm` | 19 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E75270.cpp` |
| `0x00E75690` | `sub_00E75690` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75690.cpp` |
| `0x00E756A0` | `sub_00E756A0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756A0.cpp` |
| `0x00E756B0` | `sub_00E756B0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756B0.cpp` |
| `0x00E756C0` | `sub_00E756C0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756C0.cpp` |
| `0x00E756D0` | `sub_00E756D0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756D0.cpp` |
| `0x00E756E0` | `sub_00E756E0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756E0.cpp` |
| `0x00E756F0` | `sub_00E756F0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E756F0.cpp` |
| `0x00E75700` | `sub_00E75700` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75700.cpp` |
| `0x00E75710` | `sub_00E75710` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75710.cpp` |
| `0x00E75720` | `sub_00E75720` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75720.cpp` |
| `0x00E75730` | `sub_00E75730` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75730.cpp` |
| `0x00E75740` | `sub_00E75740` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75740.cpp` |
| `0x00E75750` | `sub_00E75750` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75750.cpp` |
| `0x00E75760` | `sub_00E75760` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75760.cpp` |
| `0x00E75770` | `sub_00E75770` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75770.cpp` |
| `0x00E75780` | `sub_00E75780` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75780.cpp` |
| `0x00E75B40` | `sub_00E75B40` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E75B40.cpp` |
| `0x00E76930` | `sub_00E76930` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E76930.cpp` |
| `0x00E76940` | `sub_00E76940` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E76940.cpp` |
| `0x00E78610` | `sub_00E78610` | `mono_vm` | `mono_vm` | 20 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E78610.cpp` |
| `0x00E78DE0` | `sub_00E78DE0` | `mono_vm` | `mono_vm` | 35 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E78DE0.cpp` |
| `0x00E78E10` | `sub_00E78E10` | `mono_vm` | `mono_vm` | 16 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E78E10.cpp` |
| `0x00E83F10` | `sub_00E83F10` | `mono_vm` | `mono_vm` | 14 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E83F10.cpp` |
| `0x00E83F80` | `sub_00E83F80` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E83F80.cpp` |
| `0x00E83F90` | `sub_00E83F90` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E83F90.cpp` |
| `0x00E83FB0` | `sub_00E83FB0` | `mono_vm` | `mono_vm` | 13 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E83FB0.cpp` |
| `0x00E83FC0` | `sub_00E83FC0` | `mono_vm` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E83FC0.cpp` |
| `0x00E83FD0` | `sub_00E83FD0` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E83FD0.cpp` |
| `0x00E84210` | `sub_00E84210` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E84210.cpp` |
| `0x00E84880` | `sub_00E84880` | `mono_vm` | `mono_vm` | 23 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E84880.cpp` |
| `0x00E848A0` | `sub_00E848A0` | `mono_vm` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00E848A0.cpp` |
| `0x00E848B0` | `sub_00E848B0` | `mono_vm` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00E848B0.cpp` |
| `0x00E84F90` | `sub_00E84F90` | `mono_vm` | `mono_vm` | 22 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E84F90.cpp` |
| `0x00E84FB0` | `sub_00E84FB0` | `mono_vm` | `mono_vm` | 22 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E84FB0.cpp` |
| `0x00E84FD0` | `sub_00E84FD0` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E84FD0.cpp` |
| `0x00E85020` | `sub_00E85020` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E85020.cpp` |
| `0x00E85030` | `sub_00E85030` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E85030.cpp` |
| `0x00E85370` | `sub_00E85370` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E85370.cpp` |
| `0x00E85380` | `sub_00E85380` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E85380.cpp` |
| `0x00E86290` | `sub_00E86290` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E86290.cpp` |
| `0x00E8DF90` | `sub_00E8DF90` | `mono_vm` | `mono_vm` | 69 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E8DF90.cpp` |
| `0x00E8E170` | `sub_00E8E170` | `mono_vm` | `mono_vm` | 82 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E8E170.cpp` |
| `0x00E9B740` | `sub_00E9B740` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B740.cpp` |
| `0x00E9B7B0` | `sub_00E9B7B0` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B7B0.cpp` |
| `0x00E9B830` | `sub_00E9B830` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B830.cpp` |
| `0x00E9B850` | `sub_00E9B850` | `mono_vm` | `mono_vm` | 15 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B850.cpp` |
| `0x00E9B870` | `sub_00E9B870` | `mono_vm` | `mono_vm` | 26 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E9B870.cpp` |
| `0x00E9B890` | `sub_00E9B890` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B890.cpp` |
| `0x00E9B8B0` | `sub_00E9B8B0` | `mono_vm` | `mono_vm` | 28 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9B8B0.cpp` |
| `0x00E9C6C0` | `sub_00E9C6C0` | `mono_vm` | `mono_vm` | 55 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E9C6C0.cpp` |
| `0x00E9C700` | `sub_00E9C700` | `mono_vm` | `mono_vm` | 17 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E9C700.cpp` |
| `0x00E9C7C0` | `sub_00E9C7C0` | `mono_vm` | `mono_vm` | 9 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00E9C7C0.cpp` |
| `0x00E9C800` | `sub_00E9C800` | `mono_vm` | `mono_vm` | 31 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9C800.cpp` |
| `0x00E9DD20` | `sub_00E9DD20` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9DD20.cpp` |
| `0x00E9DD30` | `sub_00E9DD30` | `mono_vm` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E9DD30.cpp` |
| `0x00E9DD40` | `sub_00E9DD40` | `mono_vm` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E9DD40.cpp` |
| `0x00E9DD90` | `sub_00E9DD90` | `mono_vm` | `mono_vm` | 9 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9DD90.cpp` |
| `0x00E9DDB0` | `sub_00E9DDB0` | `mono_vm` | `mono_vm` | 34 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9DDB0.cpp` |
| `0x00E9EED0` | `sub_00E9EED0` | `mono_vm` | `mono_vm` | 21 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9EED0.cpp` |
| `0x00E9F440` | `sub_00E9F440` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9F440.cpp` |
| `0x00E9F810` | `sub_00E9F810` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E9F810.cpp` |
| `0x00E9F850` | `sub_00E9F850` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9F850.cpp` |
| `0x00E9FE90` | `sub_00E9FE90` | `mono_vm` | `mono_vm` | 41 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9FE90.cpp` |
| `0x00E9FEE0` | `sub_00E9FEE0` | `mono_vm` | `mono_vm` | 29 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00E9FEE0.cpp` |
| `0x00E9FF00` | `sub_00E9FF00` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00E9FF00.cpp` |
| `0x00EA0550` | `sub_00EA0550` | `mono_vm` | `mono_vm` | 35 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA0550.cpp` |
| `0x00EA0680` | `sub_00EA0680` | `mono_vm` | `mono_vm` | 34 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA0680.cpp` |
| `0x00EA07C0` | `sub_00EA07C0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EA07C0.cpp` |
| `0x00EA0930` | `sub_00EA0930` | `mono_vm` | `mono_vm` | 51 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA0930.cpp` |
| `0x00EA0970` | `sub_00EA0970` | `mono_vm` | `mono_vm` | 5 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA0970.cpp` |
| `0x00EA09B0` | `sub_00EA09B0` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA09B0.cpp` |
| `0x00EA09D0` | `sub_00EA09D0` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA09D0.cpp` |
| `0x00EA09F0` | `sub_00EA09F0` | `mono_vm` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EA09F0.cpp` |
| `0x00EA0A00` | `sub_00EA0A00` | `mono_vm` | `mono_vm` | 27 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA0A00.cpp` |
| `0x00EA1080` | `sub_00EA1080` | `mono_vm` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EA1080.cpp` |
| `0x00EA1090` | `sub_00EA1090` | `mono_vm` | `mono_vm` | 6 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA1090.cpp` |
| `0x00EA1470` | `sub_00EA1470` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA1470.cpp` |
| `0x00EA1490` | `sub_00EA1490` | `mono_vm` | `mono_vm` | 27 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA1490.cpp` |
| `0x00EA1510` | `sub_00EA1510` | `mono_vm` | `mono_vm` | 23 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA1510.cpp` |
| `0x00EA1640` | `sub_00EA1640` | `mono_vm` | `mono_vm` | 10 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA1640.cpp` |
| `0x00EA1680` | `sub_00EA1680` | `mono_vm` | `mono_vm` | 40 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA1680.cpp` |
| `0x00EA1750` | `sub_00EA1750` | `mono_vm` | `mono_vm` | 17 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA1750.cpp` |
| `0x00EA18D0` | `sub_00EA18D0` | `mono_vm` | `mono_vm` | 24 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA18D0.cpp` |
| `0x00EA4140` | `sub_00EA4140` | `mono_vm` | `mono_vm` | 27 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA4140.cpp` |
| `0x00EA4B40` | `sub_00EA4B40` | `mono_vm` | `unassigned` | 12 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EA4B40.cpp` |
| `0x00EA4BA0` | `sub_00EA4BA0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EA4BA0.cpp` |
| `0x00EA4BB0` | `sub_00EA4BB0` | `mono_vm` | `mono_vm` | 36 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA4BB0.cpp` |
| `0x00EA4C90` | `sub_00EA4C90` | `mono_vm` | `mono_vm` | 24 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA4C90.cpp` |
| `0x00EA4E30` | `sub_00EA4E30` | `mono_vm` | `mono_vm` | 26 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EA4E30.cpp` |
| `0x00EA5A80` | `sub_00EA5A80` | `mono_vm` | `mono_vm` | 20 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA5A80.cpp` |
| `0x00EA5BD0` | `sub_00EA5BD0` | `mono_vm` | `mono_vm` | 177 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA5BD0.cpp` |
| `0x00EA9EE0` | `sub_00EA9EE0` | `mono_vm` | `mono_vm` | 23 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EA9EE0.cpp` |
| `0x00EB6140` | `sub_00EB6140` | `mono_vm` | `mono_vm` | 8 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EB6140.cpp` |
| `0x00EB8970` | `sub_00EB8970` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EB8970.cpp` |
| `0x00EB9F40` | `sub_00EB9F40` | `mono_vm` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EB9F40.cpp` |
| `0x00EBA720` | `sub_00EBA720` | `mono_vm` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EBA720.cpp` |
| `0x00EBA750` | `sub_00EBA750` | `mono_vm` | `unassigned` | 13 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EBA750.cpp` |
| `0x00EBA940` | `sub_00EBA940` | `mono_vm` | `mono_vm` | 48 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EBA940.cpp` |
| `0x00EBACC0` | `sub_00EBACC0` | `mono_vm` | `mono_vm` | 33 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EBACC0.cpp` |
| `0x00EBACF0` | `sub_00EBACF0` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EBACF0.cpp` |
| `0x00EBBA00` | `sub_00EBBA00` | `mono_vm` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EBBA00.cpp` |
| `0x00EBBC10` | `sub_00EBBC10` | `mono_vm` | `mono_vm` | 14 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EBBC10.cpp` |
| `0x00EBC140` | `sub_00EBC140` | `mono_vm` | `mono_vm` | 26 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EBC140.cpp` |
| `0x00EBE720` | `sub_00EBE720` | `mono_vm` | `mono_vm` | 20 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EBE720.cpp` |
| `0x00EC0000` | `sub_00EC0000` | `mono_vm` | `mono_vm` | 38 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EC0000.cpp` |
| `0x00EC00B0` | `sub_00EC00B0` | `mono_vm` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC00B0.cpp` |
| `0x00EC1080` | `sub_00EC1080` | `mono_vm` | `mono_vm` | 41 | `BARRIER` | `MATCH` | `src/mono_vm/sub_00EC1080.cpp` |
| `0x00EC14C0` | `sub_00EC14C0` | `mono_vm` | `mono_vm` | 31 | `PURE C++` | `MATCH` | `src/mono_vm/sub_00EC14C0.cpp` |
| `0x00EC17D0` | `sub_00EC17D0` | `mono_vm` | `unassigned` | 101 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EC17D0.cpp` |
| `0x00EC1E60` | `sub_00EC1E60` | `mono_vm` | `unassigned` | 80 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EC1E60.cpp` |
| `0x00EC1F90` | `sub_00EC1F90` | `mono_vm` | `unassigned` | 80 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EC1F90.cpp` |
| `0x00EC55F0` | `sub_00EC55F0` | `audio_dsp` | `audio_dsp` | 56 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC55F0.cpp` |
| `0x00EC5900` | `sub_00EC5900` | `audio_dsp` | `audio_dsp` | 56 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC5900.cpp` |
| `0x00EC59C0` | `sub_00EC59C0` | `audio_dsp` | `audio_dsp` | 56 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC59C0.cpp` |
| `0x00EC5AA0` | `sub_00EC5AA0` | `audio_dsp` | `audio_dsp` | 60 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC5AA0.cpp` |
| `0x00EC5B90` | `sub_00EC5B90` | `audio_dsp` | `audio_dsp` | 65 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC5B90.cpp` |
| `0x00EC5BE0` | `sub_00EC5BE0` | `audio_dsp` | `unassigned` | 43 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC5BE0.cpp` |
| `0x00EC5C50` | `sub_00EC5C50` | `audio_dsp` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC5C50.cpp` |
| `0x00EC5F40` | `sub_00EC5F40` | `audio_dsp` | `audio_dsp` | 38 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC5F40.cpp` |
| `0x00EC6A50` | `sub_00EC6A50` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EC6A50.cpp` |
| `0x00EC6D30` | `sub_00EC6D30` | `audio_dsp` | `unassigned` | 62 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC6D30.cpp` |
| `0x00EC6F70` | `sub_00EC6F70` | `audio_dsp` | `audio_dsp` | 39 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EC6F70.cpp` |
| `0x00EC7F20` | `sub_00EC7F20` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC7F20.cpp` |
| `0x00EC9330` | `sub_00EC9330` | `audio_dsp` | `audio_dsp` | 25 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EC9330.cpp` |
| `0x00EC9550` | `sub_00EC9550` | `audio_dsp` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC9550.cpp` |
| `0x00EC9740` | `sub_00EC9740` | `audio_dsp` | `audio_dsp` | 25 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EC9740.cpp` |
| `0x00EC9FE0` | `sub_00EC9FE0` | `audio_dsp` | `unassigned` | 71 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EC9FE0.cpp` |
| `0x00ECC1E0` | `sub_00ECC1E0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECC1E0.cpp` |
| `0x00ECC1E6` | `sub_00ECC1E6` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECC1E6.cpp` |
| `0x00ECC1EC` | `sub_00ECC1EC` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECC1EC.cpp` |
| `0x00ECC1F2` | `sub_00ECC1F2` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECC1F2.cpp` |
| `0x00ECC200` | `sub_00ECC200` | `audio_dsp` | `audio_dsp` | 6 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ECC200.cpp` |
| `0x00ECC210` | `sub_00ECC210` | `audio_dsp` | `audio_dsp` | 8 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ECC210.cpp` |
| `0x00ECC700` | `sub_00ECC700` | `audio_dsp` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECC700.cpp` |
| `0x00ECDC70` | `sub_00ECDC70` | `audio_dsp` | `unassigned` | 10 | `BARRIER` | `MATCH` | `src/unassigned/sub_00ECDC70.cpp` |
| `0x00ECDC80` | `sub_00ECDC80` | `audio_dsp` | `unassigned` | 31 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ECDC80.cpp` |
| `0x00ED1BD0` | `sub_00ED1BD0` | `audio_dsp` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ED1BD0.cpp` |
| `0x00ED1D00` | `sub_00ED1D00` | `audio_dsp` | `unassigned` | 30 | `BARRIER` | `MATCH` | `src/unassigned/sub_00ED1D00.cpp` |
| `0x00ED4EE0` | `sub_00ED4EE0` | `audio_dsp` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_00ED4EE0.cpp` |
| `0x00ED5A20` | `sub_00ED5A20` | `audio_dsp` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ED5A20.cpp` |
| `0x00ED5BA0` | `sub_00ED5BA0` | `audio_dsp` | `audio_dsp` | 6 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ED5BA0.cpp` |
| `0x00ED70B0` | `sub_00ED70B0` | `audio_dsp` | `unassigned` | 11 | `BARRIER` | `MATCH` | `src/unassigned/sub_00ED70B0.cpp` |
| `0x00ED70C0` | `sub_00ED70C0` | `audio_dsp` | `unassigned` | 11 | `BARRIER` | `MATCH` | `src/unassigned/sub_00ED70C0.cpp` |
| `0x00ED7160` | `sub_00ED7160` | `audio_dsp` | `audio_dsp` | 14 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ED7160.cpp` |
| `0x00ED7170` | `sub_00ED7170` | `audio_dsp` | `audio_dsp` | 20 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00ED7170.cpp` |
| `0x00ED7190` | `sub_00ED7190` | `audio_dsp` | `audio_dsp` | 20 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00ED7190.cpp` |
| `0x00ED7250` | `sub_00ED7250` | `audio_dsp` | `unassigned` | 13 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ED7250.cpp` |
| `0x00ED7260` | `sub_00ED7260` | `audio_dsp` | `audio_dsp` | 35 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00ED7260.cpp` |
| `0x00ED7290` | `sub_00ED7290` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ED7290.cpp` |
| `0x00ED72C0` | `sub_00ED72C0` | `audio_dsp` | `unassigned` | 27 | `PURE C++` | `MATCH` | `src/unassigned/sub_00ED72C0.cpp` |
| `0x00ED73E0` | `sub_00ED73E0` | `audio_dsp` | `audio_dsp` | 17 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00ED73E0.cpp` |
| `0x00EDA0C0` | `sub_00EDA0C0` | `audio_dsp` | `audio_dsp` | 17 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EDA0C0.cpp` |
| `0x00EDB290` | `sub_00EDB290` | `audio_dsp` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EDB290.cpp` |
| `0x00EDCAC0` | `sub_00EDCAC0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EDCAC0.cpp` |
| `0x00EE32D0` | `sub_00EE32D0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EE32D0.cpp` |
| `0x00EE32E0` | `sub_00EE32E0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EE32E0.cpp` |
| `0x00EE32F0` | `sub_00EE32F0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EE32F0.cpp` |
| `0x00EE4200` | `sub_00EE4200` | `audio_dsp` | `unassigned` | 476 | `BARRIER` | `MATCH` | `src/unassigned/sub_00EE4200.cpp` |
| `0x00EE9320` | `sub_00EE9320` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EE9320.cpp` |
| `0x00EEAC30` | `sub_00EEAC30` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC30.cpp` |
| `0x00EEAC40` | `sub_00EEAC40` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC40.cpp` |
| `0x00EEAC50` | `sub_00EEAC50` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC50.cpp` |
| `0x00EEAC60` | `sub_00EEAC60` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC60.cpp` |
| `0x00EEAC80` | `sub_00EEAC80` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC80.cpp` |
| `0x00EEAC90` | `sub_00EEAC90` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEAC90.cpp` |
| `0x00EEACB0` | `sub_00EEACB0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEACB0.cpp` |
| `0x00EEACC0` | `sub_00EEACC0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEACC0.cpp` |
| `0x00EECAE0` | `sub_00EECAE0` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EECAE0.cpp` |
| `0x00EED600` | `sub_00EED600` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EED600.cpp` |
| `0x00EEF2A0` | `sub_00EEF2A0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEF2A0.cpp` |
| `0x00EEF330` | `sub_00EEF330` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEF330.cpp` |
| `0x00EEF480` | `sub_00EEF480` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEF480.cpp` |
| `0x00EEF580` | `sub_00EEF580` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEF580.cpp` |
| `0x00EEF7E0` | `sub_00EEF7E0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEF7E0.cpp` |
| `0x00EEF900` | `sub_00EEF900` | `audio_dsp` | `audio_dsp` | 71 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EEF900.cpp` |
| `0x00EEFDF0` | `sub_00EEFDF0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EEFDF0.cpp` |
| `0x00EEFE00` | `sub_00EEFE00` | `audio_dsp` | `audio_dsp` | 40 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EEFE00.cpp` |
| `0x00EF0070` | `sub_00EF0070` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0070.cpp` |
| `0x00EF0090` | `sub_00EF0090` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0090.cpp` |
| `0x00EF0490` | `sub_00EF0490` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0490.cpp` |
| `0x00EF0600` | `sub_00EF0600` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0600.cpp` |
| `0x00EF0700` | `sub_00EF0700` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0700.cpp` |
| `0x00EF07E0` | `sub_00EF07E0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF07E0.cpp` |
| `0x00EF0920` | `sub_00EF0920` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0920.cpp` |
| `0x00EF0A50` | `sub_00EF0A50` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0A50.cpp` |
| `0x00EF0BC0` | `sub_00EF0BC0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0BC0.cpp` |
| `0x00EF0CA0` | `sub_00EF0CA0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0CA0.cpp` |
| `0x00EF0D80` | `sub_00EF0D80` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0D80.cpp` |
| `0x00EF0EC0` | `sub_00EF0EC0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF0EC0.cpp` |
| `0x00EF1080` | `sub_00EF1080` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF1080.cpp` |
| `0x00EF1210` | `sub_00EF1210` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF1210.cpp` |
| `0x00EF1220` | `sub_00EF1220` | `audio_dsp` | `audio_dsp` | 44 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF1220.cpp` |
| `0x00EF1430` | `sub_00EF1430` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF1430.cpp` |
| `0x00EF1610` | `sub_00EF1610` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF1610.cpp` |
| `0x00EF3990` | `sub_00EF3990` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF3990.cpp` |
| `0x00EF39C0` | `sub_00EF39C0` | `audio_dsp` | `audio_dsp` | 41 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EF39C0.cpp` |
| `0x00EF4CE0` | `sub_00EF4CE0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF4CE0.cpp` |
| `0x00EF5110` | `sub_00EF5110` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5110.cpp` |
| `0x00EF5220` | `sub_00EF5220` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5220.cpp` |
| `0x00EF5410` | `sub_00EF5410` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5410.cpp` |
| `0x00EF5530` | `sub_00EF5530` | `audio_dsp` | `audio_dsp` | 11 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EF5530.cpp` |
| `0x00EF5540` | `sub_00EF5540` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5540.cpp` |
| `0x00EF5B70` | `sub_00EF5B70` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5B70.cpp` |
| `0x00EF5C80` | `sub_00EF5C80` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF5C80.cpp` |
| `0x00EF62C0` | `sub_00EF62C0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF62C0.cpp` |
| `0x00EF6300` | `sub_00EF6300` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF6300.cpp` |
| `0x00EF6830` | `sub_00EF6830` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF6830.cpp` |
| `0x00EF6870` | `sub_00EF6870` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF6870.cpp` |
| `0x00EF6A60` | `sub_00EF6A60` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF6A60.cpp` |
| `0x00EF6D00` | `sub_00EF6D00` | `audio_dsp` | `audio_dsp` | 11 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00EF6D00.cpp` |
| `0x00EF6D30` | `sub_00EF6D30` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF6D30.cpp` |
| `0x00EF71F0` | `sub_00EF71F0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF71F0.cpp` |
| `0x00EF7410` | `sub_00EF7410` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF7410.cpp` |
| `0x00EF7420` | `sub_00EF7420` | `audio_dsp` | `audio_dsp` | 30 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF7420.cpp` |
| `0x00EF7D20` | `sub_00EF7D20` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF7D20.cpp` |
| `0x00EF7D70` | `sub_00EF7D70` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EF7D70.cpp` |
| `0x00EF87D0` | `sub_00EF87D0` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF87D0.cpp` |
| `0x00EF8B40` | `sub_00EF8B40` | `audio_dsp` | `audio_dsp` | 50 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF8B40.cpp` |
| `0x00EF95B0` | `sub_00EF95B0` | `audio_dsp` | `audio_dsp` | 39 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF95B0.cpp` |
| `0x00EF9C90` | `sub_00EF9C90` | `audio_dsp` | `audio_dsp` | 39 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EF9C90.cpp` |
| `0x00EFA480` | `sub_00EFA480` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00EFA480.cpp` |
| `0x00EFB080` | `sub_00EFB080` | `audio_dsp` | `audio_dsp` | 39 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EFB080.cpp` |
| `0x00EFB160` | `sub_00EFB160` | `audio_dsp` | `audio_dsp` | 39 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EFB160.cpp` |
| `0x00EFF930` | `sub_00EFF930` | `audio_dsp` | `audio_dsp` | 52 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00EFF930.cpp` |
| `0x00F02F10` | `sub_00F02F10` | `audio_dsp` | `audio_dsp` | 11 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F02F10.cpp` |
| `0x00F02F20` | `sub_00F02F20` | `audio_dsp` | `audio_dsp` | 11 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F02F20.cpp` |
| `0x00F02FC0` | `sub_00F02FC0` | `audio_dsp` | `audio_dsp` | 36 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F02FC0.cpp` |
| `0x00F0B5C0` | `sub_00F0B5C0` | `audio_dsp` | `audio_dsp` | 14 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F0B5C0.cpp` |
| `0x00F0D070` | `sub_00F0D070` | `audio_dsp` | `audio_dsp` | 51 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F0D070.cpp` |
| `0x00F0D470` | `sub_00F0D470` | `audio_dsp` | `unassigned` | 8 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F0D470.cpp` |
| `0x00F0EE70` | `sub_00F0EE70` | `audio_dsp` | `audio_dsp` | 55 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F0EE70.cpp` |
| `0x00F0F240` | `sub_00F0F240` | `audio_dsp` | `audio_dsp` | 57 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F0F240.cpp` |
| `0x00F103F0` | `sub_00F103F0` | `audio_dsp` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F103F0.cpp` |
| `0x00F10410` | `sub_00F10410` | `audio_dsp` | `audio_dsp` | 120 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F10410.cpp` |
| `0x00F10550` | `sub_00F10550` | `audio_dsp` | `audio_dsp` | 33 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F10550.cpp` |
| `0x00F10630` | `sub_00F10630` | `audio_dsp` | `audio_dsp` | 33 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F10630.cpp` |
| `0x00F10790` | `sub_00F10790` | `audio_dsp` | `audio_dsp` | 33 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F10790.cpp` |
| `0x00F10DB0` | `sub_00F10DB0` | `audio_dsp` | `unassigned` | 72 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F10DB0.cpp` |
| `0x00F16560` | `sub_00F16560` | `audio_dsp` | `audio_dsp` | 139 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F16560.cpp` |
| `0x00F165F0` | `sub_00F165F0` | `audio_dsp` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F165F0.cpp` |
| `0x00F17780` | `sub_00F17780` | `audio_dsp` | `audio_dsp` | 43 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F17780.cpp` |
| `0x00F17980` | `sub_00F17980` | `audio_dsp` | `audio_dsp` | 52 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F17980.cpp` |
| `0x00F17A00` | `sub_00F17A00` | `audio_dsp` | `audio_dsp` | 52 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F17A00.cpp` |
| `0x00F17A80` | `sub_00F17A80` | `audio_dsp` | `audio_dsp` | 52 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F17A80.cpp` |
| `0x00F17AC0` | `sub_00F17AC0` | `audio_dsp` | `audio_dsp` | 63 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F17AC0.cpp` |
| `0x00F1D800` | `sub_00F1D800` | `audio_dsp` | `unassigned` | 17 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F1D800.cpp` |
| `0x00F1D820` | `sub_00F1D820` | `audio_dsp` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F1D820.cpp` |
| `0x00F1D850` | `sub_00F1D850` | `audio_dsp` | `audio_dsp` | 14 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F1D850.cpp` |
| `0x00F1F6A0` | `sub_00F1F6A0` | `audio_dsp` | `audio_dsp` | 38 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F1F6A0.cpp` |
| `0x00F1F770` | `sub_00F1F770` | `audio_dsp` | `audio_dsp` | 30 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F1F770.cpp` |
| `0x00F1FE20` | `sub_00F1FE20` | `audio_dsp` | `unassigned` | 35 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F1FE20.cpp` |
| `0x00F20010` | `sub_00F20010` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20010.cpp` |
| `0x00F20360` | `sub_00F20360` | `audio_dsp` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20360.cpp` |
| `0x00F20390` | `sub_00F20390` | `audio_dsp` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20390.cpp` |
| `0x00F20B20` | `sub_00F20B20` | `audio_dsp` | `audio_dsp` | 24 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F20B20.cpp` |
| `0x00F20B40` | `sub_00F20B40` | `audio_dsp` | `audio_dsp` | 28 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F20B40.cpp` |
| `0x00F20C10` | `sub_00F20C10` | `audio_dsp` | `unassigned` | 7 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20C10.cpp` |
| `0x00F20C20` | `sub_00F20C20` | `audio_dsp` | `unassigned` | 4 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20C20.cpp` |
| `0x00F20C30` | `sub_00F20C30` | `audio_dsp` | `unassigned` | 20 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F20C30.cpp` |
| `0x00F20C50` | `sub_00F20C50` | `audio_dsp` | `unassigned` | 19 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F20C50.cpp` |
| `0x00F20CE0` | `sub_00F20CE0` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F20CE0.cpp` |
| `0x00F20EC0` | `sub_00F20EC0` | `audio_dsp` | `unassigned` | 23 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F20EC0.cpp` |
| `0x00F21280` | `sub_00F21280` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F21280.cpp` |
| `0x00F21860` | `sub_00F21860` | `audio_dsp` | `unassigned` | 39 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F21860.cpp` |
| `0x00F21AC0` | `sub_00F21AC0` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F21AC0.cpp` |
| `0x00F21D20` | `sub_00F21D20` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F21D20.cpp` |
| `0x00F22020` | `sub_00F22020` | `audio_dsp` | `unassigned` | 38 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F22020.cpp` |
| `0x00F22440` | `sub_00F22440` | `audio_dsp` | `unassigned` | 29 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F22440.cpp` |
| `0x00F22F30` | `sub_00F22F30` | `audio_dsp` | `audio_dsp` | 14 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F22F30.cpp` |
| `0x00F29ED0` | `sub_00F29ED0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F29ED0.cpp` |
| `0x00F2A510` | `sub_00F2A510` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2A510.cpp` |
| `0x00F2A580` | `sub_00F2A580` | `audio_dsp` | `audio_dsp` | 45 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2A580.cpp` |
| `0x00F2A900` | `sub_00F2A900` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2A900.cpp` |
| `0x00F2BAB0` | `sub_00F2BAB0` | `audio_dsp` | `unassigned` | 26 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2BAB0.cpp` |
| `0x00F2BAF0` | `sub_00F2BAF0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2BAF0.cpp` |
| `0x00F2BFE0` | `sub_00F2BFE0` | `audio_dsp` | `audio_dsp` | 53 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2BFE0.cpp` |
| `0x00F2C560` | `sub_00F2C560` | `audio_dsp` | `unassigned` | 30 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2C560.cpp` |
| `0x00F2C610` | `sub_00F2C610` | `audio_dsp` | `audio_dsp` | 94 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2C610.cpp` |
| `0x00F2C800` | `sub_00F2C800` | `audio_dsp` | `audio_dsp` | 20 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2C800.cpp` |
| `0x00F2C820` | `sub_00F2C820` | `audio_dsp` | `unassigned` | 10 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2C820.cpp` |
| `0x00F2CB30` | `sub_00F2CB30` | `audio_dsp` | `audio_dsp` | 14 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2CB30.cpp` |
| `0x00F2CB70` | `sub_00F2CB70` | `audio_dsp` | `unassigned` | 5 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2CB70.cpp` |
| `0x00F2CB80` | `sub_00F2CB80` | `audio_dsp` | `audio_dsp` | 16 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F2CB80.cpp` |
| `0x00F2CC70` | `sub_00F2CC70` | `audio_dsp` | `audio_dsp` | 28 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2CC70.cpp` |
| `0x00F2D770` | `sub_00F2D770` | `audio_dsp` | `audio_dsp` | 10 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F2D770.cpp` |
| `0x00F2E0E0` | `sub_00F2E0E0` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2E0E0.cpp` |
| `0x00F2FD60` | `sub_00F2FD60` | `audio_dsp` | `unassigned` | 36 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F2FD60.cpp` |
| `0x00F301F0` | `sub_00F301F0` | `audio_dsp` | `unassigned` | 15 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F301F0.cpp` |
| `0x00F30200` | `sub_00F30200` | `audio_dsp` | `audio_dsp` | 11 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F30200.cpp` |
| `0x00F3A8E0` | `sub_00F3A8E0` | `audio_dsp` | `audio_dsp` | 24 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F3A8E0.cpp` |
| `0x00F3B060` | `sub_00F3B060` | `audio_dsp` | `audio_dsp` | 26 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F3B060.cpp` |
| `0x00F44060` | `sub_00F44060` | `audio_dsp` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F44060.cpp` |
| `0x00F48480` | `sub_00F48480` | `audio_dsp` | `unassigned` | 32 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F48480.cpp` |
| `0x00F49E00` | `sub_00F49E00` | `audio_dsp` | `unassigned` | 14 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F49E00.cpp` |
| `0x00F4A010` | `sub_00F4A010` | `audio_dsp` | `audio_dsp` | 23 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F4A010.cpp` |
| `0x00F4A030` | `sub_00F4A030` | `audio_dsp` | `audio_dsp` | 36 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A030.cpp` |
| `0x00F4A1D0` | `sub_00F4A1D0` | `audio_dsp` | `audio_dsp` | 39 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A1D0.cpp` |
| `0x00F4A2E0` | `sub_00F4A2E0` | `audio_dsp` | `audio_dsp` | 34 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A2E0.cpp` |
| `0x00F4A340` | `sub_00F4A340` | `audio_dsp` | `audio_dsp` | 25 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A340.cpp` |
| `0x00F4A3D0` | `sub_00F4A3D0` | `audio_dsp` | `audio_dsp` | 19 | `PURE C++` | `MATCH` | `src/audio_dsp/sub_00F4A3D0.cpp` |
| `0x00F4A4E0` | `sub_00F4A4E0` | `audio_dsp` | `audio_dsp` | 46 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A4E0.cpp` |
| `0x00F4A510` | `sub_00F4A510` | `audio_dsp` | `audio_dsp` | 46 | `BARRIER` | `MATCH` | `src/audio_dsp/sub_00F4A510.cpp` |
| `0x00F4A600` | `sub_00F4A600` | `lua_runtime` | `lua_runtime` | 25 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4A600.cpp` |
| `0x00F4AC60` | `sub_00F4AC60` | `lua_runtime` | `lua_runtime` | 9 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4AC60.cpp` |
| `0x00F4AD60` | `sub_00F4AD60` | `lua_runtime` | `unassigned` | 16 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F4AD60.cpp` |
| `0x00F4BED0` | `sub_00F4BED0` | `lua_runtime` | `lua_runtime` | 24 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4BED0.cpp` |
| `0x00F4C940` | `sub_00F4C940` | `lua_runtime` | `lua_runtime` | 26 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4C940.cpp` |
| `0x00F4E990` | `sub_00F4E990` | `lua_runtime` | `lua_runtime` | 22 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4E990.cpp` |
| `0x00F4E9B0` | `sub_00F4E9B0` | `lua_runtime` | `lua_runtime` | 14 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4E9B0.cpp` |
| `0x00F4E9C0` | `sub_00F4E9C0` | `lua_runtime` | `lua_runtime` | 40 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4E9C0.cpp` |
| `0x00F4EA60` | `sub_00F4EA60` | `lua_runtime` | `lua_runtime` | 26 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F4EA60.cpp` |
| `0x00F4EB80` | `sub_00F4EB80` | `lua_runtime` | `lua_runtime` | 13 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4EB80.cpp` |
| `0x00F4EB90` | `sub_00F4EB90` | `lua_runtime` | `unassigned` | 14 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F4EB90.cpp` |
| `0x00F4EC10` | `sub_00F4EC10` | `lua_runtime` | `lua_runtime` | 27 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4EC10.cpp` |
| `0x00F4ED10` | `sub_00F4ED10` | `lua_runtime` | `lua_runtime` | 21 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4ED10.cpp` |
| `0x00F4ED40` | `sub_00F4ED40` | `lua_runtime` | `lua_runtime` | 15 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4ED40.cpp` |
| `0x00F4ED80` | `sub_00F4ED80` | `lua_runtime` | `lua_runtime` | 15 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4ED80.cpp` |
| `0x00F4F0C0` | `sub_00F4F0C0` | `lua_runtime` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F4F0C0.cpp` |
| `0x00F4F110` | `sub_00F4F110` | `lua_runtime` | `lua_runtime` | 24 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4F110.cpp` |
| `0x00F4F260` | `sub_00F4F260` | `lua_runtime` | `lua_runtime` | 42 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F4F260.cpp` |
| `0x00F4F2B0` | `sub_00F4F2B0` | `lua_runtime` | `unassigned` | 17 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F4F2B0.cpp` |
| `0x00F4F560` | `sub_00F4F560` | `lua_runtime` | `unassigned` | 12 | `BARRIER` | `MATCH` | `src/unassigned/sub_00F4F560.cpp` |
| `0x00F4FB20` | `sub_00F4FB20` | `lua_runtime` | `lua_runtime` | 24 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F4FB20.cpp` |
| `0x00F55F50` | `sub_00F55F50` | `lua_runtime` | `lua_runtime` | 39 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F55F50.cpp` |
| `0x00F57E30` | `sub_00F57E30` | `lua_runtime` | `lua_runtime` | 17 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F57E30.cpp` |
| `0x00F57E50` | `sub_00F57E50` | `lua_runtime` | `lua_runtime` | 17 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F57E50.cpp` |
| `0x00F59250` | `sub_00F59250` | `lua_runtime` | `lua_runtime` | 52 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F59250.cpp` |
| `0x00F5AFA0` | `sub_00F5AFA0` | `lua_runtime` | `lua_runtime` | 64 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F5AFA0.cpp` |
| `0x00F5BD20` | `sub_00F5BD20` | `lua_runtime` | `lua_runtime` | 36 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F5BD20.cpp` |
| `0x00F5BD50` | `sub_00F5BD50` | `lua_runtime` | `unassigned` | 46 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F5BD50.cpp` |
| `0x00F5CF10` | `sub_00F5CF10` | `lua_runtime` | `lua_runtime` | 38 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F5CF10.cpp` |
| `0x00F5D090` | `sub_00F5D090` | `lua_runtime` | `lua_runtime` | 38 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F5D090.cpp` |
| `0x00F5EDF0` | `sub_00F5EDF0` | `lua_runtime` | `lua_runtime` | 38 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F5EDF0.cpp` |
| `0x00F5EE20` | `sub_00F5EE20` | `lua_runtime` | `lua_runtime` | 57 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F5EE20.cpp` |
| `0x00F5F7F0` | `sub_00F5F7F0` | `lua_runtime` | `lua_runtime` | 38 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F5F7F0.cpp` |
| `0x00F5FFA0` | `sub_00F5FFA0` | `lua_runtime` | `lua_runtime` | 31 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F5FFA0.cpp` |
| `0x00F605F0` | `sub_00F605F0` | `lua_runtime` | `unassigned` | 21 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F605F0.cpp` |
| `0x00F60F70` | `sub_00F60F70` | `lua_runtime` | `lua_runtime` | 61 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F60F70.cpp` |
| `0x00F61660` | `sub_00F61660` | `lua_runtime` | `lua_runtime` | 22 | `BARRIER` | `MATCH` | `src/lua_runtime/sub_00F61660.cpp` |
| `0x00F61720` | `sub_00F61720` | `lua_runtime` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F61720.cpp` |
| `0x00F61870` | `sub_00F61870` | `lua_runtime` | `lua_runtime` | 49 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F61870.cpp` |
| `0x00F626F0` | `sub_00F626F0` | `lua_runtime` | `unassigned` | 3 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F626F0.cpp` |
| `0x00F66AC0` | `sub_00F66AC0` | `lua_runtime` | `lua_runtime` | 18 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F66AC0.cpp` |
| `0x00F66F10` | `sub_00F66F10` | `lua_runtime` | `unassigned` | 25 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F66F10.cpp` |
| `0x00F672A0` | `sub_00F672A0` | `lua_runtime` | `lua_runtime` | 11 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F672A0.cpp` |
| `0x00F67C10` | `sub_00F67C10` | `lua_runtime` | `lua_runtime` | 35 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F67C10.cpp` |
| `0x00F68050` | `sub_00F68050` | `lua_runtime` | `lua_runtime` | 34 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F68050.cpp` |
| `0x00F69350` | `sub_00F69350` | `lua_runtime` | `lua_runtime` | 32 | `PURE C++` | `MATCH` | `src/lua_runtime/sub_00F69350.cpp` |
| `0x00F6DED0` | `sub_00F6DED0` | `crt_stl` | `crt_stl` | 17 | `BARRIER` | `MATCH` | `src/crt_stl/sub_00F6DED0.cpp` |
| `0x00F6F780` | `sub_00F6F780` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F6F780.cpp` |
| `0x00F6F790` | `sub_00F6F790` | `crt_stl` | `crt_stl` | 34 | `BARRIER` | `MATCH` | `src/crt_stl/sub_00F6F790.cpp` |
| `0x00F6F7C0` | `sub_00F6F7C0` | `crt_stl` | `crt_stl` | 31 | `BARRIER` | `MATCH` | `src/crt_stl/sub_00F6F7C0.cpp` |
| `0x00F73150` | `sub_00F73150` | `crt_stl` | `crt_stl` | 21 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F73150.cpp` |
| `0x00F74500` | `sub_00F74500` | `crt_stl` | `crt_stl` | 19 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F74500.cpp` |
| `0x00F75CC0` | `sub_00F75CC0` | `crt_stl` | `crt_stl` | 26 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F75CC0.cpp` |
| `0x00F75CE0` | `sub_00F75CE0` | `crt_stl` | `crt_stl` | 105 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F75CE0.cpp` |
| `0x00F781A0` | `sub_00F781A0` | `crt_stl` | `unassigned` | 40 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F781A0.cpp` |
| `0x00F786A0` | `sub_00F786A0` | `crt_stl` | `unassigned` | 11 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F786A0.cpp` |
| `0x00F786B0` | `sub_00F786B0` | `crt_stl` | `crt_stl` | 40 | `BARRIER` | `MATCH` | `src/crt_stl/sub_00F786B0.cpp` |
| `0x00F78B70` | `sub_00F78B70` | `crt_stl` | `unassigned` | 53 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F78B70.cpp` |
| `0x00F79B30` | `sub_00F79B30` | `crt_stl` | `unassigned` | 18 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F79B30.cpp` |
| `0x00F7A350` | `sub_00F7A350` | `crt_stl` | `crt_stl` | 16 | `BARRIER` | `MATCH` | `src/crt_stl/sub_00F7A350.cpp` |
| `0x00F7A520` | `sub_00F7A520` | `crt_stl` | `crt_stl` | 27 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7A520.cpp` |
| `0x00F7CCDC` | `sub_00F7CCDC` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7CCDC.cpp` |
| `0x00F7CCE2` | `sub_00F7CCE2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7CCE2.cpp` |
| `0x00F7CCE8` | `sub_00F7CCE8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7CCE8.cpp` |
| `0x00F7D7C0` | `sub_00F7D7C0` | `crt_stl` | `crt_stl` | 43 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7D7C0.cpp` |
| `0x00F7DF6A` | `sub_00F7DF6A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7DF6A.cpp` |
| `0x00F7E293` | `sub_00F7E293` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E293.cpp` |
| `0x00F7E460` | `sub_00F7E460` | `crt_stl` | `crt_stl` | 21 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7E460.cpp` |
| `0x00F7E8A6` | `sub_00F7E8A6` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E8A6.cpp` |
| `0x00F7E8B2` | `sub_00F7E8B2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E8B2.cpp` |
| `0x00F7E8B8` | `sub_00F7E8B8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E8B8.cpp` |
| `0x00F7E8BE` | `sub_00F7E8BE` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E8BE.cpp` |
| `0x00F7E8C4` | `sub_00F7E8C4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E8C4.cpp` |
| `0x00F7E998` | `sub_00F7E998` | `crt_stl` | `unassigned` | 9 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7E998.cpp` |
| `0x00F7EDD8` | `sub_00F7EDD8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EDD8.cpp` |
| `0x00F7EDDE` | `sub_00F7EDDE` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EDDE.cpp` |
| `0x00F7EDE4` | `sub_00F7EDE4` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EDE4.cpp` |
| `0x00F7EDEA` | `sub_00F7EDEA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EDEA.cpp` |
| `0x00F7EDF0` | `sub_00F7EDF0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EDF0.cpp` |
| `0x00F7EDF6` | `sub_00F7EDF6` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EDF6.cpp` |
| `0x00F7EE4C` | `sub_00F7EE4C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EE4C.cpp` |
| `0x00F7EE8C` | `sub_00F7EE8C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EE8C.cpp` |
| `0x00F7EE92` | `sub_00F7EE92` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EE92.cpp` |
| `0x00F7EE98` | `sub_00F7EE98` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EE98.cpp` |
| `0x00F7EE9E` | `sub_00F7EE9E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EE9E.cpp` |
| `0x00F7EEA4` | `sub_00F7EEA4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EEA4.cpp` |
| `0x00F7EEAA` | `sub_00F7EEAA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EEAA.cpp` |
| `0x00F7EEB0` | `sub_00F7EEB0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EEB0.cpp` |
| `0x00F7EEB6` | `sub_00F7EEB6` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EEB6.cpp` |
| `0x00F7EEBC` | `sub_00F7EEBC` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EEBC.cpp` |
| `0x00F7EEC2` | `sub_00F7EEC2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EEC2.cpp` |
| `0x00F7EEC8` | `sub_00F7EEC8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EEC8.cpp` |
| `0x00F7EECE` | `sub_00F7EECE` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EECE.cpp` |
| `0x00F7EED4` | `sub_00F7EED4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EED4.cpp` |
| `0x00F7EFB0` | `sub_00F7EFB0` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7EFB0.cpp` |
| `0x00F7EFE0` | `sub_00F7EFE0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7EFE0.cpp` |
| `0x00F7F012` | `sub_00F7F012` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F012.cpp` |
| `0x00F7F01E` | `sub_00F7F01E` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F01E.cpp` |
| `0x00F7F024` | `sub_00F7F024` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F024.cpp` |
| `0x00F7F02A` | `sub_00F7F02A` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F02A.cpp` |
| `0x00F7F030` | `sub_00F7F030` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F030.cpp` |
| `0x00F7F036` | `sub_00F7F036` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F036.cpp` |
| `0x00F7F03C` | `sub_00F7F03C` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F03C.cpp` |
| `0x00F7F042` | `sub_00F7F042` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F042.cpp` |
| `0x00F7F048` | `sub_00F7F048` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F048.cpp` |
| `0x00F7F04E` | `sub_00F7F04E` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F04E.cpp` |
| `0x00F7F054` | `sub_00F7F054` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F054.cpp` |
| `0x00F7F05A` | `sub_00F7F05A` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F05A.cpp` |
| `0x00F7F060` | `sub_00F7F060` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F060.cpp` |
| `0x00F7F371` | `sub_00F7F371` | `crt_stl` | `crt_stl` | 10 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F371.cpp` |
| `0x00F7F37C` | `sub_00F7F37C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F37C.cpp` |
| `0x00F7F382` | `sub_00F7F382` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F382.cpp` |
| `0x00F7F388` | `sub_00F7F388` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F388.cpp` |
| `0x00F7F39E` | `sub_00F7F39E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F39E.cpp` |
| `0x00F7F3A4` | `sub_00F7F3A4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F3A4.cpp` |
| `0x00F7F3AA` | `sub_00F7F3AA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F3AA.cpp` |
| `0x00F7F5AA` | `sub_00F7F5AA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F5AA.cpp` |
| `0x00F7F5FC` | `sub_00F7F5FC` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F5FC.cpp` |
| `0x00F7F78C` | `sub_00F7F78C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F78C.cpp` |
| `0x00F7F792` | `sub_00F7F792` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F792.cpp` |
| `0x00F7F95C` | `sub_00F7F95C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F95C.cpp` |
| `0x00F7F968` | `sub_00F7F968` | `crt_stl` | `crt_stl` | 6 | `PURE C++` | `MATCH` | `src/crt_stl/sub_00F7F968.cpp` |
| `0x00F7F974` | `sub_00F7F974` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F974.cpp` |
| `0x00F7F97A` | `sub_00F7F97A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F97A.cpp` |
| `0x00F7F980` | `sub_00F7F980` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F980.cpp` |
| `0x00F7F986` | `sub_00F7F986` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F986.cpp` |
| `0x00F7F98C` | `sub_00F7F98C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F98C.cpp` |
| `0x00F7F992` | `sub_00F7F992` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F992.cpp` |
| `0x00F7F998` | `sub_00F7F998` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F998.cpp` |
| `0x00F7F99E` | `sub_00F7F99E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F99E.cpp` |
| `0x00F7F9A4` | `sub_00F7F9A4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9A4.cpp` |
| `0x00F7F9AA` | `sub_00F7F9AA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9AA.cpp` |
| `0x00F7F9B0` | `sub_00F7F9B0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9B0.cpp` |
| `0x00F7F9B6` | `sub_00F7F9B6` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9B6.cpp` |
| `0x00F7F9BC` | `sub_00F7F9BC` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9BC.cpp` |
| `0x00F7F9C2` | `sub_00F7F9C2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9C2.cpp` |
| `0x00F7F9C8` | `sub_00F7F9C8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9C8.cpp` |
| `0x00F7F9CE` | `sub_00F7F9CE` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9CE.cpp` |
| `0x00F7F9D4` | `sub_00F7F9D4` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9D4.cpp` |
| `0x00F7F9DA` | `sub_00F7F9DA` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9DA.cpp` |
| `0x00F7F9E0` | `sub_00F7F9E0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9E0.cpp` |
| `0x00F7F9E6` | `sub_00F7F9E6` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9E6.cpp` |
| `0x00F7F9EC` | `sub_00F7F9EC` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9EC.cpp` |
| `0x00F7F9F2` | `sub_00F7F9F2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9F2.cpp` |
| `0x00F7F9F8` | `sub_00F7F9F8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9F8.cpp` |
| `0x00F7F9FE` | `sub_00F7F9FE` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7F9FE.cpp` |
| `0x00F7FA04` | `sub_00F7FA04` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA04.cpp` |
| `0x00F7FA0A` | `sub_00F7FA0A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA0A.cpp` |
| `0x00F7FA10` | `sub_00F7FA10` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA10.cpp` |
| `0x00F7FA16` | `sub_00F7FA16` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA16.cpp` |
| `0x00F7FA1C` | `sub_00F7FA1C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA1C.cpp` |
| `0x00F7FA22` | `sub_00F7FA22` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA22.cpp` |
| `0x00F7FA28` | `sub_00F7FA28` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA28.cpp` |
| `0x00F7FA2E` | `sub_00F7FA2E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA2E.cpp` |
| `0x00F7FA34` | `sub_00F7FA34` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA34.cpp` |
| `0x00F7FA3A` | `sub_00F7FA3A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA3A.cpp` |
| `0x00F7FA40` | `sub_00F7FA40` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA40.cpp` |
| `0x00F7FA46` | `sub_00F7FA46` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA46.cpp` |
| `0x00F7FA4C` | `sub_00F7FA4C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA4C.cpp` |
| `0x00F7FA52` | `sub_00F7FA52` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA52.cpp` |
| `0x00F7FA58` | `sub_00F7FA58` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA58.cpp` |
| `0x00F7FA5E` | `sub_00F7FA5E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA5E.cpp` |
| `0x00F7FA64` | `sub_00F7FA64` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA64.cpp` |
| `0x00F7FA6A` | `sub_00F7FA6A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA6A.cpp` |
| `0x00F7FA70` | `sub_00F7FA70` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA70.cpp` |
| `0x00F7FA76` | `sub_00F7FA76` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA76.cpp` |
| `0x00F7FA7C` | `sub_00F7FA7C` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA7C.cpp` |
| `0x00F7FA82` | `sub_00F7FA82` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA82.cpp` |
| `0x00F7FA88` | `sub_00F7FA88` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA88.cpp` |
| `0x00F7FA8E` | `sub_00F7FA8E` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA8E.cpp` |
| `0x00F7FA94` | `sub_00F7FA94` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA94.cpp` |
| `0x00F7FA9A` | `sub_00F7FA9A` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FA9A.cpp` |
| `0x00F7FAA0` | `sub_00F7FAA0` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FAA0.cpp` |
| `0x00F7FAA6` | `sub_00F7FAA6` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FAA6.cpp` |
| `0x00F7FAAC` | `sub_00F7FAAC` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FAAC.cpp` |
| `0x00F7FAB2` | `sub_00F7FAB2` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FAB2.cpp` |
| `0x00F7FAB8` | `sub_00F7FAB8` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FAB8.cpp` |
| `0x00F7FABE` | `sub_00F7FABE` | `crt_stl` | `unassigned` | 6 | `PURE C++` | `MATCH` | `src/unassigned/sub_00F7FABE.cpp` |

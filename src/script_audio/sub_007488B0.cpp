// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_007479A0(void*, unsigned);

extern "C" unsigned __stdcall sub_007488B0(unsigned a1) {
    unsigned res = sub_004E3F90(0xEE0u, 0x1003054u, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_007479A0((void*)res, a1);
}

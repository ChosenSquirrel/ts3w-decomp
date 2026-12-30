// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00409780(void*);

extern "C" unsigned __cdecl sub_00409B20(void) {
    unsigned res = sub_004E3F90(0x60u, 0xF98CA0u, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_00409780((void*)res);
}

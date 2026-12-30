extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_0040FD60(void*);

extern "C" unsigned __cdecl sub_00409AF0(void) {
    unsigned res = sub_004E3F90(0x198u, 0xF98CA0u, 0, 0, 0, 0);
    if (res == 0) return 0;
    return sub_0040FD60((void*)res);
}

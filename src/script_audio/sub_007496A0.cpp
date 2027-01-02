// compiler: msvc8
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_007496A0(void* p) {
    typedef void (__thiscall *Set)(void*, unsigned*);
    unsigned* value = sub_004E3F90(4, 0xFDE6D8, 0, 0, 0, 0);
    if (value) {
        *value = 0x1003D68;
    } else {
        value = 0;
    }
    (*(Set**)p)[18](p, value);
}

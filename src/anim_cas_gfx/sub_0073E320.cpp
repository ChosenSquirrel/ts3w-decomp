// compiler: msvc8
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_0073E320(void* p) {
    typedef void (__thiscall *Set)(void*, unsigned*);
    unsigned* value = sub_004E3F90(4, 0xFDE6D8, 0, 0, 0, 0);
    if (value) {
        *value = 0xFFF944;
    } else {
        value = 0;
    }
    (*(Set**)p)[18](p, value);
}

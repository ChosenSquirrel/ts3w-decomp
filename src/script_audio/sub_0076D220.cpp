// compiler: msvc8
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_0076D220(void* p) {
    typedef void (__thiscall *Set)(void*, unsigned*);
    unsigned* value = sub_004E3F90(8, 0xFDE6D8, 0, 0, 0, 0);
    if (value) {
        *value = 0x1007E48;
        value[1] = 0x1007CAC;
    } else {
        value = 0;
    }
    (*(Set**)p)[18](p, value);
}

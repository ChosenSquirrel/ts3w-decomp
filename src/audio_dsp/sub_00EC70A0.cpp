// compiler: msvc8
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00EC5110();

extern "C" void __cdecl sub_00EC70A0(void* p) {
    typedef void (__thiscall *Set)(void*, unsigned*, unsigned);
    unsigned* value = sub_004E3F90(12, 0x10F4770, 0, 0, 0, 0);
    if (value) {
        value[1] = 0;
        value[0] = 0x10F4754;
        value[2] = (unsigned)p;
    } else {
        value = 0;
    }
    reinterpret_cast<Set>(&sub_00EC5110)(p, value, 0x28D6E03);
}

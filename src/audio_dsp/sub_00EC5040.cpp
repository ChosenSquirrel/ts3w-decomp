// compiler: msvc8
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00EC5110();

extern "C" bool __cdecl sub_00EC5040(void* p) {
    typedef void (__thiscall *Set)(void*, unsigned*, unsigned);
    unsigned* value = sub_004E3F90(8, 0x10F3CB0, 0, 0, 0, 0);
    if (value) {
        value[0] = 0x10F3C94;
        value[1] = 0;
    } else {
        value = 0;
    }
    reinterpret_cast<Set>(&sub_00EC5110)(p, value, 0x28D869F);
    return true;
}

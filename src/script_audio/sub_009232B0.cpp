// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00922E70();

extern "C" void __cdecl sub_009232B0(void* p, unsigned a, unsigned b, unsigned c) {
    typedef void* (__thiscall *Init)(void*, unsigned, unsigned, unsigned);
    typedef void (__thiscall *Set)(void*, unsigned, void*);
    void* value = sub_004E3F90(132, 0x104218C, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_00922E70)(value, a, b, c);
    else
        value = 0;
    (*(Set**)p)[7](p, *(unsigned*)0x116B5F0, value);
}

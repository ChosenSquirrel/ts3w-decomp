// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00783940();

extern "C" void __cdecl sub_00783D90(void* p) {
    typedef void* (__thiscall *Init)(void*, unsigned);
    typedef void (__thiscall *Set)(void*, void*);
    void* value = sub_004E3F90(88, 0xFDE6D8, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_00783940)(value, 0x100EBE8);
    else
        value = 0;
    (*(Set**)p)[18](p, value);
}

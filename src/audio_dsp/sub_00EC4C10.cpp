// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00EC3C50();

extern "C" void __cdecl sub_00EC4C10(void* p) {
    typedef void* (__thiscall *Init)(void*);
    typedef void (__thiscall *Set)(void*, void*);
    void* value = sub_004E3F90(4, 0xFDE6D8, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_00EC3C50)(value);
    else
        value = 0;
    (*(Set**)p)[18](p, value);
}

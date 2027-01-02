// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00745D70();

extern "C" void __cdecl sub_00745E10(void* p) {
    typedef void* (__thiscall *Init)(void*);
    typedef void (__thiscall *Set)(void*, void*);
    void* value = sub_004E3F90(28, 0xFDE6D8, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_00745D70)(value);
    else
        value = 0;
    (*(Set**)p)[18](p, value);
}

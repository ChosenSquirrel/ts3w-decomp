// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_00CE6D10();

extern "C" void __cdecl sub_00CE7980(void* p) {
    typedef void* (__thiscall *Init)(void*);
    typedef void (__thiscall *Set)(void*, void*);
    void* value = sub_004E3F90(12, 0xFDE6D8, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_00CE6D10)(value);
    else
        value = 0;
    (*(Set**)p)[18](p, value);
}

// compiler: msvc8
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_0073C330();

extern "C" void __cdecl sub_0073C3D0(void* p) {
    typedef void* (__thiscall *Init)(void*);
    typedef void (__thiscall *Set)(void*, void*);
    void* value = sub_004E3F90(12, 0xFDE6D8, 0, 0, 0, 0);
    if (value)
        value = reinterpret_cast<Init>(&sub_0073C330)(value);
    else
        value = 0;
    (*(Set**)p)[18](p, value);
}

// compiler: msvc8
extern "C" void sub_00BE84F0();

extern "C" void __cdecl sub_00BEC850(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00BE84F0);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 32;
    }
}

// compiler: msvc8
extern "C" void sub_007D7720();

extern "C" void __cdecl sub_00C634D0(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007D7720);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 24;
    }
}

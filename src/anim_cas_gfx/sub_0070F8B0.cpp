// compiler: msvc8
extern "C" void sub_0070F7C0();

extern "C" void __cdecl sub_0070F8B0(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0070F7C0);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 128;
    }
}

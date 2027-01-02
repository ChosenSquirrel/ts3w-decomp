// compiler: msvc8
extern "C" void sub_008364D0();

extern "C" void __cdecl sub_00836580(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008364D0);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 36;
    }
}

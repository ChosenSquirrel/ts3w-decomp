// compiler: msvc8
extern "C" void sub_005E8C90();

extern "C" void __cdecl sub_005E9070(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005E8C90);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 104;
    }
}

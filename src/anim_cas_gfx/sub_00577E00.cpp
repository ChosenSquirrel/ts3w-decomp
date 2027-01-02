// compiler: msvc8
extern "C" void sub_00568C50();

extern "C" void __cdecl sub_00577E00(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00568C50);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 272;
    }
}

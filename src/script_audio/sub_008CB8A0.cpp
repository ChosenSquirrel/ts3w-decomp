// compiler: msvc8
extern "C" void sub_008CB610();

extern "C" void __cdecl sub_008CB8A0(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008CB610);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 96;
    }
}

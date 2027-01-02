// compiler: msvc8
extern "C" void sub_0057BC30();

extern "C" void __cdecl sub_0057BD60(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0057BC30);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 76;
    }
}

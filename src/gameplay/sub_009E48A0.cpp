// compiler: msvc8
extern "C" void sub_009E4660();

extern "C" void __cdecl sub_009E48A0(unsigned first, unsigned count, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_009E4660);
    unsigned dest = first;
    while (count > 0) {
        if (dest)
            copy((void*)dest, value);
        --count;
        dest += 1208;
    }
}

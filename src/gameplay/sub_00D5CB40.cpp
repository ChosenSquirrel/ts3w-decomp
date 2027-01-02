// compiler: msvc8
extern "C" void sub_005E8DC0();

extern "C" char* __cdecl sub_00D5CB40(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005E8DC0);
    while (last != first) {
        last -= 296;
        dest -= 296;
        copy(dest, last);
    }
    return dest;
}

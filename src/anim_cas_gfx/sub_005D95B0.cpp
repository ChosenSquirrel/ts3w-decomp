// compiler: msvc8
extern "C" void sub_005D9110();

extern "C" char* __cdecl sub_005D95B0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005D9110);
    while (last != first) {
        last -= 116;
        dest -= 116;
        copy(dest, last);
    }
    return dest;
}

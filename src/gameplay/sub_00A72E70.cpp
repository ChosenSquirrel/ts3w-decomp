// compiler: msvc8
extern "C" void sub_00A72D50();

extern "C" char* __cdecl sub_00A72E70(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A72D50);
    while (last != first) {
        last -= 16;
        dest -= 16;
        copy(dest, last);
    }
    return dest;
}

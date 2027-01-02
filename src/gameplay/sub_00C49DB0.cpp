// compiler: msvc8
extern "C" void sub_00C49C40();

extern "C" char* __cdecl sub_00C49DB0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C49C40);
    while (last != first) {
        last -= 224;
        dest -= 224;
        copy(dest, last);
    }
    return dest;
}

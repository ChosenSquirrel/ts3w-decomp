// compiler: msvc8
extern "C" void sub_00C7F040();

extern "C" char* __cdecl sub_00C7F280(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C7F040);
    while (last != first) {
        last -= 80;
        dest -= 80;
        copy(dest, last);
    }
    return dest;
}

// compiler: msvc8
extern "C" void sub_00A8B010();

extern "C" char* __cdecl sub_00A8B140(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A8B010);
    while (last != first) {
        last -= 124;
        dest -= 124;
        copy(dest, last);
    }
    return dest;
}

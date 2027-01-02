// compiler: msvc8
extern "C" void sub_0071C410();

extern "C" char* __cdecl sub_0071C690(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0071C410);
    while (last != first) {
        last -= 80;
        dest -= 80;
        copy(dest, last);
    }
    return dest;
}

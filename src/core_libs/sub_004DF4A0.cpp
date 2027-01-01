// compiler: msvc8
extern "C" bool __cdecl sub_004DF4A0(const wchar_t* a, const wchar_t* b) {
    while (*a == *b) {
        if (!*a)
            return true;
        ++a;
        ++b;
    }
    return false;
}

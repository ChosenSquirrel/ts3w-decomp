// compiler: msvc8
extern "C" unsigned __cdecl wcslen(const wchar_t*);
extern "C" unsigned __cdecl sub_007CFCC0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_007CFDA0(const wchar_t* text) {
    return sub_007CFCC0((unsigned)text, wcslen(text));
}

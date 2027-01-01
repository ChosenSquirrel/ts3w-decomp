// compiler: msvc8
extern "C" unsigned __cdecl wcslen(const wchar_t*);
extern "C" unsigned __cdecl sub_004AEB90(unsigned, unsigned);

extern "C" unsigned __cdecl sub_007CFE40(const wchar_t* text) {
    return sub_004AEB90((unsigned)text, wcslen(text));
}

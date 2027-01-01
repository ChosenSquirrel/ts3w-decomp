// compiler: msvc8
extern "C" __declspec(dllimport) double __cdecl wcstod(const wchar_t*, wchar_t**);

extern "C" double __cdecl sub_004F5520(const wchar_t* text) {
    return wcstod(text, 0);
}

// compiler: msvc8
extern "C" __declspec(dllimport) double __cdecl strtod(const char*, char**);

extern "C" double __cdecl sub_0044DA50(const char* text) {
    return strtod(text, 0);
}

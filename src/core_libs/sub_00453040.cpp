// compiler: msvc8
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);

extern "C" unsigned long __cdecl sub_00453040(const char* text) {
    return strtoul(text, 0, 10);
}

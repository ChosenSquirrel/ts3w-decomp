// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _wunlink(const wchar_t*);

extern "C" bool __cdecl sub_00F4F290(const wchar_t* path) {
    _wunlink(path);
    return false;
}

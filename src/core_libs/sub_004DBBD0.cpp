// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall DeleteFileW(const wchar_t*);

extern "C" unsigned __cdecl sub_004DBBD0(const wchar_t* path) {
    return DeleteFileW(path) != 0;
}

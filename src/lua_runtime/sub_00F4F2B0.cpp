// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesW(const wchar_t*, unsigned);

extern "C" int __cdecl sub_00F4F2B0(const wchar_t* path, unsigned flags) {
    return SetFileAttributesW(path, flags);
}

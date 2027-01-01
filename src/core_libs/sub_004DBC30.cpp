// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall CopyFileW(const wchar_t*, const wchar_t*, int);

extern "C" unsigned __cdecl sub_004DBC30(const wchar_t* from, const wchar_t* to, bool replace) {
    return CopyFileW(from, to, !replace) != 0;
}

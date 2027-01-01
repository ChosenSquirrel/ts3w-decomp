// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall MoveFileExW(const wchar_t*, const wchar_t*, unsigned);

extern "C" unsigned __cdecl sub_004DBF90(const wchar_t* from, const wchar_t* to) {
    return MoveFileExW(from, to, 3) != 0;
}

// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetFileAttributesW(const wchar_t*);
extern "C" __declspec(dllimport) int __stdcall MoveFileExW(const wchar_t*, const wchar_t*, unsigned);

extern "C" bool __cdecl sub_004DBBF0(const wchar_t* from, const wchar_t* to, bool replace) {
    if (!replace && to && *to) {
        unsigned flags = GetFileAttributesW(to);
        if (flags != 0xFFFFFFFF && !(flags & 16))
            return false;
    }
    return MoveFileExW(from, to, 3) != 0;
}

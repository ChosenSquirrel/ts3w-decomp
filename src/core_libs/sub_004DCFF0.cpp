// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetFileAttributesW(const wchar_t*);
extern "C" bool __cdecl sub_004DCD40(const wchar_t*);

extern "C" bool __cdecl sub_004DCFF0(const wchar_t* path) {
    if (path && *path) {
        unsigned flags = GetFileAttributesW(path);
        if (flags != 0xFFFFFFFF && (flags & 16))
            return true;
        return sub_004DCD40(path);
    }
    return false;
}

// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetFileAttributesW(const wchar_t*);

extern "C" bool __cdecl sub_004DBBA0(const wchar_t* path) {
    if (path && *path) {
        unsigned flags = GetFileAttributesW(path);
        return flags != 0xFFFFFFFF && (flags & 16) == 0;
    }
    return false;
}

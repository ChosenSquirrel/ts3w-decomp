// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetFileAttributesW(const wchar_t*);

extern "C" unsigned __cdecl sub_004DBCA0(const wchar_t* path) {
    unsigned flags = GetFileAttributesW(path);
    if (flags == 0xFFFFFFFF)
        return 0;
    unsigned result = 1;
    if (!(flags & 1))
        result |= 2;
    result |= 4;
    if (flags & 16)
        result |= 8;
    if (flags & 32)
        result |= 32;
    if (flags & 2)
        result |= 64;
    if (flags & 4)
        result |= 128;
    return result;
}

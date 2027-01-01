// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileW(const wchar_t*, void*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);

extern "C" unsigned __cdecl sub_004DBC60(const wchar_t* path) {
    unsigned data[148];
    unsigned result = 0xFFFFFFFF;
    void* handle = FindFirstFileW(path, data);
    if (handle != (void*)-1) {
        result = data[8];
        FindClose(handle);
    }
    return result;
}

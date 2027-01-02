// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall GetFileSizeEx(void*, __int64*);
extern "C" __declspec(dllimport) unsigned __stdcall GetLastError();

extern "C" unsigned __fastcall sub_004DB670(char* p) {
    void* handle = *(void**)(p + 4);
    __int64 size;
    if (handle != (void*)-1) {
        if (GetFileSizeEx(handle, &size))
            return (unsigned)size;
        *(unsigned*)(p + 0x224) = GetLastError();
    }
    return ~0u;
}

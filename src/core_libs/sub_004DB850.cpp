// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall ReadFile(void*, void*, unsigned, unsigned*, void*);
extern "C" __declspec(dllimport) unsigned __stdcall GetLastError();

extern "C" unsigned __fastcall sub_004DB850(char* p, int, void* buffer, unsigned size) {
    void* handle = *(void**)(p + 4);
    if (handle != (void*)-1) {
        if (ReadFile(handle, buffer, size, &size, 0))
            return size;
        *(unsigned*)(p + 0x224) = GetLastError();
    }
    return ~0u;
}

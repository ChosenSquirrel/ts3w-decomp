// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned, unsigned*, void*);
extern "C" __declspec(dllimport) unsigned __stdcall GetLastError();

extern "C" bool __fastcall sub_004DB8A0(char* p, int, const void* buffer, unsigned size) {
    void* handle = *(void**)(p + 4);
    if (handle != (void*)-1) {
        if (WriteFile(handle, buffer, size, &size, 0))
            return true;
        *(unsigned*)(p + 0x224) = GetLastError();
    }
    return false;
}

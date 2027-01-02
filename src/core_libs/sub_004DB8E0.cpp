// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
extern "C" __declspec(dllimport) unsigned __stdcall GetLastError();

extern "C" bool __fastcall sub_004DB8E0(char* p) {
    void* handle = *(void**)(p + 4);
    bool ok = false;
    if (handle != (void*)-1) {
        ok = FlushFileBuffers(handle) != 0;
        if (!ok)
            *(unsigned*)(p + 0x224) = GetLastError();
    }
    return ok;
}

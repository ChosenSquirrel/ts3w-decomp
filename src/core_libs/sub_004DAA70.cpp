// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) unsigned __stdcall WaitForSingleObject(void*, unsigned);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

extern "C" bool __fastcall sub_004DAA70(char* p) {
    bool closed = false;
    if (*(void**)(p + 0x224)) {
        p[0x240] = 0;
        SetEvent(*(void**)(p + 0x220));
        WaitForSingleObject(*(void**)(p + 0x224), ~0u);
        CloseHandle(*(void**)(p + 0x224));
        *(void**)(p + 0x224) = 0;
        closed = true;
    }
    return closed;
}

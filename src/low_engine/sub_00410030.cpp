// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, long*);
extern "C" __declspec(dllimport) int __stdcall FillRect(void*, const long*, void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);

extern "C" void __fastcall sub_00410030(char* p) {
    void* dc = GetDC(*(void**)(p + 0x70));
    if (dc) {
        long rect[4];
        GetClientRect(*(void**)(p + 0x70), rect);
        FillRect(dc, rect, *(void**)(p + 0x7C));
        ReleaseDC(*(void**)(p + 0x70), dc);
    }
}

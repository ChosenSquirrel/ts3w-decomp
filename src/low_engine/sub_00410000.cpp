// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const void*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);

extern "C" void __fastcall sub_00410000(char* p) {
    p[0x1C] = 1;
    if (!*(int*)(p + 0x20)) {
        InvalidateRect(*(void**)(p + 0x70), 0, 0);
        UpdateWindow(*(void**)(p + 0x70));
    }
}

// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateSolidBrush(unsigned);

extern "C" bool __fastcall sub_00410080(char* p, int, unsigned char red, unsigned char green, unsigned char blue) {
    void** brush = (void**)(p + 0x7C);
    if (*brush) {
        DeleteObject(*brush);
        *brush = 0;
    }
    *brush = CreateSolidBrush(red | (green << 8) | (blue << 16));
    return *brush != 0;
}

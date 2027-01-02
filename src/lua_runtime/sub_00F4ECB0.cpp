// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl fseek(void*, long, int);
extern "C" __declspec(dllimport) long __cdecl ftell(void*);

extern "C" long __fastcall sub_00F4ECB0(void** p) {
    if (p[1]) {
        int saved = fseek(p[1], 0, 1);
        fseek(p[1], 0, 2);
        long size = ftell(p[1]);
        fseek(p[1], saved, 0);
        return size;
    }
    return *(long*)((char*)p[0] + 0x20C);
}

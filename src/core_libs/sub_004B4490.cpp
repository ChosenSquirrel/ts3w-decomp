// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_004B4490(char** p, int, const char* first, const char* last) {
    unsigned length = last - first;
    unsigned capacity = length + 1;
    if (capacity > 1) {
        typedef char* (__thiscall *Allocate)(void*, unsigned, void*, void*);
        char* data = (*(Allocate**)p[3])[2](p[3], capacity, p[5], p[4]);
        p[0] = data;
        p[1] = data;
        p[2] = data + capacity;
    } else {
        p[0] = (char*)0x011C7E54;
        p[1] = (char*)0x011C7E54;
        p[2] = (char*)0x011C7E55;
    }
    char* out = p[0];
    memmove(out, first, length);
    p[1] = out + (last - first);
    *p[1] = 0;
}

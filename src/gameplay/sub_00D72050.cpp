// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00769350();

extern "C" void __fastcall sub_00D72050(char** p, int, const char* first, const char* last) {
    unsigned length = last - first;
    unsigned capacity = length + 1;
    if (capacity > 1) {
        typedef char* (__thiscall *Allocate)(void*, unsigned, unsigned);
        char* data = reinterpret_cast<Allocate>(&sub_00769350)(p + 3, capacity, 0);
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

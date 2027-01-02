// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00769350();

extern "C" int** __fastcall sub_00D78170(int** p, int, int** q) {
    typedef int* (__thiscall *Allocate)(void*, unsigned, unsigned);
    unsigned count = q[1] - q[0];
    p[3] = q[3];
    int* data = count ? reinterpret_cast<Allocate>(&sub_00769350)(p + 3, count * sizeof(int), 0) : 0;
    p[0] = data;
    p[1] = data;
    p[2] = data + count;
    int* end = q[1];
    int* begin = q[0];
    int* out = (int*)memmove(data, begin, (char*)end - (char*)begin);
    p[1] = out + (end - begin);
    return p;
}

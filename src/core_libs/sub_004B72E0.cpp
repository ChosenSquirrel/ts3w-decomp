// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_004B72E0(int** p, int, unsigned size) {
    typedef int* (__thiscall *Allocate)(void*, unsigned, void*, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    int* begin = p[0];
    if (size > (unsigned)(p[2] - begin)) {
        int* end = p[1];
        int* data = size ? (*(Allocate**)p[3])[2](p[3], size * sizeof(int), p[5], p[4]) : 0;
        memmove(data, begin, (char*)end - (char*)begin);
        if (p[0])
            (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(int));
        int count = p[1] - p[0];
        p[0] = data;
        p[1] = data + count;
        p[2] = data + size;
    }
}

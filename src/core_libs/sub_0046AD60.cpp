// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_006B5E70();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" int* __fastcall sub_0046AD60(int** p, int, int* first, int* last, int) {
    typedef int* (__thiscall *Copy)(int**, unsigned, int*, int*);
    unsigned count = last - first;
    if (count > (unsigned)(p[2] - p[0])) {
        int* data = reinterpret_cast<Copy>(&sub_006B5E70)(p, count, first, last);
        if (p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = data;
        p[2] = data + count;
        p[1] = data + count;
        return p[1];
    } else if (count <= (unsigned)(p[1] - p[0])) {
        int* out = (int*)memmove(p[0], first, (char*)last - (char*)first);
        p[1] = out + count;
        return p[1];
    } else {
        int* mid = first + (p[1] - p[0]);
        memmove(p[0], first, (char*)mid - (char*)first);
        int* out = (int*)memmove(p[1], mid, (char*)last - (char*)mid);
        p[1] = out + (last - mid);
        return p[1];
    }
}

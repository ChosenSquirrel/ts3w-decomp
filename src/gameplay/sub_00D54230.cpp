// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_005E6960();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __int64* __fastcall sub_00D54230(__int64** p, int, __int64* first, __int64* last, int) {
    typedef __int64* (__thiscall *Copy)(__int64**, unsigned, __int64*, __int64*);
    unsigned count = last - first;
    if (count > (unsigned)(p[2] - p[0])) {
        __int64* data = reinterpret_cast<Copy>(&sub_005E6960)(p, count, first, last);
        if (p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = data;
        p[2] = data + count;
        p[1] = data + count;
        return p[1];
    } else if (count <= (unsigned)(p[1] - p[0])) {
        __int64* out = (__int64*)memmove(p[0], first, (char*)last - (char*)first);
        p[1] = out + count;
        return p[1];
    } else {
        __int64* mid = first + (p[1] - p[0]);
        memmove(p[0], first, (char*)mid - (char*)first);
        __int64* out = (__int64*)memmove(p[1], mid, (char*)last - (char*)mid);
        p[1] = out + (last - mid);
        return p[1];
    }
}

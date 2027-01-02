// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00F61300();

extern "C" unsigned** __fastcall sub_00F61410(unsigned** p, int, const char* src, unsigned count) {
    typedef void (__thiscall *Grow)(unsigned**, unsigned);
    unsigned size = (*p)[0] + count;
    if (size > (*p)[1])
        reinterpret_cast<Grow>(&sub_00F61300)(p, size + (*p)[1]);
    memmove((char*)(*p + 2) + (*p)[0], src, count);
    (*p)[0] = size;
    ((char*)(*p + 2))[size] = 0;
    return p;
}

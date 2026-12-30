extern "C" void __thiscall sub_0088A910(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0088A9F0(void* p, unsigned int a) {
    sub_0088A910(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

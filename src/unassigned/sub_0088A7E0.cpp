extern "C" void __thiscall sub_0088A730(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0088A7E0(void* p, unsigned int a) {
    sub_0088A730(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

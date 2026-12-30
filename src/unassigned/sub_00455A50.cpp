extern "C" void __thiscall sub_004DB9D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00455A50(void* p, unsigned int a) {
    sub_004DB9D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

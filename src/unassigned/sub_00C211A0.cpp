extern "C" void __thiscall sub_00C20E30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C211A0(void* p, unsigned int a) {
    sub_00C20E30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

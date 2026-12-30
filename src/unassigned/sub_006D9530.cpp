extern "C" void __thiscall sub_0070D070(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006D9530(void* p, unsigned int a) {
    sub_0070D070(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

extern "C" void __thiscall sub_0097E930(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0097EAD0(void* p, unsigned int a) {
    sub_0097E930(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

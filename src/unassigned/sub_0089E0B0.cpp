extern "C" void __thiscall sub_0089D830(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0089E0B0(void* p, unsigned int a) {
    sub_0089D830(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

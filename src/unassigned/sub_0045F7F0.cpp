extern "C" void __thiscall sub_0045F5C0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0045F7F0(void* p, unsigned int a) {
    sub_0045F5C0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

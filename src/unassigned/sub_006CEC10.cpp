extern "C" void __thiscall sub_006CE7A0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006CEC10(void* p, unsigned int a) {
    sub_006CE7A0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

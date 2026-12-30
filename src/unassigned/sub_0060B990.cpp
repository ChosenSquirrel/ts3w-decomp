extern "C" void __thiscall sub_0060B5B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0060B990(void* p, unsigned int a) {
    sub_0060B5B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

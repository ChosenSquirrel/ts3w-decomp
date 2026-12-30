extern "C" void __thiscall sub_00859890(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0085A260(void* p, unsigned int a) {
    sub_00859890(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

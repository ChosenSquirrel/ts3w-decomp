extern "C" void __thiscall sub_0056E580(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0056E7A0(void* p, unsigned int a) {
    sub_0056E580(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

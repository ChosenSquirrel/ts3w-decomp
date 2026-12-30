extern "C" void __thiscall sub_007DB860(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007DBAD0(void* p, unsigned int a) {
    sub_007DB860(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

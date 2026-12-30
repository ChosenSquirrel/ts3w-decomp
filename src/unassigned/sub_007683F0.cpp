extern "C" void __thiscall sub_00768300(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007683F0(void* p, unsigned int a) {
    sub_00768300(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

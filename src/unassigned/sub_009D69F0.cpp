extern "C" void __thiscall sub_009D6800(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009D69F0(void* p, unsigned int a) {
    sub_009D6800(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

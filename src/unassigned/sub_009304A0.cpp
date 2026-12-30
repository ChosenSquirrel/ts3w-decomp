extern "C" void __thiscall sub_009302F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009304A0(void* p, unsigned int a) {
    sub_009302F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

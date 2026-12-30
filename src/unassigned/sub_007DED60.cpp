extern "C" void __thiscall sub_007DE710(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007DED60(void* p, unsigned int a) {
    sub_007DE710(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

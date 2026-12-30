extern "C" void __thiscall sub_006DE750(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006DE7C0(void* p, unsigned int a) {
    sub_006DE750(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

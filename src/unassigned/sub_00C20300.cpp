extern "C" void __thiscall sub_006F9910(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C20300(void* p, unsigned int a) {
    sub_006F9910(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

extern "C" void __thiscall sub_004B4560(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004B47F0(void* p, unsigned int a) {
    sub_004B4560(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

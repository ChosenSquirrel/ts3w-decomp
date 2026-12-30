extern "C" void __thiscall sub_00D0E900(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D0E980(void* p, unsigned int a) {
    sub_00D0E900(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

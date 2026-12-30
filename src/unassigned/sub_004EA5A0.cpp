extern "C" void __thiscall sub_004EA380(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004EA5A0(void* p, unsigned int a) {
    sub_004EA380(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

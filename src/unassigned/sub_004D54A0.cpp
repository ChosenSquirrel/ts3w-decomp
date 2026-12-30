extern "C" void __thiscall sub_004D5380(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004D54A0(void* p, unsigned int a) {
    sub_004D5380(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

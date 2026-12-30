extern "C" void __thiscall sub_0057B980(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0057BC10(void* p, unsigned int a) {
    sub_0057B980(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

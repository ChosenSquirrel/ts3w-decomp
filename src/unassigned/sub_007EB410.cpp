extern "C" void __thiscall sub_007EAF60(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007EB410(void* p, unsigned int a) {
    sub_007EAF60(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

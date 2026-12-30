extern "C" void __thiscall sub_006B1700(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006B1B90(void* p, unsigned int a) {
    sub_006B1700(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

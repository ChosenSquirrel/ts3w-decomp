extern "C" void __thiscall sub_00CD6E30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CD7380(void* p, unsigned int a) {
    sub_00CD6E30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

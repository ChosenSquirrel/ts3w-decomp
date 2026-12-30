extern "C" void __thiscall sub_009D8460(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009D8790(void* p, unsigned int a) {
    sub_009D8460(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

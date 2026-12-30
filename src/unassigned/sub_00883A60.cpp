extern "C" void __thiscall sub_00883790(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00883A60(void* p, unsigned int a) {
    sub_00883790(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

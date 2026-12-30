extern "C" void __thiscall sub_00964200(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00967790(void* p, unsigned int a) {
    sub_00964200(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

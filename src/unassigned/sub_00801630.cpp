extern "C" void __thiscall sub_00800C10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00801630(void* p, unsigned int a) {
    sub_00800C10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

extern "C" void __thiscall sub_00A72410(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00A72620(void* p, unsigned int a) {
    sub_00A72410(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

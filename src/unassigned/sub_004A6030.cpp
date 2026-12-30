extern "C" void __thiscall sub_004A5620(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_004A6030(void* p, unsigned int a) {
    sub_004A5620(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}

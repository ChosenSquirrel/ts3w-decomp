extern "C" void __thiscall sub_0055DF80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0055E320(void* p, unsigned int a) {
    sub_0055DF80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

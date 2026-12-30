extern "C" void __thiscall sub_009F0D80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009F1290(void* p, unsigned int a) {
    sub_009F0D80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

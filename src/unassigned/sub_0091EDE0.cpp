extern "C" void __thiscall sub_0091ED80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0091EDE0(void* p, unsigned int a) {
    sub_0091ED80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

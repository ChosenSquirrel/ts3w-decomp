extern "C" void __thiscall sub_0087FD00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0087FD70(void* p, unsigned int a) {
    sub_0087FD00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

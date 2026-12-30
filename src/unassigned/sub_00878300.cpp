extern "C" void __thiscall sub_00876F40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00878300(void* p, unsigned int a) {
    sub_00876F40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

extern "C" void __thiscall sub_0045C200(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0045C400(void* p, unsigned int a) {
    sub_0045C200(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

extern "C" void __thiscall sub_0075D640(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00760350(void* p, unsigned int a) {
    sub_0075D640(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}

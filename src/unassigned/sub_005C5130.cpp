extern "C" void __thiscall sub_005C5050(char*);

extern "C" char* __thiscall sub_005C5130(char* p) {
    sub_005C5050(p);
    *(unsigned int*)p = 0xFE2F4C;
    return p;
}

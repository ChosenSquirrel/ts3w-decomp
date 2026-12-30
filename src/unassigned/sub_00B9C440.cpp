extern "C" void __thiscall sub_00B9F760(char*);

extern "C" char* __thiscall sub_00B9C440(char* p) {
    sub_00B9F760(p);
    *(unsigned int*)p = 0x1070500;
    *(unsigned int*)(p + 0x8) = 0x10702AC;
    return p;
}

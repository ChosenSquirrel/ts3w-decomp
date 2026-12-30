extern "C" void __thiscall sub_00549BF0(char*);

extern "C" char* __thiscall sub_0054A460(char* p) {
    sub_00549BF0(p);
    *(unsigned int*)p = 0xFC0E60;
    *(unsigned int*)(p + 0x98) = 0x0;
    return p;
}

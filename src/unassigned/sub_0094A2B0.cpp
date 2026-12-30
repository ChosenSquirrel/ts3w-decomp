extern "C" void __thiscall sub_0094A030(char*);

extern "C" void __thiscall sub_0094A2B0(char* p, int x) {
    *(int*)(p + 0x50) = x;
    sub_0094A030(p);
}

extern "C" void __thiscall sub_00505620(char*);

extern "C" void __thiscall sub_005057F0(char* p, int x) {
    *(int*)(p + 0x6C) = x;
    sub_00505620(p);
}

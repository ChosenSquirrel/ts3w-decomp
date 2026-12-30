extern "C" void __thiscall sub_007EAEA0(char*);

extern "C" void __thiscall sub_00AB1790(char* p, int x) {
    *(int*)(p + 0xC) = x;
    sub_007EAEA0(p);
}

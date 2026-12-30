extern "C" void __thiscall sub_005827B0(char*);

extern "C" void __thiscall sub_00582820(char* p) {
    if (__builtin_expect(!p[16], 1)) {
        p[16] = 1;
        sub_005827B0(p);
    }
}

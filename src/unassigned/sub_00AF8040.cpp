extern "C" __attribute__((target("tune=slm"))) unsigned int* __thiscall sub_00AF8040(unsigned int* p) {
    __asm__("" : "+a"(p));
    ++*p;
    return p;
}

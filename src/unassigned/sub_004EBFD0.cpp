extern "C" char* __thiscall sub_004EBFD0(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 0) = 0xFB9018u;
    *(volatile unsigned*)(p + 4) = q;
    return p;
}

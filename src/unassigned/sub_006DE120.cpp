extern "C" char* __thiscall sub_006DE120(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 0) = q;
    return p;
}

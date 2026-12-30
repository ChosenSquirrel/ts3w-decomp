extern "C" __attribute__((minsize)) unsigned char __thiscall sub_008AB500(const unsigned char* p) {
    unsigned char x = p[208];
    __asm__("" : "+a"(x));
    x >>= 3;
    __asm__("" : "+a"(x));
    return x & 1;
}

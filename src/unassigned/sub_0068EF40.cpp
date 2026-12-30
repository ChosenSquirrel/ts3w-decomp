extern "C" __attribute__((minsize)) unsigned char __thiscall sub_0068EF40(const unsigned char* p) {
    unsigned char x = p[192];
    __asm__("" : "+a"(x));
    x >>= 2;
    __asm__("" : "+a"(x));
    return x & 1;
}

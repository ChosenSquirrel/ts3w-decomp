extern "C" void __thiscall sub_00C89500(char*);

extern "C" float __thiscall sub_00C899D0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    if ((q[44] & 16) != 0)
        sub_00C89500(p);
    return *(float*)(q + 40);
}

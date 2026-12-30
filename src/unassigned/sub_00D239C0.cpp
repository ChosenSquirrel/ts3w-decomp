extern "C" void __thiscall sub_00D238E0(char*);

extern "C" int __thiscall sub_00D239C0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00D238E0(p);
    *(int*)(q + 88) = *(int*)(q + 84);
    return 0;
}

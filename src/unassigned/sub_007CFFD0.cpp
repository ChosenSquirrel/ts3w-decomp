extern "C" void __thiscall sub_007CFED0(char*);
extern "C" void __thiscall sub_004F08D0(char*);

extern "C" void __thiscall sub_007CFFD0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1017B00;
    sub_007CFED0(p);
    sub_004F08D0(q);
}

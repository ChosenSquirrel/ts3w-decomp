extern "C" void __thiscall sub_00C0BB60(char*);
extern "C" void __thiscall sub_00C0DC60(char*);

extern "C" bool __thiscall sub_00C0DD40(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00C0BB60(p);
    sub_00C0DC60(q);
    return true;
}

extern "C" void __thiscall sub_00C876E0(char*);

extern "C" char* __thiscall sub_00C87C00(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00C876E0(q + 8);
    return q;
}

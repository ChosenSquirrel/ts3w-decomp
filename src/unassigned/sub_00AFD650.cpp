extern "C" void __thiscall sub_00AFD430(char*);
extern "C" void __thiscall sub_00AFD430(char*);

extern "C" char* __thiscall sub_00AFD650(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00AFD430(p);
    sub_00AFD430(q + 64);
    return q;
}

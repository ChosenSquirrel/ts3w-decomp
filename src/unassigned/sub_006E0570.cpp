extern "C" void __thiscall sub_00AFB8D0(char*, int);

extern "C" bool __thiscall sub_006E0570(char* p, int x) {
    __asm__("" : "+a"(x));
    sub_00AFB8D0(p, x);
    return true;
}

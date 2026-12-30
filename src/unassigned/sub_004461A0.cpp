extern "C" void __cdecl sub_004E3F70(int);

extern "C" bool __thiscall sub_004461A0(char* p, int x) {
    __asm__("" : "+a"(x));
    sub_004E3F70(x);
    return true;
}

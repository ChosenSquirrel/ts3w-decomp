extern "C" unsigned __thiscall sub_009C1BB0(char*);
extern "C" unsigned __thiscall sub_009CD880(char*);
extern "C" unsigned __thiscall sub_009BFEE0(char*);
extern "C" unsigned __thiscall sub_009BF130(char*);
extern "C" unsigned __thiscall sub_009B15F0(char*);
extern "C" unsigned __thiscall sub_009A7510(char*);
extern "C" unsigned __thiscall sub_009834E0(char*);
extern "C" unsigned __thiscall sub_009AFC40(char*);
extern "C" unsigned __thiscall sub_009C12B0(char*);
extern "C" unsigned __thiscall sub_009D7420(char*);
extern "C" unsigned __thiscall sub_009BF8F0(char*);

extern "C" void __thiscall sub_009B15A0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_009C1BB0(a);
    sub_009CD880(p);
    sub_009BFEE0(p);
    sub_009BF130(p);
    sub_009B15F0(p);
    sub_009A7510(p);
    sub_009834E0(p);
    sub_009AFC40(p);
    sub_009C12B0(p);
    sub_009D7420(p);
    sub_009BF8F0(p);
}

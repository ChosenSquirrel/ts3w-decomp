extern "C" void __thiscall sub_00ED7170(void*);
extern "C" void __thiscall sub_00EDB580(void*);
extern "C" void __thiscall sub_00ED7190(void*);

extern "C" unsigned __cdecl sub_00F02FC0(void) {
    unsigned val = *(const unsigned*)0x011FFC28u;
    sub_00ED7170((void*)val);
    unsigned res = *(const unsigned*)0x0120B260u;
    sub_00EDB580((void*)res);
    sub_00ED7190((void*)val);
    return 0;
}

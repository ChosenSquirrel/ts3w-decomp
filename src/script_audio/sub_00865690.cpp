extern "C" void __thiscall sub_00ED7170(void*);

extern "C" unsigned __thiscall sub_00865690(char* self) {
    unsigned val = *(const unsigned*)0x011FFC28u;
    unsigned res = 0;
    if (val != 0) {
        sub_00ED7170((void*)val);
    }
    return (unsigned)self;
}

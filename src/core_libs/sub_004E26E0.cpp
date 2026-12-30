extern "C" void __thiscall sub_004E26E0(char* self) {
    if ((*(const unsigned*)self) != 0) {
        unsigned val = *(const unsigned*)self;
        using Fn = void (__stdcall*)(unsigned);
        (*(Fn*)0x00F95398u)(*(const unsigned*)self);
    }
}

// compiler: msvc8
extern "C" void sub_004F59E0();
extern "C" char dat_00FB96B4[];

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
};

extern "C" Stream* __fastcall sub_004F6030(Stream* self, int, unsigned arg) {
    typedef void (__thiscall *Init)(Stream*, unsigned);
    self->f8 = 0;
    self->fA = 0;
    self->vft = dat_00FB96B4;
    reinterpret_cast<Init>(&sub_004F59E0)(self, arg);
    return self;
}

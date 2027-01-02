// compiler: msvc8
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" void __cdecl _ReadWriteBarrier();
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" void sub_00893740();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_0102EC04[];
extern "C" char dat_0102EBF4[];
extern "C" char dat_0102AA48[];
extern "C" char dat_0102CAD4[];
extern "C" char dat_0102AA44[];
extern "C" char dat_0102AA40[];
extern "C" void* dat_011D9860;
extern "C" long volatile dat_011CDCF8;

struct Obj {
    void* vft0;
    unsigned f4;
    void* vft8;
    unsigned fC;
    unsigned f10;
    void* vft14;
    void* vft18;
};

extern "C" Obj* __fastcall sub_0088E510(Obj* self, int, unsigned flags) {
    typedef void (__thiscall *BaseDtor)(Obj*);
    self->vft18 = dat_0102EC04;
    _ReadWriteBarrier();
    self->vft18 = dat_0102EBF4;
    dat_011D9860 = 0;
    self->vft0 = dat_0102AA48;
    self->vft8 = dat_0102CAD4;
    self->vft14 = dat_0102AA44;
    _ReadWriteBarrier();
    self->vft14 = dat_0102AA40;
    _InterlockedDecrement(&dat_011CDCF8);
    reinterpret_cast<BaseDtor>(&sub_00893740)(self);
    if (flags & 1)
        sub_004E3F70(self);
    return self;
}

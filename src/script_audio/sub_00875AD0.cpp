// compiler: msvc8
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)

extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_0102AA40[];
extern "C" long volatile dat_011CDCF8;

struct Obj {
    void* vft;
};

extern "C" Obj* __fastcall sub_00875AD0(Obj* self, int, unsigned flags) {
    self->vft = dat_0102AA40;
    _InterlockedDecrement(&dat_011CDCF8);
    if (flags & 1)
        sub_004E3F70(self);
    return self;
}

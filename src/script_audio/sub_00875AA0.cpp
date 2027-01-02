// compiler: msvc8
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)

extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_0102AA3C[];
extern "C" long volatile dat_011CDCF0;

struct Obj {
    void* vft;
};

extern "C" Obj* __fastcall sub_00875AA0(Obj* self, int, unsigned flags) {
    self->vft = dat_0102AA3C;
    _InterlockedDecrement(&dat_011CDCF0);
    if (flags & 1)
        sub_004E3F70(self);
    return self;
}

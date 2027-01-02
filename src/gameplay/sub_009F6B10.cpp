// compiler: msvc8
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)

extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_01055B98[];
extern "C" long volatile dat_011CDCE8;

struct Obj {
    void* vft;
};

extern "C" Obj* __fastcall sub_009F6B10(Obj* self, int, unsigned flags) {
    self->vft = dat_01055B98;
    _InterlockedDecrement(&dat_011CDCE8);
    if (flags & 1)
        sub_004E3F70(self);
    return self;
}

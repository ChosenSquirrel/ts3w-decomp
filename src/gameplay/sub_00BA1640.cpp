// compiler: msvc8
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)

extern "C" void sub_00BA0EC0();
extern "C" char dat_010708B8[];
extern "C" char dat_010702AC[];

struct IDel {
    virtual void dtor(int) = 0;
};

struct RefObj {
    void* vft;
    long volatile refCount;
};

struct Obj {
    void* vft0;
    unsigned pad4;
    void* vft8;
    unsigned padC[3];
    RefObj* ref;
    unsigned pad1C[2];
    IDel* child;
};

extern "C" void __fastcall sub_00BA1640(Obj* self) {
    typedef void (__thiscall *BaseDtor)(Obj*);
    self->vft0 = dat_010708B8;
    self->vft8 = dat_010702AC;
    if (self->child) {
        self->child->dtor(1);
        self->child = 0;
    }
    RefObj* r = self->ref;
    if (r) {
        self->ref = 0;
        long c = _InterlockedDecrement(&r->refCount);
        if (c == 0) {
            _InterlockedExchange(&r->refCount, 1);
            ((IDel*)r)->dtor(1);
        }
    }
    reinterpret_cast<BaseDtor>(&sub_00BA0EC0)(self);
}

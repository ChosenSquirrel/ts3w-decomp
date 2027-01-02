// compiler: msvc8 /arch:SSE
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)

extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void sub_0083E190();
extern "C" char dat_01023250[];
extern "C" char dat_0107396C[];
extern "C" char dat_010231E8[];
extern "C" char dat_010233C8[];

struct IDel {
    virtual void dtor(int) = 0;
};

struct Obj {
    void* vft;
    long volatile refCount;
    unsigned body[0x87];
    float val;
};

struct Holder {
    Obj* ptr;
    unsigned extra;
};

extern "C" bool __cdecl sub_0083FCB0(Holder* out, const unsigned* src) {
    typedef void (__thiscall *InitBody)(void*);
    out->extra = *src;
    Obj* p = (Obj*)sub_004E3F90(0x228, dat_01023250, 0, 0, 0, 0);
    if (p) {
        p->vft = dat_0107396C;
        _InterlockedExchange(&p->refCount, 0);
        p->vft = dat_010231E8;
        reinterpret_cast<InitBody>(&sub_0083E190)(p->body);
        p->val = 0.0f;
        p->vft = dat_010233C8;
    } else {
        p = 0;
    }
    Obj* old = out->ptr;
    if (p != old) {
        if (p)
            _InterlockedIncrement(&p->refCount);
        out->ptr = p;
        if (old) {
            long c = _InterlockedDecrement(&old->refCount);
            if (c == 0) {
                _InterlockedExchange(&old->refCount, 1);
                ((IDel*)old)->dtor(1);
            }
        }
    }
    return true;
}

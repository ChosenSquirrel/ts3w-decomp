// compiler: msvc8
extern "C" void __cdecl _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned __cdecl sub_007CFE70(const void*);
extern "C" void sub_006DB3B0();
extern "C" void sub_006DB480();
extern "C" void sub_006DB6E0();
extern "C" void sub_00687440();
extern "C" void sub_009DC510();
extern "C" void sub_007D3AF0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_00FFD0AC[];
extern "C" char dat_0115B920[];

struct IItem {
    virtual void addRef() = 0;
    virtual void release() = 0;
    unsigned pad[0x1B];
    unsigned char pad70[2];
    bool b72;
};

struct Obj {
    unsigned f0;
    unsigned f4;
    bool flag;
    IItem* cached;
};

struct Ctx1 {
    unsigned f0;
    unsigned f4;
    unsigned f8;
    unsigned fC;
    unsigned f10;
    unsigned f14;
    unsigned f18;
    unsigned f1C;
    void* f20;
    unsigned f24;
};

struct Ctx2 {
    Ctx1* pCtx1;
    unsigned f4;
    unsigned f8;
    unsigned fC;
    bool b10;
    unsigned f14;
    void* buckets;
    unsigned bucketCount;
    unsigned elemCount;
    unsigned padTail[4];
};

extern "C" bool __fastcall sub_00724B40(Obj* self, int, IItem* item, IItem** out, unsigned a2, unsigned a3) {
    typedef void (__thiscall *InitCtx2)(Ctx2*);
    typedef void (__thiscall *ProcTrue)(IItem*, IItem*, Ctx2*, unsigned);
    typedef bool (__thiscall *ProcFalse)(IItem*, IItem**, Ctx2*, unsigned);
    typedef void (__thiscall *FreeCtx2)(Ctx2*);
    typedef void (__thiscall *StoreCached)(IItem**, IItem*);
    typedef void (__thiscall *ClearHT)(void*, void*, unsigned);

    if (!self->flag) {
        if (self->cached) {
            _ReadWriteBarrier();
            IItem* c = self->cached;
            self->cached = 0;
            *out = c;
            return true;
        }
        *out = item;
        item->addRef();
        return true;
    }
    Ctx1 c1;
    c1.f10 = 0;
    c1.f14 = 0;
    c1.f18 = 0;
    c1.f1C = 0;
    c1.f4 = sub_007CFE70(dat_00FFD0AC);
    c1.f20 = dat_0115B920;
    c1.f24 = 1;
    c1.f0 = 1;
    Ctx2 c2;
    reinterpret_cast<InitCtx2>(&sub_006DB3B0)(&c2);
    c2.f4 = 1;
    c2.pCtx1 = &c1;
    c2.f8 = a2;
    c2.b10 = true;
    IItem* res = 0;
    if (item->b72) {
        item->addRef();
        res = item;
        reinterpret_cast<ProcTrue>(&sub_006DB480)(item, item, &c2, a3);
    } else {
        if (!reinterpret_cast<ProcFalse>(&sub_006DB6E0)(item, &res, &c2, a3)) {
            if (res)
                res->release();
            reinterpret_cast<FreeCtx2>(&sub_00687440)(&c2);
            return false;
        }
        reinterpret_cast<StoreCached>(&sub_009DC510)(&self->cached, item);
    }
    *out = res;
    res->addRef();
    if (res)
        res->release();
    reinterpret_cast<ClearHT>(&sub_007D3AF0)(&c2.f14, c2.buckets, c2.bucketCount);
    c2.elemCount = 0;
    if (c2.bucketCount > 1)
        sub_004E3F70(c2.buckets);
    return true;
}

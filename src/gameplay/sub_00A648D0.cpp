// compiler: msvc8
extern "C" void sub_00C93EB0();
extern "C" void sub_00C93BE0();
extern "C" void sub_006FDF20();
extern "C" void sub_00C93AD0();
extern "C" void sub_005BF390();
extern "C" void sub_005BE6B0();
extern "C" void sub_005BE6E0();
extern "C" void sub_005BFAB0();
extern "C" void sub_00D53DB0();
extern "C" void* __cdecl sub_004AFD20();
extern "C" void* __cdecl sub_00B319C0();
extern "C" void sub_00B35400();
extern "C" void sub_005BE9B0();
extern "C" void* __cdecl sub_00A5F9C0(void**);
extern "C" void sub_00AB2330();
extern "C" void sub_00AB2360();
extern "C" void sub_005AF160();
extern "C" void sub_005AAA90();
extern "C" void sub_007D3C90();
extern "C" char dat_01060B1C[];

struct Key {
    unsigned a;
    unsigned b;
    unsigned c;
    unsigned d;
};

struct Item {
    char* obj;
    unsigned f4;
    unsigned char flag;
    unsigned char pad[3];
};

struct ItemVec {
    Item* begin;
    Item* end;
    Item* cap;
    void* alloc;
};

struct OutStruct {
    unsigned f0;
    void** vecBegin;
    void** vecEnd;
    void** vecCap;
    void* vecAlloc;
    unsigned f14;
    Key k3;
    Key k1;
    Key k2;
};

extern "C" bool __cdecl sub_00A648D0(void* a0, void* a1, unsigned a2, OutStruct* out) {
    typedef unsigned (__thiscall *GetCount)(void*);
    typedef unsigned (__thiscall *FindIdx)(void*, unsigned);
    typedef void** (__thiscall *PutPtr)(void**);
    typedef void (__thiscall *GetItem)(void*, unsigned, void**);
    typedef bool (__thiscall *GetSub)(void*, void**);
    typedef bool (__thiscall *CheckFn)(void*);
    typedef bool (__thiscall *CollectFn)(void*, ItemVec*, int, int);
    typedef void (__thiscall *PushBack)(void***, Item*);
    typedef void (__thiscall *MakeKey)(void*, Key*, unsigned);
    typedef void (__thiscall *VoidFn)(void*);
    typedef void (__thiscall *RegFn)(void*, void*, int);
    typedef void (__thiscall *AddKey)(void*, Key*);
    typedef void* (__thiscall *QueryFn)(void*, unsigned);
    typedef void (__thiscall *SetSub)(OutStruct*, void**);
    typedef void (__thiscall *VecDtor)(ItemVec*);
    typedef void (__thiscall *VecClear)(void***);

    if (a1 && a0) {
        unsigned count = reinterpret_cast<GetCount>(&sub_00C93EB0)(a1);
        unsigned idx = count > 0 ? reinterpret_cast<FindIdx>(&sub_00C93BE0)(a1, a2) : 0;
        if (count > 0 && idx + 1 <= count && idx != 0xFFFFFFFF) {
            void* p1 = 0;
            reinterpret_cast<GetItem>(&sub_00C93AD0)(a1, idx, reinterpret_cast<PutPtr>(&sub_006FDF20)(&p1));
            void* p2 = 0;
            if (p1) {
                void* p1Obj = p1;
                if (!reinterpret_cast<GetSub>(&sub_005BF390)(p1Obj, reinterpret_cast<PutPtr>(&sub_006FDF20)(&p2))) {
                    if (p2) (*(VoidFn**)p2)[1](p2);
                    if (p1) (*(VoidFn**)p1)[1](p1);
                    return false;
                }
            }
            ItemVec vec;
            vec.begin = 0;
            vec.end = 0;
            vec.cap = 0;
            vec.alloc = dat_01060B1C;
            if (p2 &&
                reinterpret_cast<CheckFn>(&sub_005BE6B0)(p2) &&
                reinterpret_cast<CheckFn>(&sub_005BE6E0)(p2) &&
                reinterpret_cast<CollectFn>(&sub_005BFAB0)(p2, &vec, 1, 0)) {
                Key k1;
                k1.a = 0; k1.b = 0; k1.c = 0; k1.d = 0;
                Key k2;
                k2.a = 0; k2.b = 0; k2.c = 0; k2.d = 0;
                Item* it = vec.begin;
                Item* end = vec.end;
                for (; it != end; ++it) {
                    Key* srcKey = (Key*)(it->obj + 8);
                    reinterpret_cast<PushBack>(&sub_00D53DB0)(&out->vecBegin, it);
                    if (srcKey->c != 0x0341ACC9) {
                        if (it->flag)
                            k2 = *srcKey;
                        else
                            k1 = *srcKey;
                        if (k1.c && k2.c)
                            break;
                    }
                }
                void* resMgr = sub_004AFD20();
                if (k1.c) {
                    Key k3;
                    reinterpret_cast<MakeKey>(&sub_00B35400)(sub_00B319C0(), &k3, 0x044AE110);
                    *(Key*)((char*)p2 + 8) = k3;
                    reinterpret_cast<VoidFn>(&sub_005BE9B0)(p2);
                    void* mgr2 = sub_004AFD20();
                    (*(RegFn**)mgr2)[23](mgr2, sub_00A5F9C0(&p2), 1);
                    reinterpret_cast<AddKey>(&sub_00AB2330)(a0, &k1);
                    if (k2.c)
                        reinterpret_cast<AddKey>(&sub_00AB2330)(a0, &k2);
                    reinterpret_cast<AddKey>(&sub_00AB2360)(a0, &k3);
                    for (int i = (int)(out->vecEnd - out->vecBegin) - 1; i >= 0; --i) {
                        void* obj = out->vecBegin[i];
                        void* iface;
                        if (obj) {
                            (*(VoidFn**)obj)[0](obj);
                            iface = (*(QueryFn**)obj)[3](obj, 0x02269ED1);
                        } else {
                            iface = 0;
                        }
                        (*(RegFn**)resMgr)[23](resMgr, iface, 1);
                        if (obj)
                            (*(VoidFn**)obj)[1](obj);
                    }
                    reinterpret_cast<SetSub>(&sub_005AF160)(out, &p2);
                    out->k3 = k3;
                    out->k1 = k1;
                    out->k2 = k2;
                    reinterpret_cast<VecDtor>(&sub_005AAA90)(&vec);
                    if (p2) (*(VoidFn**)p2)[1](p2);
                    if (p1) (*(VoidFn**)p1)[1](p1);
                    return true;
                }
                reinterpret_cast<VecClear>(&sub_007D3C90)(&out->vecBegin);
            }
            reinterpret_cast<VecDtor>(&sub_005AAA90)(&vec);
            if (p2) (*(VoidFn**)p2)[1](p2);
            if (p1) (*(VoidFn**)p1)[1](p1);
        }
    }
    return false;
}

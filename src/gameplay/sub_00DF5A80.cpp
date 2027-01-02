// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00D8A8E0(void*, void*, void*, void*, void**, void*);
extern "C" char* __cdecl sub_00E520E0(void*, void*);
extern "C" void __cdecl sub_00D89B40(void*, void*, void**);
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);

extern "C" char* dat_011F150C;
extern "C" void* dat_011F1510;
extern "C" char* dat_011F1514;
extern "C" char* dat_011F1518;
extern "C" char* dat_011F151C;
extern "C" char* dat_011F1520;
extern "C" char* dat_011F1524;
extern "C" char* dat_011F1528;

union Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    int i;
    void* p;
};

typedef void (__cdecl *VirtVoid1)(char*, void**, void*, void*, void*);
typedef void (__cdecl *VirtVoid2)(char*, void**, void*, void*, void*, void*);
typedef void (__cdecl *VirtRet0)(char*, void**, void*, void*, void*);
typedef void (__cdecl *VirtRet1)(char*, void**, void*, void*, void*, void*);

extern "C" void __cdecl sub_00DF5A80(void*, void** exc, void* ctx, int* ret, char* self, void* a1) {
    Slot slots[4] = {};

    slots[0].p = self;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].p = *(void**)((char*)slots[0].p + 8);
    slots[1].p = a1;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    char* m0 = sub_00E520E0(dat_011F150C, slots[0].p);
    char* th0 = (char*)slots[0].p;
    char* kl0 = **(char***)th0;
    if ((*(unsigned char*)(kl0 + 0x14) & 8) && (*(unsigned*)(m0 + 0x44) & 0x400))
        th0 += 4;
    if (*(void**)(m0 + 0x28))
        reinterpret_cast<VirtRet1>(*(void**)(m0 + 0x28))(m0, exc, ctx, &slots[2], th0, slots[1].p);
    else
        sub_00D8A8E0(m0, th0, &slots[1], &slots[2], exc, ctx);
    if (*exc)
        return;
    slots[0] = slots[2];
    sub_00D89B40(slots[0].p, dat_011F1510, exc);
    if (*exc)
        return;
    void* loc = slots[0].p;
    if (!loc) {
        slots[0].p = self;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].p = *(void**)((char*)slots[0].p + 8);
        slots[1].p = a1;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        char* m1 = sub_00E520E0(dat_011F151C, slots[0].p);
        char* th1 = (char*)slots[0].p;
        char* kl1 = **(char***)th1;
        if ((*(unsigned char*)(kl1 + 0x14) & 8) && (*(unsigned*)(m1 + 0x44) & 0x400))
            th1 += 4;
        if (*(void**)(m1 + 0x28))
            reinterpret_cast<VirtRet1>(*(void**)(m1 + 0x28))(m1, exc, ctx, &slots[2], th1, slots[1].p);
        else
            sub_00D8A8E0(m1, th1, &slots[1], &slots[2], exc, ctx);
        if (*exc)
            return;
        slots[0] = slots[2];
        if (!slots[0].i) {
            void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011F1520 + 8) + 8)));
            sub_00D8A8E0(dat_011F1520, obj, 0, 0, exc, ctx);
            if (*exc)
                return;
            loc = obj;
            slots[0].p = self;
            if (!slots[0].p) {
                *exc = sub_00E770E0();
                return;
            }
            slots[0].p = *(void**)((char*)slots[0].p + 8);
            slots[1].p = a1;
            slots[2].p = loc;
            if (!slots[0].p) {
                *exc = sub_00E770E0();
                return;
            }
            char* m2 = sub_00E520E0(dat_011F1524, slots[0].p);
            char* th2 = (char*)slots[0].p;
            char* kl2 = **(char***)th2;
            if ((*(unsigned char*)(kl2 + 0x14) & 8) && (*(unsigned*)(m2 + 0x44) & 0x400))
                th2 += 4;
            if (*(void**)(m2 + 0x28))
                reinterpret_cast<VirtVoid2>(*(void**)(m2 + 0x28))(m2, exc, ctx, th2, slots[1].p, slots[2].p);
            else
                sub_00D8A8E0(m2, th2, &slots[1], 0, exc, ctx);
            if (*exc)
                return;
            slots[0].p = loc;
            slots[1].p = a1;
            if (!slots[0].p) {
                *exc = sub_00E770E0();
                return;
            }
            char* m3 = sub_00E520E0(dat_011F1528, slots[0].p);
            char* th3 = (char*)slots[0].p;
            char* kl3 = **(char***)th3;
            if ((*(unsigned char*)(kl3 + 0x14) & 8) && (*(unsigned*)(m3 + 0x44) & 0x400))
                th3 += 4;
            if (*(void**)(m3 + 0x28))
                reinterpret_cast<VirtVoid1>(*(void**)(m3 + 0x28))(m3, exc, ctx, th3, slots[1].p);
            else
                sub_00D8A8E0(m3, th3, &slots[1], 0, exc, ctx);
            if (*exc)
                return;
        }
    }
    slots[0].p = loc;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    slots[0].i = *(int*)((char*)slots[0].p + 0x20);
    slots[1].i = 0;
    if (slots[0].i < slots[1].i) {
        slots[0].p = loc;
        slots[1].p = self;
        if (!slots[1].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[1].p = *(void**)((char*)slots[1].p + 4);
        if (!slots[1].p) {
            *exc = sub_00E770E0();
            return;
        }
        char* m4 = sub_00E520E0(dat_011F1514, slots[1].p);
        char* th4 = (char*)slots[1].p;
        char* kl4 = **(char***)th4;
        if ((*(unsigned char*)(kl4 + 0x14) & 8) && (*(unsigned*)(m4 + 0x44) & 0x400))
            th4 += 4;
        if (*(void**)(m4 + 0x28))
            reinterpret_cast<VirtRet0>(*(void**)(m4 + 0x28))(m4, exc, ctx, &slots[2], th4);
        else
            sub_00D8A8E0(m4, th4, 0, &slots[2], exc, ctx);
        if (*exc)
            return;
        slots[1] = slots[2];
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        *(int*)((char*)slots[0].p + 0x20) = slots[1].i;
        slots[0].p = self;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        slots[0].p = *(void**)((char*)slots[0].p + 4);
        slots[1].p = loc;
        if (!slots[0].p) {
            *exc = sub_00E770E0();
            return;
        }
        char* m5 = sub_00E520E0(dat_011F1518, slots[0].p);
        char* th5 = (char*)slots[0].p;
        char* kl5 = **(char***)th5;
        if ((*(unsigned char*)(kl5 + 0x14) & 8) && (*(unsigned*)(m5 + 0x44) & 0x400))
            th5 += 4;
        if (*(void**)(m5 + 0x28))
            reinterpret_cast<VirtRet1>(*(void**)(m5 + 0x28))(m5, exc, ctx, &slots[2], th5, slots[1].p);
        else
            sub_00D8A8E0(m5, th5, &slots[1], &slots[2], exc, ctx);
        if (*exc)
            return;
        slots[0] = slots[2];
    }
    slots[0].p = loc;
    if (!slots[0].p) {
        *exc = sub_00E770E0();
        return;
    }
    *ret = *(int*)((char*)slots[0].p + 0x20);
}

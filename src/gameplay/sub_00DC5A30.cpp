// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00D8A8E0(void*, void*, void*, void*, void**, void*);
extern "C" char* __cdecl sub_00E520E0(void*, void*);

extern "C" char* dat_011EF454;
extern "C" char* dat_011EF458;
extern "C" char* dat_011EF45C;
extern "C" char* dat_011EF460;
extern "C" char* dat_011EF464;
extern "C" char* dat_011EF468;
extern "C" char* dat_011EF46C;
extern "C" char* dat_011EF470;
extern "C" char* dat_011EF474;
extern "C" char* dat_011EF478;
extern "C" char* dat_011EF47C;

union Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    int i;
    void* p;
};

typedef void (__cdecl *VirtFn0)(char*, void**, void*, void*, void*);
typedef void (__cdecl *VirtFn1)(char*, void**, void*, void*, void*, void*);

extern "C" void __cdecl sub_00DC5A30(void*, void** exc, void* ctx, void** ret, void*, void* a1, void* a2) {
    Slot slots[3] = {};
    slots[0].p = a1;
    if (a1) {
        slots[0].p = a1;
        char* m0 = sub_00E520E0(dat_011EF454, a1);
        char* th0 = (char*)slots[0].p;
        char* kl0 = **(char***)th0;
        if ((*(unsigned char*)(kl0 + 0x14) & 8) && (*(unsigned*)(m0 + 0x44) & 0x400))
            th0 += 4;
        if (*(void**)(m0 + 0x28))
            reinterpret_cast<VirtFn0>(*(void**)(m0 + 0x28))(m0, exc, ctx, &slots[1], th0);
        else
            sub_00D8A8E0(m0, th0, 0, &slots[1], exc, ctx);
        if (*exc)
            return;
        slots[0] = slots[1];
        void* v0 = slots[1].p;
        slots[0].p = a2;
        if (!a2) {
            *exc = sub_00E770E0();
            return;
        }
        char* m1 = sub_00E520E0(dat_011EF458, a2);
        char* th1 = (char*)slots[0].p;
        char* kl1 = **(char***)th1;
        if ((*(unsigned char*)(kl1 + 0x14) & 8) && (*(unsigned*)(m1 + 0x44) & 0x400))
            th1 += 4;
        if (*(void**)(m1 + 0x28))
            reinterpret_cast<VirtFn0>(*(void**)(m1 + 0x28))(m1, exc, ctx, &slots[1], th1);
        else
            sub_00D8A8E0(m1, th1, 0, &slots[1], exc, ctx);
        if (*exc)
            return;
        slots[0] = slots[1];
        if (slots[1].i) {
            slots[0].p = a2;
            char* m2 = sub_00E520E0(dat_011EF47C, a2);
            char* th2 = (char*)slots[0].p;
            char* kl2 = **(char***)th2;
            if ((*(unsigned char*)(kl2 + 0x14) & 8) && (*(unsigned*)(m2 + 0x44) & 0x400))
                th2 += 4;
            if (*(void**)(m2 + 0x28))
                reinterpret_cast<VirtFn0>(*(void**)(m2 + 0x28))(m2, exc, ctx, &slots[1], th2);
            else
                sub_00D8A8E0(m2, th2, 0, &slots[1], exc, ctx);
            if (*exc)
                return;
            slots[0] = slots[1];
            a2 = slots[1].p;
        }
        slots[0].p = v0;
        slots[1].p = a2;
        if (v0 != a2) {
            slots[0].p = a2;
            slots[1].p = a1;
            if (!a2) {
                *exc = sub_00E770E0();
                return;
            }
            char* m3 = sub_00E520E0(dat_011EF45C, a2);
            char* th3 = (char*)slots[0].p;
            char* kl3 = **(char***)th3;
            if ((*(unsigned char*)(kl3 + 0x14) & 8) && (*(unsigned*)(m3 + 0x44) & 0x400))
                th3 += 4;
            if (*(void**)(m3 + 0x28))
                reinterpret_cast<VirtFn1>(*(void**)(m3 + 0x28))(m3, exc, ctx, &slots[2], th3, slots[1].p);
            else
                sub_00D8A8E0(m3, th3, &slots[1], &slots[2], exc, ctx);
            if (*exc)
                return;
            slots[0] = slots[2];
            if (!slots[2].i) {
                slots[0].p = v0;
                if (!v0) {
                    *exc = sub_00E770E0();
                    return;
                }
                char* m4 = sub_00E520E0(dat_011EF460, v0);
                char* th4 = (char*)slots[0].p;
                char* kl4 = **(char***)th4;
                if ((*(unsigned char*)(kl4 + 0x14) & 8) && (*(unsigned*)(m4 + 0x44) & 0x400))
                    th4 += 4;
                if (*(void**)(m4 + 0x28))
                    reinterpret_cast<VirtFn0>(*(void**)(m4 + 0x28))(m4, exc, ctx, &slots[1], th4);
                else
                    sub_00D8A8E0(m4, th4, 0, &slots[1], exc, ctx);
                if (*exc)
                    return;
                slots[0] = slots[1];
                if (!slots[1].i)
                    goto fallback;
                slots[0].p = a2;
                char* m5 = sub_00E520E0(dat_011EF46C, a2);
                char* th5 = (char*)slots[0].p;
                char* kl5 = **(char***)th5;
                if ((*(unsigned char*)(kl5 + 0x14) & 8) && (*(unsigned*)(m5 + 0x44) & 0x400))
                    th5 += 4;
                if (*(void**)(m5 + 0x28))
                    reinterpret_cast<VirtFn0>(*(void**)(m5 + 0x28))(m5, exc, ctx, &slots[1], th5);
                else
                    sub_00D8A8E0(m5, th5, 0, &slots[1], exc, ctx);
                if (*exc)
                    return;
                slots[0] = slots[1];
                if (!slots[1].i)
                    goto fallback;
                slots[0].p = v0;
                char* m6 = sub_00E520E0(dat_011EF470, v0);
                char* th6 = (char*)slots[0].p;
                char* kl6 = **(char***)th6;
                if ((*(unsigned char*)(kl6 + 0x14) & 8) && (*(unsigned*)(m6 + 0x44) & 0x400))
                    th6 += 4;
                if (*(void**)(m6 + 0x28))
                    reinterpret_cast<VirtFn0>(*(void**)(m6 + 0x28))(m6, exc, ctx, &slots[1], th6);
                else
                    sub_00D8A8E0(m6, th6, 0, &slots[1], exc, ctx);
                if (*exc)
                    return;
                slots[0] = slots[1];
                slots[1].p = a2;
                char* m7 = sub_00E520E0(dat_011EF474, a2);
                char* th7 = (char*)slots[1].p;
                char* kl7 = **(char***)th7;
                if ((*(unsigned char*)(kl7 + 0x14) & 8) && (*(unsigned*)(m7 + 0x44) & 0x400))
                    th7 += 4;
                if (*(void**)(m7 + 0x28))
                    reinterpret_cast<VirtFn0>(*(void**)(m7 + 0x28))(m7, exc, ctx, &slots[2], th7);
                else
                    sub_00D8A8E0(m7, th7, 0, &slots[2], exc, ctx);
                if (*exc)
                    return;
                slots[1] = slots[2];
                sub_00D8A8E0(dat_011EF478, 0, &slots[0], &slots[2], exc, ctx);
                if (*exc)
                    return;
                slots[0] = slots[2];
                if (!slots[2].i) {
                fallback:
                    slots[0].p = v0;
                    slots[1].p = a2;
                    sub_00D8A8E0(dat_011EF464, 0, &slots[0], &slots[2], exc, ctx);
                    if (*exc)
                        return;
                    slots[0] = slots[2];
                    if (!slots[2].i) {
                        *ret = 0;
                        return;
                    }
                    slots[0].p = a1;
                    slots[1].p = a2;
                    sub_00D8A8E0(dat_011EF468, 0, &slots[0], &slots[2], exc, ctx);
                    if (*exc)
                        return;
                    *ret = slots[2].p;
                    return;
                }
                *ret = a1;
                return;
            }
        }
        *ret = a1;
    } else {
        *ret = 0;
    }
}

// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key4Mix {
    unsigned a;
    unsigned b;
    unsigned c;
    int d;
};

struct RBNodeKM : RBNodeBase {
    Key4Mix mKey;
};

struct RBPairKM {
    RBNodeKM* first;
    bool second;
};

struct TagKM {
    unsigned char v;
};

struct RBTreeKM {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeKM* __cdecl sub_004E0B60(RBNodeKM*);
extern "C" void __cdecl sub_004B0EC0();

typedef RBNodeKM** (__thiscall *InsertImplKMFn)(RBTreeKM*, RBNodeKM**, RBNodeKM*, const Key4Mix*, bool);

extern "C" RBPairKM* __fastcall sub_004B13F0(RBTreeKM* self, int, RBPairKM* out, const Key4Mix* val, TagKM) {
    RBNodeKM* pPos = (RBNodeKM*)&self->mAnchor;
    RBNodeKM* cur = (RBNodeKM*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (cur->mKey.d != val->d)
            bToLeft = cur->mKey.d < val->d;
        else if (val->a != cur->mKey.a)
            bToLeft = val->a < cur->mKey.a;
        else if (val->b != cur->mKey.b)
            bToLeft = val->b < cur->mKey.b;
        else
            bToLeft = val->c < cur->mKey.c;
        pPos = cur;
        cur = bToLeft ? (RBNodeKM*)cur->mpLeft : (RBNodeKM*)cur->mpRight;
    }
    RBNodeKM* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodeKM*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNodeKM* inserted;
            reinterpret_cast<InsertImplKMFn>(sub_004B0EC0)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.d != val->d)
        less = val->d < pPos->mKey.d;
    else if (pPos->mKey.a != val->a)
        less = pPos->mKey.a < val->a;
    else if (pPos->mKey.b != val->b)
        less = pPos->mKey.b < val->b;
    else
        less = pPos->mKey.c < val->c;
    if (less) {
        RBNodeKM* inserted;
        reinterpret_cast<InsertImplKMFn>(sub_004B0EC0)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}

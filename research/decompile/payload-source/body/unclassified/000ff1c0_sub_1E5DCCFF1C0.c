// RVA 0xff1c0  size 361 B  kind function
// class -
// symbol sub_1E5DCCFF1C0  category unclassified
// body is Hex-Rays output, unmodified: 000ff1c0.c
// RVA 0xFF1C0  EA 0x1E5DCCFF1C0  size 361
// name sub_1E5DCCFF1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFF1C0(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v18; // [rsp+50h] [rbp+8h]

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    sub_1E5DCD0D5B0();
  v13 = a1[2] - 1LL;
  a1[3] &= v13;
  v14 = a1[3] + a1[4];
  v15 = 8 * (v14 & v13);
  if ( !*(_QWORD *)(v15 + a1[1]) )
    *(_QWORD *)(v15 + a1[1]) = sub_1E5DD09BEE4(176);
  v18 = *(_QWORD *)(a1[1] + 8 * (v14 & (a1[2] - 1LL)));
  sub_1E5DCCE9B40((_BYTE *)v18, a9);
  *(_QWORD *)(v18 + 32) = 0;
  *(_QWORD *)(v18 + 40) = 0;
  v16 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v16 = v16;
  *(_QWORD *)(v16 + 8) = v16;
  *(_QWORD *)(v16 + 16) = v16;
  *(_WORD *)(v16 + 24) = 257;
  *(_QWORD *)(v18 + 32) = v16;
  sub_1E5DCD0B0A0(v18 + 32, a8);
  sub_1E5DCCE9C00((_QWORD *)(v18 + 48), a7);
  sub_1E5DCC0F400(v18 + 88, a6);
  sub_1E5DCC0F400(v18 + 120, a5);
  *(_DWORD *)(v18 + 152) = *a4;
  *(_DWORD *)(v18 + 160) = *a3;
  *(_QWORD *)(v18 + 168) = *a2;
  ++a1[4];
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + a1[4])));
}


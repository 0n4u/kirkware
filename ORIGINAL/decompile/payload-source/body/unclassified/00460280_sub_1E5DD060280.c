// RVA 0x460280  size 286 B  kind function
// class -
// symbol sub_1E5DD060280  category unclassified
// body is Hex-Rays output, unmodified: 00460280.c
// RVA 0x460280  EA 0x1E5DD060280  size 286
// name sub_1E5DD060280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD060280(
        void *a1,
        __int64 a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        __int128 *a7,
        __int128 *a8)
{
  _QWORD *v8; // rbp
  unsigned __int8 v9; // di
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  _QWORD v18[8]; // [rsp+70h] [rbp+0h] BYREF

  v8 = (_QWORD *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL);
  v9 = a4;
  *(_QWORD *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) = a2;
  if ( !a2 && a5 )
    sub_1E5DD055D90((__int64)a1, 0, (__int64)a3, a4);
  if ( !a1 )
    sub_1E5DD055D90(0, a2, (__int64)a3, a4);
  if ( (unsigned __int8)(a4 - 1) > 0x3Fu )
    sub_1E5DD055D90((__int64)a1, a2, (__int64)a3, a4);
  if ( !a3 && a6 )
    sub_1E5DD055D90((__int64)a1, a2, 0, a4);
  if ( a6 > 0x40u )
    sub_1E5DD055D90((__int64)a1, a2, (__int64)a3, a4);
  if ( a6 )
    v11 = sub_1E5DD05FF40((__int64)(v8 + 8), (unsigned __int8)a4, a3, a6, a7, a8);
  else
    v11 = sub_1E5DD060150(v8 + 8, (unsigned __int8)a4, a7, a8);
  if ( v11 < 0 )
    sub_1E5DD055D90(v13, v12, v14, v15);
  sub_1E5DD0603A0(v8 + 8, *v8, a5);
  sub_1E5DD05FDC0((__int64)(v8 + 8), a1, v9, v16);
  return 0;
}


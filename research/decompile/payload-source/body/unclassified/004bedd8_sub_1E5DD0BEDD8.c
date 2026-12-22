// RVA 0x4bedd8  size 214 B  kind function
// class -
// symbol sub_1E5DD0BEDD8  category unclassified
// body is Hex-Rays output, unmodified: 004bedd8.c
// RVA 0x4BEDD8  EA 0x1E5DD0BEDD8  size 214
// name sub_1E5DD0BEDD8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0BEDD8(
        ULONG_PTR a1,
        void **a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8,
        int a9,
        int a10,
        int a11,
        unsigned __int8 a12)
{
  __int64 *v15; // rax
  ULONG_PTR v16; // r15
  __int64 v17; // rbp
  __int64 v18; // rbx
  int v19; // edi
  int v20; // esi
  __int64 v21; // rax
  __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  ULONG_PTR v23; // [rsp+B0h] [rbp+18h]

  v23 = a3;
  v15 = sub_1E5DD0BD00C(a2, a4, a5, &v22);
  v16 = (ULONG_PTR)v15;
  v17 = a6;
  if ( a7 )
    sub_1E5DD0BEC3C(a1, v15, a6, a7);
  v18 = *(int *)(v17 + 16);
  v19 = a8[2];
  v20 = *a8;
  v21 = sub_1E5DD0BD788();
  sub_1E5DD0BD3EC(a2, a1, v23, v16, v18 + v21, a5, v20, v19, v17, a4, a12);
}


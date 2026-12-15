// RVA 0x4bed00  size 214 B  kind function
// class -
// symbol sub_1E5DD0BED00  category unclassified
// body is Hex-Rays output, unmodified: 004bed00.c
// RVA 0x4BED00  EA 0x1E5DD0BED00  size 214
// name sub_1E5DD0BED00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0BED00(
        ULONG_PTR a1,
        void **a2,
        ULONG_PTR a3,
        ULONG64 *a4,
        ULONG_PTR a5,
        int *a6,
        __int64 a7,
        int *a8,
        int a9,
        int a10,
        int a11,
        unsigned __int8 a12)
{
  __int64 *v15; // rax
  ULONG_PTR v16; // r15
  int *v17; // rbp
  __int64 v18; // rbx
  int v19; // edi
  int v20; // esi
  __int64 v21; // rax
  __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  ULONG_PTR v23; // [rsp+B0h] [rbp+18h]

  v23 = a3;
  v15 = sub_1E5DD0BCF24(a2, a4, a5, &v22);
  v16 = (ULONG_PTR)v15;
  v17 = a6;
  if ( a7 )
    sub_1E5DD0BEB7C(a1, v15, a6, a7);
  v18 = v17[3];
  v19 = a8[2];
  v20 = *a8;
  v21 = sub_1E5DD0BD788();
  sub_1E5DD0BD2E8(a2, a1, v23, v16, v18 + v21, a5, v20, v19, (int)v17, (__int64)a4, a12);
}


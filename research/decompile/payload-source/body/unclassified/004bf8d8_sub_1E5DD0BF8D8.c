// RVA 0x4bf8d8  size 609 B  kind function
// class -
// symbol sub_1E5DD0BF8D8  category unclassified
// body is Hex-Rays output, unmodified: 004bf8d8.c
// RVA 0x4BF8D8  EA 0x1E5DD0BF8D8  size 609
// name sub_1E5DD0BF8D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0BF8D8(
        unsigned int *a1,
        void **a2,
        ULONG_PTR a3,
        ULONG64 *a4,
        ULONG_PTR a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  PVOID v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  __m128i v19; // xmm0
  __int64 v20; // rdx
  int *v21; // r15
  __int64 v22; // r12
  __int64 v23; // r12
  __int64 v24; // rax
  int v25; // [rsp+50h] [rbp-A8h]
  _QWORD v26[2]; // [rsp+60h] [rbp-98h] BYREF
  __int128 v27; // [rsp+70h] [rbp-88h]
  __m128i v28; // [rsp+80h] [rbp-78h] BYREF
  int v29; // [rsp+90h] [rbp-68h]
  __int128 v30; // [rsp+98h] [rbp-60h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp-48h]
  __int64 v32; // [rsp+100h] [rbp+8h]

  if ( *a1 != -2147483645 )
  {
    if ( !*(_QWORD *)(sub_1E5DD0BE3E4() + 16)
      || (v14 = EncodePointer(nullptr), *(PVOID *)(sub_1E5DD0BE3E4() + 16) == v14)
      || *a1 == -532459699
      || *a1 == -532462766
      || !(unsigned int)sub_1E5DD0BCC20(a1, (__int64)a2, a3) )
    {
      v26[1] = a4[1];
      v26[0] = a5;
      if ( !*(_DWORD *)(a5 + 12) )
        sub_1E5DD0CEBC4(v13, v12);
      sub_1E5DD0BD030(&v30, (__int64)v26, a6, (__int64)a4, a5);
      v27 = v30;
      if ( DWORD2(v30) < v31 )
      {
        v15 = DWORD2(v27);
        v16 = v30;
        v32 = v30;
        do
        {
          v17 = *(_QWORD *)(v16 + 8);
          v18 = *(int *)(*(_QWORD *)v27 + 16LL) + 20LL * v15;
          v19 = *(__m128i *)(v18 + v17);
          v20 = *(int *)(v18 + v17 + 16);
          v29 = *(_DWORD *)(v18 + v17 + 16);
          v28 = v19;
          if ( _mm_cvtsi128_si32(v19) <= a6 && a6 <= v19.m128i_i32[1] )
          {
            if ( (v21 = (int *)(v20 + 20 * HIDWORD(_mm_srli_si128(v19, 8).m128i_u64[0]) + a4[1] - 20),
                  v22 = v21[1],
                  !(_DWORD)v22)
              || !(v22 + sub_1E5DD0BD788())
              || ((v23 = v21[1], !(_DWORD)v23) ? (v24 = 0) : (v24 = v23 + sub_1E5DD0BD788()), !*(_BYTE *)(v24 + 16)) )
            {
              if ( (*(_BYTE *)v21 & 0x40) == 0 )
              {
                LOBYTE(v25) = 1;
                sub_1E5DD0BED00((ULONG_PTR)a1, a2, a3, a4, a5, v21, 0, v28.m128i_i32, a7, a8, v25, 0);
              }
            }
          }
          v16 = v32;
          ++v15;
        }
        while ( v15 < v31 );
      }
    }
  }
}


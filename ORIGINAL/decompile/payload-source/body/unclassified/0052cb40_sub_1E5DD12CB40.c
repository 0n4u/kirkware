// RVA 0x52cb40  size 756 B  kind function
// class -
// symbol sub_1E5DD12CB40  category unclassified
// body is Hex-Rays output, unmodified: 0052cb40.c
// RVA 0x52CB40  EA 0x1E5DD12CB40  size 756
// name sub_1E5DD12CB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12CB40(__int64 a1, char a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // r14
  _QWORD *v6; // rsi
  char *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  _QWORD *v13; // r10
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // r10
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  unsigned __int64 v27; // r8
  __int64 *v28; // rcx
  char *v29; // rdx
  __int64 v30; // xmm1_8
  __int64 v31; // xmm0_8
  _BYTE *v32; // rcx
  unsigned __int64 v33; // rdx
  char v34; // al
  char v35; // al
  _QWORD v37[5]; // [rsp+30h] [rbp-28h] BYREF
  size_t v38; // [rsp+78h] [rbp+20h] BYREF

  v38 = 0;
  v5 = a4;
  v6 = (_QWORD *)a3;
  if ( a4 - 1 > 0x1FFFFFFFFFFFFFFELL )
    return 4294967276LL;
  v7 = (char *)(a1 + 384);
  *(_OWORD *)(a1 + 384) = 0;
  *(_OWORD *)(a1 + 400) = 0;
  *(_BYTE *)(a1 + 416) = a2;
  *(_QWORD *)(a1 + 352) = 0;
  *(_QWORD *)(a1 + 360) = 0;
  if ( a4 == 12 )
  {
    *(_QWORD *)v7 = *(_QWORD *)a3;
    *(_DWORD *)(a1 + 392) = *(_DWORD *)(a3 + 8);
    *(_BYTE *)(a1 + 399) = 1;
  }
  else
  {
    v37[1] = _byteswap_uint64(8 * a4);
    v37[0] = 0;
    do
    {
      v8 = 16;
      v9 = 0;
      if ( v5 < 0x10 )
        v8 = v5;
      if ( v8 >= 8 )
      {
        v10 = v6;
        do
        {
          v9 += 8LL;
          *(_QWORD *)((char *)v10 + v7 - (char *)v6) ^= *v10;
          ++v10;
        }
        while ( (unsigned __int64)v10 + 8LL - (_QWORD)v6 <= v8 );
      }
      v11 = v8 - v9;
      if ( v9 < v8 )
      {
        if ( v11 < 8 )
          goto LABEL_22;
        v12 = v8 + a1 + 383;
        v13 = &v6[v9 / 8];
        if ( &v7[v9] <= (char *)v6 + v8 - 1 && v12 >= (unsigned __int64)v13 )
          goto LABEL_22;
        if ( (unsigned __int64)&v7[v9] <= v12 )
          goto LABEL_22;
        if ( v11 < 0x40 )
          goto LABEL_19;
        v14 = v11 & 0x3F;
        v15 = (__int64)(v13 + 2);
        v16 = (char *)(v7 - (char *)v6);
        do
        {
          v17 = (__m128)_mm_loadu_si128((const __m128i *)&v16[v15 - 16]);
          v9 += 64LL;
          v18 = (__m128)_mm_loadu_si128((const __m128i *)(v15 - 16));
          v19 = (__m128)_mm_loadu_si128((const __m128i *)&v16[v15]);
          v15 += 64;
          v20 = _mm_xor_ps(v18, v17);
          v21 = (__m128)_mm_loadu_si128((const __m128i *)(v15 - 64));
          *(__m128 *)&v16[v15 - 80] = v20;
          v22 = _mm_xor_ps(v19, v21);
          v23 = (__m128)_mm_loadu_si128((const __m128i *)&v16[v15 - 48]);
          v24 = (__m128)_mm_loadu_si128((const __m128i *)(v15 - 48));
          *(__m128 *)&v16[v15 - 64] = v22;
          v25 = _mm_xor_ps(v24, v23);
          v26 = (__m128)_mm_loadu_si128((const __m128i *)&v16[v15 - 32]);
          *(__m128 *)&v16[v15 - 48] = v25;
          *(__m128 *)&v16[v15 - 32] = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)(v15 - 32)), v26);
        }
        while ( v9 < v8 - v14 );
        if ( v14 >= 8 )
        {
LABEL_19:
          v27 = v8 - (v11 & 7);
          v28 = &v6[v9 / 8];
          v29 = (char *)(v7 - (char *)v6);
          do
          {
            v30 = *(__int64 *)((char *)v28 + (_QWORD)v29);
            v9 += 8LL;
            v31 = *v28++;
            *(__int64 *)((char *)v28 + (_QWORD)v29 - 8) = v30 ^ v31;
          }
          while ( v9 < v27 );
        }
        if ( v9 < v8 )
        {
LABEL_22:
          v32 = &v6[v9 / 8];
          v33 = v8 - v9;
          do
          {
            v32[v7 - (char *)v6] ^= *v32;
            ++v32;
            --v33;
          }
          while ( v33 );
        }
      }
      v34 = *(_BYTE *)(a1 + 417);
      if ( v34 )
      {
        if ( v34 == 2 )
          sub_1E5DD128850((_BYTE *)(a1 + 384), (__int8 *)(a1 + 384), (__int8 *)(a1 + 224));
      }
      else
      {
        sub_1E5DD12C2B0((_QWORD *)(a1 + 384), a1 + 384, a1 + 96);
      }
      v6 = (_QWORD *)((char *)v6 + v8);
      v5 -= v8;
    }
    while ( v5 );
    sub_1E5DD0F9B40(a1 + 384, a1 + 384, v37, 0x10u);
    v35 = *(_BYTE *)(a1 + 417);
    if ( v35 )
    {
      if ( v35 == 2 )
        sub_1E5DD128850((_BYTE *)(a1 + 384), (__int8 *)(a1 + 384), (__int8 *)(a1 + 224));
    }
    else
    {
      sub_1E5DD12C2B0((_QWORD *)(a1 + 384), a1 + 384, a1 + 96);
    }
  }
  return sub_1E5DD12B960((__int64 *)a1, (char *)(a1 + 384), 0x10u, (char *)(a1 + 368), &v38);
}


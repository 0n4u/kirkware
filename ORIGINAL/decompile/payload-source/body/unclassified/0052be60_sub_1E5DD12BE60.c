// RVA 0x52be60  size 882 B  kind function
// class -
// symbol sub_1E5DD12BE60  category unclassified
// body is Hex-Rays output, unmodified: 0052be60.c
// RVA 0x52BE60  EA 0x1E5DD12BE60  size 882
// name sub_1E5DD12BE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12BE60(__int64 a1)
{
  __int64 result; // rax
  int v3; // r15d
  char v4; // cl
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned __int64 *v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  _QWORD *v17; // rdx
  unsigned __int64 v18; // rdx
  char *v19; // r10
  char *v20; // rdi
  unsigned __int64 v21; // r11
  const __m128i *v22; // rcx
  __int64 v23; // r11
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  __m128 v34; // xmm2
  __int64 *v35; // rcx
  __int64 v36; // xmm1_8
  __int64 v37; // xmm0_8
  _BYTE *v38; // rcx
  unsigned __int64 v39; // rdx
  __int128 v40; // [rsp+30h] [rbp-28h] BYREF
  size_t v41; // [rsp+60h] [rbp+8h] BYREF

  v41 = 0;
  v40 = 0;
  result = sub_1E5DD12B960((__int64 *)a1, (char *)&v40, 0x10u, (char *)&v40, &v41);
  if ( !(_DWORD)result )
  {
    v3 = 2;
    *(_BYTE *)(a1 + 417) = 0;
    if ( sub_1E5DD128B60(2) )
    {
      *(_BYTE *)(a1 + 417) = 2;
      v4 = 2;
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 417);
    }
    *(_OWORD *)(a1 + 224) = v40;
    if ( v4 != 2 )
    {
      v5 = 4;
      *(_QWORD *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 104) = 0;
      do
      {
        v6 = a1 + 16 * ((int)(2 * v5) + 6LL);
        v7 = (unsigned __int64 *)(a1 + 16 * (v5 + 6LL));
        v8 = _byteswap_uint64(_byteswap_uint64(*(_QWORD *)(v6 + 8)) >> 1);
        v7[1] = v8;
        *((_BYTE *)v7 + 8) = v8 | (*(_BYTE *)(v6 + 7) << 7);
        v9 = _byteswap_uint64(_byteswap_uint64(*(_QWORD *)v6) >> 1);
        *v7 = v9;
        v5 >>= 1;
        *(_BYTE *)v7 = v9 ^ ((*(_BYTE *)(v6 + 15) & 1) != 0 ? 0xE1 : 0);
      }
      while ( v5 );
      v10 = 8;
      do
      {
        *(_QWORD *)(a1 + 16 * (v10 + 6)) = _byteswap_uint64(*(_QWORD *)(a1 + 16 * (v10 + 6)));
        v11 = 2 * v10;
        v10 = (unsigned int)v10 >> 1;
        *(_QWORD *)(a1 + 8 * v11 + 104) = _byteswap_uint64(*(_QWORD *)(a1 + 8 * v11 + 104));
      }
      while ( (_DWORD)v10 );
      do
      {
        if ( v3 > 1LL )
        {
          v12 = (_QWORD *)(a1 + 112);
          v13 = a1 + 16 * (v3 + 6LL);
          v14 = v3 - 1LL;
          v15 = 16LL * v3;
          do
          {
            v16 = 0;
            v17 = v12;
            do
            {
              v16 += 8LL;
              v17[2 * v3] = *v17 ^ *(_QWORD *)((char *)v17 + v13 - (_QWORD)v12);
              ++v17;
            }
            while ( (unsigned __int64)v17 + 8LL - (_QWORD)v12 <= 0x10 );
            v18 = 16 - v16;
            if ( v16 < 0x10 )
            {
              if ( v18 < 8 )
                goto LABEL_27;
              v19 = (char *)&v12[(unsigned __int64)v15 / 8 + 1] + 7;
              v20 = (char *)&v12[v16 / 8];
              v21 = (unsigned __int64)&v12[(unsigned __int64)v15 / 8 + v16 / 8];
              if ( v21 <= (unsigned __int64)v12 + 15 && v19 >= v20 )
                goto LABEL_27;
              if ( v21 <= v13 + 15 && (unsigned __int64)v19 >= v16 + v13 )
                goto LABEL_27;
              if ( v18 < 0x40 )
                goto LABEL_24;
              v22 = (const __m128i *)(v20 + 16);
              v23 = v13 - (_QWORD)v12;
              do
              {
                v24 = (__m128)_mm_loadu_si128(v22 - 1);
                v16 += 64LL;
                v25 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v22 + v23 - 16));
                v26 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v22 + v23));
                v22 += 4;
                v27 = _mm_xor_ps(v25, v24);
                v28 = (__m128)_mm_loadu_si128(v22 - 4);
                v22[(unsigned __int64)v15 / 0x10 - 5] = (const __m128i)v27;
                v29 = _mm_xor_ps(v26, v28);
                v30 = (__m128)_mm_loadu_si128(v22 - 3);
                v31 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v22 + v23 - 48));
                v22[(unsigned __int64)v15 / 0x10 - 4] = (const __m128i)v29;
                v32 = _mm_xor_ps(v31, v30);
                v33 = (__m128)_mm_loadu_si128(v22 - 2);
                v34 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v22 + v23 - 32));
                v22[(unsigned __int64)v15 / 0x10 - 3] = (const __m128i)v32;
                v22[(unsigned __int64)v15 / 0x10 - 2] = (const __m128i)_mm_xor_ps(v34, v33);
              }
              while ( v16 < 16 - (v18 & 0x3F) );
              if ( (v18 & 0x3F) >= 8 )
              {
LABEL_24:
                v35 = &v12[v16 / 8];
                do
                {
                  v36 = *(__int64 *)((char *)v35 + v13 - (_QWORD)v12);
                  v16 += 8LL;
                  v37 = *v35++;
                  v35[(unsigned __int64)v15 / 8 - 1] = v36 ^ v37;
                }
                while ( v16 < 16 - (v18 & 7) );
              }
              if ( v16 < 0x10 )
              {
LABEL_27:
                v38 = &v12[v16 / 8];
                v39 = 16 - v16;
                do
                {
                  v38[v15] = *v38 ^ v38[v13 - (_QWORD)v12];
                  ++v38;
                  --v39;
                }
                while ( v39 );
              }
            }
            v12 += 2;
            --v14;
          }
          while ( v14 );
        }
        v3 *= 2;
      }
      while ( v3 < 16 );
    }
    return 0;
  }
  return result;
}


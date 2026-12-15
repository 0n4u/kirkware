// RVA 0x4723b0  size 945 B  kind function
// class -
// symbol sub_1E5DD0723B0  category unclassified
// body is Hex-Rays output, unmodified: 004723b0.c
// RVA 0x4723B0  EA 0x1E5DD0723B0  size 945
// name sub_1E5DD0723B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0723B0(
        __m128 *a1,
        const __m128i *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        __int64 a5,
        __int128 *a6)
{
  unsigned __int64 v6; // r14
  __m128 *v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  __m128i *v13; // rax
  __int64 v14; // rdx
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned int v28; // r8d
  unsigned int v29; // r10d
  __int64 v30; // rax
  __m128 v31; // xmm0
  __int64 v32; // rax
  __int8 *v33; // rcx
  signed __int64 v34; // rbx
  signed __int64 v35; // rdi
  __int64 v36; // r8
  _BYTE v38[8]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v39; // [rsp+30h] [rbp-41h]
  __m128i v40; // [rsp+38h] [rbp-39h] BYREF
  __m128 v41[2]; // [rsp+48h] [rbp-29h] BYREF
  __m128 v42; // [rsp+68h] [rbp-9h] BYREF
  _OWORD v43[2]; // [rsp+78h] [rbp+7h] BYREF

  v6 = a3;
  v8 = a1;
  if ( a3 )
  {
    v9 = *a6;
    v10 = a6[1];
    v38[0] = *a4;
    v38[1] = a4[1];
    v38[2] = a4[2];
    v38[3] = a4[3];
    v38[4] = a4[4];
    v38[5] = a4[5];
    v38[6] = a4[6];
    v38[7] = a4[7];
    v39 = a5;
    v43[0] = v9;
    v43[1] = v10;
    if ( a3 >= 0x40 )
    {
      v11 = (unsigned __int64)&a1[3].m128_u64[1] + 7;
      v12 = a3 >> 6;
      v6 = -64LL * (a3 >> 6) + a3;
      do
      {
        ((void (__fastcall *)(__m128i *, _BYTE *, _OWORD *, _QWORD))sub_1E5DD07F9A0)(&v40, v38, v43, 0);
        if ( (v8 > (__m128 *)((char *)&v42.m128_u32[3] + 3) || v11 < (unsigned __int64)&v40)
          && (v8 > (__m128 *)((char *)&a2[3].m128i_u64[1] + 7) || v11 < (unsigned __int64)a2) )
        {
          v15 = (__m128)_mm_loadu_si128(a2 + 1);
          *v8 = _mm_xor_ps((__m128)_mm_loadu_si128(&v40), (__m128)_mm_loadu_si128(a2));
          v16 = (__m128)_mm_loadu_si128(a2 + 2);
          *(__m128 *)(v11 - 47) = _mm_xor_ps(v15, v41[0]);
          v17 = _mm_xor_ps((__m128)_mm_loadu_si128(a2 + 3), v42);
          *(__m128 *)(v11 - 31) = _mm_xor_ps(v16, v41[1]);
          *(__m128 *)(v11 - 15) = v17;
        }
        else
        {
          v13 = &v40;
          v14 = 64;
          do
          {
            v13->m128i_i8[v11 - ((_QWORD)&v42.m128_u64[1] + 7)] = v13->m128i_i8[0]
                                                                ^ v13[1].m128i_i8[(char *)a2 - (char *)v41];
            v13 = (__m128i *)((char *)v13 + 1);
            --v14;
          }
          while ( v14 );
        }
        v8 += 4;
        v11 += 64LL;
        v18 = (unsigned __int8)v39 + 1;
        a2 += 4;
        LOBYTE(v39) = v39 + 1;
        v19 = BYTE1(v39) + (v18 >> 8);
        BYTE1(v39) = v19;
        v20 = BYTE2(v39) + (v19 >> 8);
        BYTE2(v39) = v20;
        v21 = BYTE3(v39) + (v20 >> 8);
        BYTE3(v39) = v21;
        v22 = BYTE4(v39) + (v21 >> 8);
        BYTE4(v39) = v22;
        v23 = BYTE5(v39) + (v22 >> 8);
        BYTE5(v39) = v23;
        v24 = BYTE6(v39) + (v23 >> 8);
        BYTE6(v39) = v24;
        HIBYTE(v39) += BYTE1(v24);
        --v12;
      }
      while ( v12 );
    }
    if ( v6 )
    {
      ((void (__fastcall *)(__m128i *, _BYTE *, _OWORD *, _QWORD))sub_1E5DD07F9A0)(&v40, v38, v43, 0);
      v25 = 0;
      if ( (_DWORD)v6 )
      {
        if ( (unsigned int)v6 < 8 )
          goto LABEL_26;
        v26 = (unsigned int)(v6 - 1);
        v27 = (unsigned __int64)v8 + v26;
        if ( v8 <= (__m128 *)&v40.m128i_i8[v26] && v27 >= (unsigned __int64)&v40 )
          goto LABEL_26;
        if ( v8 <= (__m128 *)&a2->m128i_i8[v26] && v27 >= (unsigned __int64)a2 )
          goto LABEL_26;
        if ( (unsigned int)v6 < 0x40 )
          goto LABEL_32;
        v28 = v6 & 0x3F;
        v29 = 2;
        do
        {
          v30 = v29 * 16 - 16;
          v31 = (__m128)_mm_loadu_si128((__m128i *)((char *)&v40 + v30));
          *(__m128 *)((char *)v8 + v25) = _mm_xor_ps(
                                            (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v25)),
                                            (__m128)_mm_loadu_si128((__m128i *)((char *)&v40 + v25)));
          v25 = (unsigned int)(v25 + 64);
          *(__m128 *)((char *)v8 + v30) = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v30)), v31);
          v8[v29] = _mm_xor_ps(
                      (__m128)_mm_loadu_si128(&a2[v29]),
                      (__m128)_mm_loadu_si128((__m128i *)((char *)&v40 + v29 * 16)));
          v32 = v29 * 16 + 16;
          v29 += 4;
          *(__m128 *)((char *)v8 + v32) = _mm_xor_ps(
                                            (__m128)_mm_loadu_si128((const __m128i *)((char *)a2 + v32)),
                                            (__m128)_mm_loadu_si128((__m128i *)((char *)&v40 + v32)));
        }
        while ( (unsigned int)v25 < (unsigned int)v6 - v28 );
        if ( v28 >= 8 )
        {
LABEL_32:
          do
          {
            *(unsigned __int64 *)((char *)v8->m128_u64 + v25) = *(__int64 *)((char *)a2->m128i_i64 + v25)
                                                              ^ *(__int64 *)((char *)v40.m128i_i64 + v25);
            v25 = (unsigned int)(v25 + 8);
          }
          while ( (unsigned int)v25 < (v6 & 0xFFFFFFF8) );
        }
        if ( (unsigned int)v25 < (unsigned int)v6 )
        {
LABEL_26:
          v33 = &v40.m128i_i8[(unsigned int)v25];
          v34 = (char *)a2 - (char *)&v40;
          v35 = (char *)v8 - (char *)&v40;
          v36 = (unsigned int)(v6 - v25);
          do
          {
            v33[v35] = *v33 ^ v33[v34];
            ++v33;
            --v36;
          }
          while ( v36 );
        }
      }
    }
    sub_1E5DD05D0D0(&v40, 0x40u);
    sub_1E5DD05D0D0(v43, 0x20u);
  }
  return 0;
}


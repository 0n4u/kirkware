// RVA 0x1ca080  size 461 B  kind function
// class -
// symbol sub_1E5DCDCA080  category unknown
// body is Hex-Rays output, unmodified: 001ca080.c
// RVA 0x1CA080  EA 0x1E5DCDCA080  size 461
// name sub_1E5DCDCA080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCA080(__int64 a1, unsigned int *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  __m128i v4; // xmm2
  __m128i v5; // xmm4
  __m128i v6; // xmm3
  __m128i v7; // xmm0
  unsigned int v8; // r8d
  int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // r8d
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx

  v2 = *(float *)(a1 + 272);
  v3 = *(float *)(a1 + 276);
  v4 = (__m128i)*a2;
  v5 = (__m128i)a2[2];
  *(float *)v4.m128i_i32 = *(float *)v4.m128i_i32 - v2;
  v6 = (__m128i)a2[1];
  *(float *)v5.m128i_i32 = *(float *)v5.m128i_i32 - v2;
  v7 = (__m128i)a2[3];
  *(float *)v6.m128i_i32 = *(float *)v6.m128i_i32 - v3;
  *(float *)v7.m128i_i32 = *(float *)v7.m128i_i32 - v3;
  v8 = _mm_cvtsi128_si32(v4);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4);
  v10 = dword_1E5DD256440[v4.m128i_u8[0] ^ (unsigned __int64)(unsigned __int8)~(_BYTE)v9] ^ ((unsigned int)~v9 >> 8);
  v11 = dword_1E5DD256440[(unsigned __int8)v10 ^ (unsigned __int64)BYTE1(v8)] ^ (v10 >> 8);
  v12 = (unsigned __int8)v11 ^ (unsigned __int64)BYTE2(v8);
  v13 = (unsigned __int64)v8 >> 24;
  v14 = _mm_cvtsi128_si32(v6);
  v15 = dword_1E5DD256440[v12] ^ (v11 >> 8);
  v16 = dword_1E5DD256440[v13 ^ (unsigned __int8)v15] ^ (v15 >> 8);
  v17 = dword_1E5DD256440[v6.m128i_u8[0] ^ (unsigned __int64)(unsigned __int8)v16] ^ (v16 >> 8);
  v18 = dword_1E5DD256440[(unsigned __int8)v17 ^ (unsigned __int64)BYTE1(v14)] ^ (v17 >> 8);
  v19 = (unsigned __int8)v18 ^ (unsigned __int64)BYTE2(v14);
  v20 = (unsigned __int64)v14 >> 24;
  v21 = _mm_cvtsi128_si32(v5);
  v22 = dword_1E5DD256440[v19] ^ (v18 >> 8);
  v23 = dword_1E5DD256440[v20 ^ (unsigned __int8)v22] ^ (v22 >> 8);
  v24 = dword_1E5DD256440[v5.m128i_u8[0] ^ (unsigned __int64)(unsigned __int8)v23] ^ (v23 >> 8);
  v25 = dword_1E5DD256440[(unsigned __int8)v24 ^ (unsigned __int64)BYTE1(v21)] ^ (v24 >> 8);
  v26 = (unsigned __int8)v25 ^ (unsigned __int64)BYTE2(v21);
  v27 = (unsigned __int64)v21 >> 24;
  v28 = _mm_cvtsi128_si32(v7);
  v29 = dword_1E5DD256440[v26] ^ (v25 >> 8);
  v30 = dword_1E5DD256440[v27 ^ (unsigned __int8)v29] ^ (v29 >> 8);
  v31 = dword_1E5DD256440[v7.m128i_u8[0] ^ (unsigned __int64)(unsigned __int8)v30] ^ (v30 >> 8);
  v32 = dword_1E5DD256440[(unsigned __int8)v31 ^ (unsigned __int64)BYTE1(v28)] ^ (v31 >> 8);
  LODWORD(v27) = dword_1E5DD256440[(unsigned __int8)v32 ^ (unsigned __int64)BYTE2(v28)] ^ (v32 >> 8);
  return ~(dword_1E5DD256440[(unsigned __int8)v27 ^ ((unsigned __int64)v28 >> 24)] ^ ((unsigned int)v27 >> 8));
}


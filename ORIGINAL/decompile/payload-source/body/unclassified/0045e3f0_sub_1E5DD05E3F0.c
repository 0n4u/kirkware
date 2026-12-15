// RVA 0x45e3f0  size 377 B  kind function
// class -
// symbol sub_1E5DD05E3F0  category unclassified
// body is Hex-Rays output, unmodified: 0045e3f0.c
// RVA 0x45E3F0  EA 0x1E5DD05E3F0  size 377
// name sub_1E5DD05E3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05E3F0(__int128 *a1, __m128i *a2)
{
  __int128 v4; // xmm7
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 *v9; // rax
  __m128i v10; // xmm6
  __m128i *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // xmm1_8
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF

  v4 = a1[5];
  v16 = a1[4];
  v15 = v4;
  v5 = *(_OWORD *)sub_1E5DD060850(v17, &v16, &v15);
  v16 = a1[4];
  a1[5] = v5;
  v15 = a1[3];
  v6 = *(_OWORD *)sub_1E5DD060850(v17, &v15, &v16);
  v16 = a1[3];
  a1[4] = v6;
  v15 = a1[2];
  v7 = *(_OWORD *)sub_1E5DD060850(v17, &v15, &v16);
  v16 = a1[2];
  a1[3] = v7;
  v15 = a1[1];
  v8 = *(_OWORD *)sub_1E5DD060850(v17, &v15, &v16);
  v16 = a1[1];
  a1[2] = v8;
  v15 = *a1;
  v9 = (__int128 *)sub_1E5DD060850(v17, &v15, &v16);
  v10 = *a2;
  v15 = v4;
  a1[1] = *v9;
  v16 = *a1;
  v11 = (__m128i *)sub_1E5DD060850(v17, &v15, &v16);
  v12 = v11->m128i_i64[0];
  v13 = _mm_srli_si128(*v11, 8).m128i_u64[0];
  *(_DWORD *)a1 = v11->m128i_i64[0] ^ _mm_cvtsi128_si32(v10);
  *((_DWORD *)a1 + 1) = v10.m128i_i32[1] ^ HIDWORD(v12);
  *((_DWORD *)a1 + 2) = v13 ^ v10.m128i_i32[2];
  *((_DWORD *)a1 + 3) = v10.m128i_i32[3] ^ HIDWORD(v13);
  return v10.m128i_u32[3];
}


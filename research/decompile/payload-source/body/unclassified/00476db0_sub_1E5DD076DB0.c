// RVA 0x476db0  size 532 B  kind function
// class -
// symbol sub_1E5DD076DB0  category unclassified
// body is Hex-Rays output, unmodified: 00476db0.c
// RVA 0x476DB0  EA 0x1E5DD076DB0  size 532
// name sub_1E5DD076DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD076DB0(__int128 *a1, __m128i *a2, __m128i *a3)
{
  __int128 v5; // xmm6
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  _DWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  _DWORD *v16; // rax
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __int64 v19; // rdx
  int v20; // ecx
  __m128i v21; // xmm1
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 result; // rax
  __int128 v25; // [rsp+20h] [rbp-40h] BYREF
  __int128 v26; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v27[4]; // [rsp+40h] [rbp-20h] BYREF

  v5 = a1[7];
  v26 = a1[6];
  v25 = v5;
  v7 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v26, &v25);
  v26 = a1[6];
  a1[7] = v7;
  v25 = a1[5];
  v8 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v25, &v26);
  v26 = a1[5];
  a1[6] = v8;
  v25 = a1[4];
  v9 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v25, &v26);
  v26 = a1[4];
  a1[5] = v9;
  v25 = a1[3];
  v10 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v25, &v26);
  v26 = a1[3];
  a1[4] = v10;
  v25 = a1[2];
  v11 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v25, &v26);
  v26 = a1[2];
  a1[3] = v11;
  v25 = a1[1];
  v12 = *(_OWORD *)sub_1E5DD060850(v27, (int *)&v25, &v26);
  v26 = a1[1];
  a1[2] = v12;
  v25 = *a1;
  v13 = sub_1E5DD060850(v27, (int *)&v25, &v26);
  v14 = *a1;
  v25 = v5;
  v15 = *(_OWORD *)v13;
  v26 = v14;
  a1[1] = v15;
  v16 = sub_1E5DD060850(v27, (int *)&v25, &v26);
  v17 = *a2;
  *a1 = *(_OWORD *)v16;
  v18 = *(__m128i *)v16;
  v19 = v17.m128i_i64[0];
  v17.m128i_i64[0] = _mm_srli_si128(v17, 8).m128i_u64[0];
  *(_DWORD *)a1 = *(_OWORD *)v16 ^ v19;
  v20 = HIDWORD(v19) ^ v18.m128i_i32[1];
  v18.m128i_i64[0] = _mm_srli_si128(v18, 8).m128i_u64[0];
  *((_DWORD *)a1 + 1) = v20;
  *((_DWORD *)a1 + 2) = v18.m128i_i32[0] ^ v17.m128i_i32[0];
  *((_DWORD *)a1 + 3) = v17.m128i_i32[1] ^ v18.m128i_i32[1];
  v21 = (__m128i)a1[4];
  v18.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v22 = *((_QWORD *)a1 + 8);
  v23 = HIDWORD(a3->m128i_i64[0]);
  *((_DWORD *)a1 + 16) = v22 ^ *a3;
  v21.m128i_i64[0] = _mm_srli_si128(v21, 8).m128i_u64[0];
  *((_DWORD *)a1 + 17) = v23 ^ HIDWORD(v22);
  result = (unsigned int)(v21.m128i_i32[0] ^ v18.m128i_i32[0]);
  *((_DWORD *)a1 + 18) = result;
  *((_DWORD *)a1 + 19) = v18.m128i_i32[1] ^ v21.m128i_i32[1];
  return result;
}


// RVA 0x4765e0  size 843 B  kind function
// class -
// symbol sub_1E5DD0765E0  category unclassified
// body is Hex-Rays output, unmodified: 004765e0.c
// RVA 0x4765E0  EA 0x1E5DD0765E0  size 843
// name sub_1E5DD0765E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0765E0(int *a1, int *a2, __m128i *a3)
{
  int v3; // esi
  int v5; // r14d
  unsigned int v6; // r15d
  int v7; // r12d
  int v8; // ecx
  int v9; // r13d
  int v10; // r8d
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __int32 v16; // ecx
  int v17; // edi
  __m128i v18; // xmm6
  __m128i v19; // xmm1
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm0
  __m128i *v26; // rax
  __m128i v27; // xmm1
  __m128i v28; // xmm0
  __m128i *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 result; // rax
  bool v33; // zf
  __m128i v34; // [rsp+20h] [rbp-99h] BYREF
  __m128i v35; // [rsp+30h] [rbp-89h] BYREF
  int v36[4]; // [rsp+40h] [rbp-79h] BYREF
  int v37[4]; // [rsp+50h] [rbp-69h] BYREF
  int v38[4]; // [rsp+60h] [rbp-59h] BYREF
  int v39[4]; // [rsp+70h] [rbp-49h] BYREF
  int v40[4]; // [rsp+80h] [rbp-39h] BYREF
  int v41[4]; // [rsp+90h] [rbp-29h] BYREF
  int v42[4]; // [rsp+A0h] [rbp-19h] BYREF
  int v43[4]; // [rsp+B0h] [rbp-9h] BYREF
  int v44; // [rsp+120h] [rbp+67h]
  int v45; // [rsp+130h] [rbp+77h]
  __int64 v46; // [rsp+138h] [rbp+7Fh]

  v3 = *a1;
  v5 = a1[1];
  v6 = a1[2];
  v7 = a1[3];
  v8 = a2[2];
  v9 = *a2;
  v10 = v3 ^ *a2;
  v11 = a2[1];
  v12 = a2[3];
  v35.m128i_i64[0] = 0xD08050302010100LL;
  v35.m128i_i64[1] = 0x6279E99059372215LL;
  v34.m128i_i64[0] = 0xF12FC26D55183DDBuLL;
  v34.m128i_i64[1] = 0xDD28B57342311120uLL;
  a3->m128i_i32[0] = v10;
  v44 = v12;
  a3->m128i_i32[1] = v5 ^ v11;
  v45 = v8;
  v13 = v6 ^ v8;
  a3->m128i_i32[2] = v13;
  a3->m128i_i32[3] = v7 ^ v12;
  v14 = v34;
  v15 = v35;
  a3[1] = v34;
  a3[2] = v15;
  a3[3] = v14;
  a3[4].m128i_i32[0] = v10;
  a3[4].m128i_i32[1] = v5 ^ v11;
  a3[4].m128i_i32[2] = v13;
  a3[4].m128i_i32[3] = v7 ^ v12;
  a3[5].m128i_i32[0] = v3 ^ 0x2010100;
  a3[5].m128i_i32[1] = v5 ^ v15.m128i_i32[1];
  a3[5].m128i_i32[2] = v6 ^ 0x59372215;
  v16 = v7 ^ _mm_srli_si128(v15, 8).m128i_i32[1];
  a3[5].m128i_i32[3] = v16;
  a3[6].m128i_i32[0] = v3 ^ 0x55183DDB;
  a3[6].m128i_i32[1] = v5 ^ v14.m128i_i32[1];
  a3[6].m128i_i32[2] = v6 ^ 0x42311120;
  a3[6].m128i_i32[3] = v7 ^ _mm_srli_si128(v14, 8).m128i_i32[1];
  a3[7].m128i_i32[0] = v3 ^ 0x2010100;
  a3[7].m128i_i32[1] = v5 ^ v15.m128i_i32[1];
  a3[7].m128i_i32[2] = v6 ^ 0x59372215;
  a3[7].m128i_i32[3] = v16;
  v17 = v11;
  v46 = 10;
  do
  {
    v19 = a3[6];
    v35 = a3[7];
    v18 = v35;
    v34 = v19;
    v20 = *(__m128i *)sub_1E5DD060850(v36, v34.m128i_i32, &v35);
    v35 = a3[6];
    a3[7] = v20;
    v34 = a3[5];
    v21 = *(__m128i *)sub_1E5DD060850(v37, v34.m128i_i32, &v35);
    v35 = a3[5];
    a3[6] = v21;
    v34 = a3[4];
    v22 = *(__m128i *)sub_1E5DD060850(v38, v34.m128i_i32, &v35);
    v35 = a3[4];
    a3[5] = v22;
    v34 = a3[3];
    v23 = *(__m128i *)sub_1E5DD060850(v39, v34.m128i_i32, &v35);
    v35 = a3[3];
    a3[4] = v23;
    v34 = a3[2];
    v24 = *(__m128i *)sub_1E5DD060850(v40, v34.m128i_i32, &v35);
    v35 = a3[2];
    a3[3] = v24;
    v34 = a3[1];
    v25 = *(__m128i *)sub_1E5DD060850(v41, v34.m128i_i32, &v35);
    v35 = a3[1];
    a3[2] = v25;
    v34 = *a3;
    v26 = (__m128i *)sub_1E5DD060850(v42, v34.m128i_i32, &v35);
    v27 = *a3;
    v34 = v18;
    v28 = *v26;
    v35 = v27;
    a3[1] = v28;
    v29 = (__m128i *)sub_1E5DD060850(v43, v34.m128i_i32, &v35);
    *a3 = *v29;
    v30 = v29->m128i_i64[0];
    v27.m128i_i64[0] = _mm_srli_si128(*v29, 8).m128i_u64[0];
    a3->m128i_i32[0] = v29->m128i_i64[0] ^ v9;
    a3->m128i_i32[1] = v17 ^ HIDWORD(v30);
    a3->m128i_i32[2] = v27.m128i_i32[0] ^ v45;
    a3->m128i_i32[3] = v44 ^ v27.m128i_i32[1];
    v31 = a3[4].m128i_i64[0];
    v28.m128i_i64[0] = _mm_srli_si128(a3[4], 8).m128i_u64[0];
    a3[4].m128i_i32[0] = v31 ^ v3;
    a3[4].m128i_i32[1] = v5 ^ HIDWORD(v31);
    result = v28.m128i_i32[0] ^ v6;
    a3[4].m128i_i32[2] = result;
    v33 = v46-- == 1;
    a3[4].m128i_i32[3] = v7 ^ v28.m128i_i32[1];
  }
  while ( !v33 );
  return result;
}


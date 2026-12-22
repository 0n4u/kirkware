// RVA 0x45e060  size 900 B  kind function
// class -
// symbol sub_1E5DD05E060  category unclassified
// body is Hex-Rays output, unmodified: 0045e060.c
// RVA 0x45E060  EA 0x1E5DD05E060  size 900
// name sub_1E5DD05E060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD05E060(_DWORD *a1, size_t a2, __int64 a3, __int64 a4, __m128i *a5)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // r12d
  int v12; // r13d
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  __m128i v15; // xmm6
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i *v21; // rax
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  __m128i *v24; // rax
  __int64 v25; // rcx
  __m128i v26; // xmm5
  __m128i v27; // xmm3
  __int64 v28; // r8
  unsigned __int64 v29; // xmm0_8
  unsigned __int64 v30; // rdx
  __int64 v31; // rbx
  unsigned __int64 v32; // xmm1_8
  int v33; // rax^4
  unsigned __int64 v34; // xmm2_8
  int v35; // edi
  __int64 v36; // r9
  unsigned __int64 v37; // xmm4_8
  int v38; // rcx^4
  int v39; // edi
  unsigned __int64 result; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r9d
  int v44; // edx
  int v45; // r10d
  unsigned __int64 v46; // r8
  __int64 v47; // rax
  int v48; // r10d
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // r9d
  int v53; // r10d
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rax
  int v56; // r10d
  __int64 v57; // rcx
  int v58; // edx
  int v59; // edx
  __m128i v60; // [rsp+28h] [rbp-61h] BYREF
  __m128i v61; // [rsp+38h] [rbp-51h] BYREF
  char v62[16]; // [rsp+48h] [rbp-41h] BYREF
  char v63[16]; // [rsp+58h] [rbp-31h] BYREF
  char v64[16]; // [rsp+68h] [rbp-21h] BYREF
  char v65[16]; // [rsp+78h] [rbp-11h] BYREF
  char v66[16]; // [rsp+88h] [rbp-1h] BYREF
  char v67[32]; // [rsp+98h] [rbp+Fh] BYREF

  v5 = 8 * a3;
  v6 = 8 * a4;
  v8 = 7;
  v9 = a5[3].m128i_i64[0];
  v10 = a5[3].m128i_i64[1];
  v11 = v9 ^ v5;
  v12 = v10 ^ v6;
  v13 = (v5 ^ (unsigned __int64)v9) >> 32;
  v14 = (v6 ^ (unsigned __int64)v10) >> 32;
  do
  {
    v16 = a5[4];
    v60 = a5[5];
    v15 = v60;
    v61 = v16;
    v17 = *(__m128i *)sub_1E5DD060850(v62, &v61, &v60);
    v61 = a5[4];
    a5[5] = v17;
    v60 = a5[3];
    v18 = *(__m128i *)sub_1E5DD060850(v63, &v60, &v61);
    v61 = a5[3];
    a5[4] = v18;
    v60 = a5[2];
    v19 = *(__m128i *)sub_1E5DD060850(v64, &v60, &v61);
    v61 = a5[2];
    a5[3] = v19;
    v60 = a5[1];
    v20 = *(__m128i *)sub_1E5DD060850(v65, &v60, &v61);
    v61 = a5[1];
    a5[2] = v20;
    v60 = *a5;
    v21 = (__m128i *)sub_1E5DD060850(v66, &v60, &v61);
    v22 = *a5;
    v60 = v15;
    v23 = *v21;
    v61 = v22;
    a5[1] = v23;
    v24 = (__m128i *)sub_1E5DD060850(v67, &v60, &v61);
    v25 = v24->m128i_i64[0];
    v23.m128i_i64[0] = _mm_srli_si128(*v24, 8).m128i_u64[0];
    a5->m128i_i32[0] = (__int32)(v11 ^ *v24);
    a5->m128i_i32[1] = v13 ^ HIDWORD(v25);
    a5->m128i_i32[2] = v12 ^ v23.m128i_i32[0];
    a5->m128i_i32[3] = v14 ^ v23.m128i_i32[1];
    --v8;
  }
  while ( v8 );
  if ( a2 == 16 )
  {
    v26 = a5[5];
    v27 = a5[3];
    v28 = a5[2].m128i_i64[0];
    v29 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v30 = HIDWORD(a5->m128i_i64[0]);
    v31 = a5[1].m128i_i64[0];
    v32 = _mm_srli_si128(a5[1], 8).m128i_u64[0];
    v33 = HIDWORD(a5[3].m128i_i64[0]);
    v34 = _mm_srli_si128(a5[2], 8).m128i_u64[0];
    v35 = v27.m128i_i32[0] ^ v28 ^ v31 ^ *a5;
    v27.m128i_i64[0] = _mm_srli_si128(v27, 8).m128i_u64[0];
    v36 = a5[4].m128i_i64[0];
    v37 = _mm_srli_si128(a5[4], 8).m128i_u64[0];
    v38 = HIDWORD(a5[5].m128i_i64[0]);
    v39 = v26.m128i_i32[0] ^ v36 ^ v35;
    v26.m128i_i64[0] = _mm_srli_si128(v26, 8).m128i_u64[0];
    *a1 = v39;
    a1[1] = HIDWORD(v36) ^ v38 ^ HIDWORD(v28) ^ v33 ^ v30 ^ HIDWORD(v31);
    a1[2] = v26.m128i_i32[0] ^ v37 ^ v27.m128i_i32[0] ^ v34 ^ v32 ^ v29;
    a1[3] = HIDWORD(v37) ^ v26.m128i_i32[1] ^ HIDWORD(v34) ^ v27.m128i_i32[1] ^ HIDWORD(v29) ^ HIDWORD(v32);
    return HIDWORD(v26.m128i_i64[0]);
  }
  else if ( a2 == 32 )
  {
    v41 = a5[1].m128i_i64[0];
    v42 = a5[2].m128i_i64[0];
    v43 = v42 ^ v41 ^ a5->m128i_i64[0];
    v44 = a5->m128i_i64[1];
    v45 = HIDWORD(v42) ^ HIDWORD(a5->m128i_i64[0]);
    v46 = HIDWORD(a5->m128i_i64[1]);
    v47 = a5[2].m128i_i64[1];
    v48 = HIDWORD(v41) ^ v45;
    v49 = a5[1].m128i_i64[1];
    *a1 = v43;
    a1[1] = v48;
    a1[2] = v47 ^ v49 ^ v44;
    a1[3] = HIDWORD(v49) ^ HIDWORD(v47) ^ v46;
    v50 = a5[4].m128i_i64[0];
    v51 = a5[5].m128i_i64[0];
    v52 = v51 ^ v50 ^ a5[3].m128i_i64[0];
    v53 = HIDWORD(v51) ^ HIDWORD(a5[3].m128i_i64[0]);
    v54 = HIDWORD(a5[3].m128i_i64[1]);
    v55 = a5[5].m128i_u64[1];
    v56 = HIDWORD(v50) ^ v53;
    v57 = a5[4].m128i_i64[1];
    v58 = v57 ^ a5[3].m128i_i64[1];
    a1[4] = v52;
    v59 = v55 ^ v58;
    result = HIDWORD(v55);
    a1[5] = v56;
    a1[6] = v59;
    a1[7] = HIDWORD(v57) ^ result ^ v54;
  }
  else
  {
    return (unsigned __int64)memset(a1, 0, a2);
  }
  return result;
}


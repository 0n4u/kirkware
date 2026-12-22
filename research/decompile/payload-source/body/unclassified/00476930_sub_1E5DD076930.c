// RVA 0x476930  size 1140 B  kind function
// class -
// symbol sub_1E5DD076930  category unclassified
// body is Hex-Rays output, unmodified: 00476930.c
// RVA 0x476930  EA 0x1E5DD076930  size 1140
// name sub_1E5DD076930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD076930(_DWORD *a1, size_t a2, __int64 a3, __int64 a4, __m128i *a5)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  int v11; // r12d
  int v12; // r13d
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  __int128 v15; // xmm6
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __m128i v22; // xmm0
  __m128i *v23; // rax
  __m128i v24; // xmm1
  __m128i v25; // xmm0
  __m128i *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // r9
  unsigned __int64 v30; // xmm1_8
  __int64 v31; // rax
  unsigned __int64 v32; // xmm2_8
  unsigned __int64 v33; // xmm3_8
  __int64 v34; // rdx
  unsigned __int64 v35; // xmm4_8
  __int64 v36; // r10
  unsigned __int64 v37; // xmm5_8
  __int64 v38; // rcx
  int v39; // esi
  unsigned __int64 v40; // xmm6_8
  __int64 v41; // r10
  void *result; // rax
  __int64 v43; // r10
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r8
  int v47; // r11d
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r10
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // r8
  int v55; // r11d
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  int v59; // r9d
  _QWORD v60[3]; // [rsp+20h] [rbp-89h] BYREF
  __m128i v61; // [rsp+38h] [rbp-71h] BYREF
  _DWORD v62[4]; // [rsp+48h] [rbp-61h] BYREF
  _DWORD v63[4]; // [rsp+58h] [rbp-51h] BYREF
  _DWORD v64[4]; // [rsp+68h] [rbp-41h] BYREF
  _DWORD v65[4]; // [rsp+78h] [rbp-31h] BYREF
  _DWORD v66[4]; // [rsp+88h] [rbp-21h] BYREF
  _DWORD v67[4]; // [rsp+98h] [rbp-11h] BYREF
  _DWORD v68[4]; // [rsp+A8h] [rbp-1h] BYREF
  _DWORD v69[8]; // [rsp+B8h] [rbp+Fh] BYREF

  v5 = 8 * a3;
  v6 = 8 * a4;
  v8 = 7;
  v9 = a5[2].m128i_u64[0];
  v10 = a5[2].m128i_u64[1];
  v11 = v9 ^ v5;
  v12 = v10 ^ v6;
  v13 = (v5 ^ v9) >> 32;
  v14 = (v6 ^ v10) >> 32;
  do
  {
    v16 = a5[6];
    *(__m128i *)&v60[1] = a5[7];
    v15 = *(_OWORD *)&v60[1];
    v61 = v16;
    v17 = *(__m128i *)sub_1E5DD060850(v62, v61.m128i_i32, &v60[1]);
    v61 = a5[6];
    a5[7] = v17;
    *(__m128i *)&v60[1] = a5[5];
    v18 = *(__m128i *)sub_1E5DD060850(v63, (int *)&v60[1], &v61);
    v61 = a5[5];
    a5[6] = v18;
    *(__m128i *)&v60[1] = a5[4];
    v19 = *(__m128i *)sub_1E5DD060850(v64, (int *)&v60[1], &v61);
    v61 = a5[4];
    a5[5] = v19;
    *(__m128i *)&v60[1] = a5[3];
    v20 = *(__m128i *)sub_1E5DD060850(v65, (int *)&v60[1], &v61);
    v61 = a5[3];
    a5[4] = v20;
    *(__m128i *)&v60[1] = a5[2];
    v21 = *(__m128i *)sub_1E5DD060850(v66, (int *)&v60[1], &v61);
    v61 = a5[2];
    a5[3] = v21;
    *(__m128i *)&v60[1] = a5[1];
    v22 = *(__m128i *)sub_1E5DD060850(v67, (int *)&v60[1], &v61);
    v61 = a5[1];
    a5[2] = v22;
    *(__m128i *)&v60[1] = *a5;
    v23 = (__m128i *)sub_1E5DD060850(v68, (int *)&v60[1], &v61);
    v24 = *a5;
    *(_OWORD *)&v60[1] = v15;
    v25 = *v23;
    v61 = v24;
    a5[1] = v25;
    v26 = (__m128i *)sub_1E5DD060850(v69, (int *)&v60[1], &v61);
    *a5 = *v26;
    v27 = v26->m128i_i64[0];
    v24.m128i_i64[0] = _mm_srli_si128(*v26, 8).m128i_u64[0];
    a5->m128i_i32[0] = (__int32)(v11 ^ *v26);
    a5->m128i_i32[1] = v13 ^ HIDWORD(v27);
    a5->m128i_i32[2] = v12 ^ v24.m128i_i32[0];
    a5->m128i_i32[3] = v14 ^ v24.m128i_i32[1];
    v25.m128i_i64[0] = _mm_srli_si128(a5[4], 8).m128i_u64[0];
    LODWORD(v27) = v13 ^ HIDWORD(a5[4].m128i_i64[0]);
    a5[4].m128i_i32[0] = v11 ^ *(_OWORD *)&a5[4];
    a5[4].m128i_i32[1] = v27;
    a5[4].m128i_i32[2] = v12 ^ v25.m128i_i32[0];
    a5[4].m128i_i32[3] = v14 ^ v25.m128i_i32[1];
    --v8;
  }
  while ( v8 );
  if ( a2 == 16 )
  {
    v28 = a5[1].m128i_i64[0];
    v29 = a5[2].m128i_i64[0];
    v30 = _mm_srli_si128(a5[1], 8).m128i_u64[0];
    v31 = a5[3].m128i_i64[0];
    v32 = _mm_srli_si128(a5[2], 8).m128i_u64[0];
    v33 = _mm_srli_si128(a5[3], 8).m128i_u64[0];
    v34 = a5[6].m128i_i64[0];
    v35 = _mm_srli_si128(a5[6], 8).m128i_u64[0];
    v36 = a5[4].m128i_i64[0];
    v37 = _mm_srli_si128(a5[4], 8).m128i_u64[0];
    v38 = a5[5].m128i_i64[0];
    v39 = v38 ^ v36 ^ v34 ^ v31 ^ v29 ^ v28 ^ a5->m128i_i64[0];
    v40 = _mm_srli_si128(a5[5], 8).m128i_u64[0];
    LODWORD(v28) = HIDWORD(v36)
                 ^ HIDWORD(v38)
                 ^ HIDWORD(v34)
                 ^ HIDWORD(v29)
                 ^ HIDWORD(v31)
                 ^ HIDWORD(a5->m128i_i64[0])
                 ^ HIDWORD(v28);
    v41 = a5->m128i_i64[1];
    *a1 = v39;
    a1[1] = v28;
    a1[2] = v40 ^ v37 ^ v35 ^ v33 ^ v32 ^ v30 ^ v41;
    a1[3] = HIDWORD(v37) ^ HIDWORD(v40) ^ HIDWORD(v35) ^ HIDWORD(v32) ^ HIDWORD(v33) ^ HIDWORD(v41) ^ HIDWORD(v30);
    return (void *)HIDWORD(v40);
  }
  else if ( a2 == 32 )
  {
    v43 = a5[1].m128i_i64[0];
    v44 = a5[2].m128i_i64[0];
    v45 = a5[3].m128i_i64[0];
    v46 = a5[1].m128i_i64[1];
    v47 = v45 ^ v44 ^ v43 ^ a5->m128i_i64[0];
    v48 = a5[2].m128i_i64[1];
    LODWORD(v43) = HIDWORD(v45) ^ HIDWORD(a5->m128i_i64[0]) ^ HIDWORD(v43);
    v49 = a5[3].m128i_i64[1];
    LODWORD(v43) = HIDWORD(v44) ^ v43;
    v50 = a5->m128i_i64[1];
    *a1 = v47;
    a1[1] = v43;
    a1[2] = v49 ^ v48 ^ v46 ^ v50;
    a1[3] = HIDWORD(v48) ^ HIDWORD(v49) ^ HIDWORD(v50) ^ HIDWORD(v46);
    v51 = a5[5].m128i_i64[0];
    v52 = a5[6].m128i_i64[0];
    v53 = a5[7].m128i_i64[0];
    v54 = a5[5].m128i_i64[1];
    v55 = v53 ^ v52 ^ v51 ^ a5[4].m128i_i64[0];
    v56 = a5[6].m128i_i64[1];
    LODWORD(v51) = HIDWORD(v53) ^ HIDWORD(a5[4].m128i_i64[0]) ^ HIDWORD(v51);
    v57 = a5[7].m128i_u64[1];
    LODWORD(v51) = HIDWORD(v52) ^ v51;
    v58 = a5[4].m128i_i64[1];
    a1[4] = v55;
    v59 = v57 ^ v56 ^ v54 ^ v58;
    result = (void *)HIDWORD(v57);
    a1[5] = v51;
    a1[6] = v59;
    a1[7] = HIDWORD(v56) ^ (unsigned int)result ^ HIDWORD(v58) ^ HIDWORD(v54);
  }
  else
  {
    return memset(a1, 0, a2);
  }
  return result;
}


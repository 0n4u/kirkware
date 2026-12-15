// RVA 0x45d990  size 1740 B  kind function
// class -
// symbol sub_1E5DD05D990  category unclassified
// body is Hex-Rays output, unmodified: 0045d990.c
// RVA 0x45D990  EA 0x1E5DD05D990  size 1740
// name sub_1E5DD05D990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D990(int *a1, _DWORD *a2, __m128i *a3)
{
  int v4; // edi
  int v5; // esi
  int v6; // r14d
  int v7; // r15d
  int v8; // r12d
  int v9; // r13d
  int v10; // eax
  int v11; // ecx
  int v12; // edi
  int v13; // r12d
  int v14; // r13d
  int v15; // esi
  int v16; // r14d
  int v17; // r15d
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  int v20; // r11d
  __m128i v21; // xmm6
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __m128i *v27; // rax
  __m128i v28; // xmm1
  __m128i v29; // xmm0
  __m128i *v30; // rax
  __int32 v31; // ecx
  int v32; // ecx
  __m128i v33; // xmm6
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  __m128i v37; // xmm0
  __m128i v38; // xmm0
  __m128i *v39; // rax
  __m128i v40; // xmm1
  __m128i v41; // xmm0
  __m128i *v42; // rax
  __int32 v43; // ecx
  __m128i v44; // xmm6
  __m128i v45; // xmm1
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  __m128i *v50; // rax
  __m128i v51; // xmm1
  __m128i v52; // xmm0
  __m128i *v53; // rax
  __int64 v54; // rcx
  __m128i v55; // xmm6
  __m128i v56; // xmm1
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  __m128i v59; // xmm0
  __m128i v60; // xmm0
  __m128i *v61; // rax
  __m128i v62; // xmm1
  __m128i v63; // xmm0
  __m128i *v64; // rax
  __int64 v65; // rcx
  __int64 result; // rax
  __m128i v67; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v68; // [rsp+30h] [rbp-D0h] BYREF
  int v69; // [rsp+40h] [rbp-C0h]
  int v70; // [rsp+44h] [rbp-BCh]
  int v71; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+4Ch] [rbp-B4h]
  unsigned int v73; // [rsp+50h] [rbp-B0h]
  int v74; // [rsp+54h] [rbp-ACh]
  __m128i v75; // [rsp+58h] [rbp-A8h]
  char v76[16]; // [rsp+68h] [rbp-98h] BYREF
  char v77[16]; // [rsp+78h] [rbp-88h] BYREF
  char v78[16]; // [rsp+88h] [rbp-78h] BYREF
  char v79[16]; // [rsp+98h] [rbp-68h] BYREF
  char v80[16]; // [rsp+A8h] [rbp-58h] BYREF
  char v81[16]; // [rsp+B8h] [rbp-48h] BYREF
  char v82[16]; // [rsp+C8h] [rbp-38h] BYREF
  char v83[16]; // [rsp+D8h] [rbp-28h] BYREF
  char v84[16]; // [rsp+E8h] [rbp-18h] BYREF
  char v85[16]; // [rsp+F8h] [rbp-8h] BYREF
  char v86[16]; // [rsp+108h] [rbp+8h] BYREF
  char v87[16]; // [rsp+118h] [rbp+18h] BYREF
  char v88[16]; // [rsp+128h] [rbp+28h] BYREF
  char v89[16]; // [rsp+138h] [rbp+38h] BYREF
  char v90[16]; // [rsp+148h] [rbp+48h] BYREF
  char v91[16]; // [rsp+158h] [rbp+58h] BYREF
  char v92[16]; // [rsp+168h] [rbp+68h] BYREF
  char v93[16]; // [rsp+178h] [rbp+78h] BYREF
  char v94[16]; // [rsp+188h] [rbp+88h] BYREF
  char v95[16]; // [rsp+198h] [rbp+98h] BYREF
  char v96[16]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v97[16]; // [rsp+1B8h] [rbp+B8h] BYREF
  char v98[16]; // [rsp+1C8h] [rbp+C8h] BYREF
  char v99[24]; // [rsp+1D8h] [rbp+D8h] BYREF
  int v100; // [rsp+250h] [rbp+150h]
  int v101; // [rsp+258h] [rbp+158h]
  int v102; // [rsp+260h] [rbp+160h]
  int v103; // [rsp+268h] [rbp+168h]

  v4 = a1[6];
  v5 = a1[1];
  v6 = a1[2];
  v7 = a1[3];
  v8 = a1[4];
  v9 = a1[5];
  v10 = *a1;
  v11 = a1[7];
  v101 = v10;
  v68.m128i_i64[0] = 0xD08050302010100LL;
  v68.m128i_i64[1] = 0x6279E99059372215LL;
  v67.m128i_i64[0] = 0xF12FC26D55183DDBuLL;
  v67.m128i_i64[1] = 0xDD28B57342311120uLL;
  v72 = v4;
  v12 = *a2 ^ v10;
  v75.m128i_i32[2] = a2[6] ^ v72;
  v73 = v75.m128i_u32[2];
  v75.m128i_i32[3] = a2[7] ^ v11;
  v74 = v75.m128i_i32[3];
  v70 = v8;
  v13 = a2[4] ^ v8;
  v75.m128i_i32[0] = v13;
  v71 = v9;
  v14 = a2[5] ^ v9;
  v75.m128i_i32[1] = v14;
  v102 = v5;
  v15 = a2[1] ^ v5;
  v103 = v6;
  v16 = a2[2] ^ v6;
  v69 = v7;
  v17 = a2[3] ^ v7;
  a3->m128i_i32[0] = v12;
  a3->m128i_i32[1] = v15;
  a3->m128i_i32[2] = v16;
  a3->m128i_i32[3] = v17;
  v100 = v11;
  v18 = v67;
  a3[1] = v75;
  v19 = v68;
  a3[2] = v18;
  a3[3] = v19;
  a3[4].m128i_i32[0] = v10 ^ 0x2010100;
  a3[4].m128i_i32[1] = v102 ^ v19.m128i_i32[1];
  a3[4].m128i_i32[2] = v103 ^ 0x59372215;
  a3[4].m128i_i32[3] = v69 ^ _mm_srli_si128(v19, 8).m128i_i32[1];
  a3[5].m128i_i32[0] = v70 ^ 0x55183DDB;
  v20 = v72 ^ 0x42311120;
  a3[5].m128i_i32[1] = v71 ^ v18.m128i_i32[1];
  a3[5].m128i_i32[2] = v20;
  a3[5].m128i_i32[3] = v11 ^ _mm_srli_si128(v18, 8).m128i_i32[1];
  v75.m128i_i64[0] = 4;
  do
  {
    v22 = a3[4];
    v68 = a3[5];
    v21 = v68;
    v67 = v22;
    v23 = *(__m128i *)sub_1E5DD060850(v76, &v67, &v68);
    v68 = a3[4];
    a3[5] = v23;
    v67 = a3[3];
    v24 = *(__m128i *)sub_1E5DD060850(v77, &v67, &v68);
    v68 = a3[3];
    a3[4] = v24;
    v67 = a3[2];
    v25 = *(__m128i *)sub_1E5DD060850(v78, &v67, &v68);
    v68 = a3[2];
    a3[3] = v25;
    v67 = a3[1];
    v26 = *(__m128i *)sub_1E5DD060850(v79, &v67, &v68);
    v68 = a3[1];
    a3[2] = v26;
    v67 = *a3;
    v27 = (__m128i *)sub_1E5DD060850(v80, &v67, &v68);
    v28 = *a3;
    v67 = v21;
    v29 = *v27;
    v68 = v28;
    a3[1] = v29;
    v30 = (__m128i *)sub_1E5DD060850(v81, &v67, &v68);
    v29.m128i_i64[0] = _mm_srli_si128(*v30, 8).m128i_u64[0];
    v31 = v102 ^ HIDWORD(v30->m128i_i64[0]);
    a3->m128i_i32[0] = v30->m128i_i64[0] ^ v101;
    a3->m128i_i32[1] = v31;
    v32 = v69 ^ v29.m128i_i32[1];
    a3->m128i_i32[2] = v29.m128i_i32[0] ^ v103;
    a3->m128i_i32[3] = v32;
    v34 = a3[4];
    v68 = a3[5];
    v33 = v68;
    v67 = v34;
    v35 = *(__m128i *)sub_1E5DD060850(v82, &v67, &v68);
    v68 = a3[4];
    a3[5] = v35;
    v67 = a3[3];
    v36 = *(__m128i *)sub_1E5DD060850(v83, &v67, &v68);
    v68 = a3[3];
    a3[4] = v36;
    v67 = a3[2];
    v37 = *(__m128i *)sub_1E5DD060850(v84, &v67, &v68);
    v68 = a3[2];
    a3[3] = v37;
    v67 = a3[1];
    v38 = *(__m128i *)sub_1E5DD060850(v85, &v67, &v68);
    v68 = a3[1];
    a3[2] = v38;
    v67 = *a3;
    v39 = (__m128i *)sub_1E5DD060850(v86, &v67, &v68);
    v40 = *a3;
    v67 = v33;
    v41 = *v39;
    v68 = v40;
    a3[1] = v41;
    v42 = (__m128i *)sub_1E5DD060850(v87, &v67, &v68);
    v41.m128i_i64[0] = _mm_srli_si128(*v42, 8).m128i_u64[0];
    v43 = v71 ^ HIDWORD(v42->m128i_i64[0]);
    a3->m128i_i32[0] = v42->m128i_i64[0] ^ v70;
    LODWORD(v42) = v72;
    a3->m128i_i32[1] = v43;
    a3->m128i_i32[2] = v41.m128i_i32[0] ^ (unsigned int)v42;
    a3->m128i_i32[3] = v100 ^ v41.m128i_i32[1];
    v45 = a3[4];
    v68 = a3[5];
    v44 = v68;
    v67 = v45;
    v46 = *(__m128i *)sub_1E5DD060850(v88, &v67, &v68);
    v68 = a3[4];
    a3[5] = v46;
    v67 = a3[3];
    v47 = *(__m128i *)sub_1E5DD060850(v89, &v67, &v68);
    v68 = a3[3];
    a3[4] = v47;
    v67 = a3[2];
    v48 = *(__m128i *)sub_1E5DD060850(v90, &v67, &v68);
    v68 = a3[2];
    a3[3] = v48;
    v67 = a3[1];
    v49 = *(__m128i *)sub_1E5DD060850(v91, &v67, &v68);
    v68 = a3[1];
    a3[2] = v49;
    v67 = *a3;
    v50 = (__m128i *)sub_1E5DD060850(v92, &v67, &v68);
    v51 = *a3;
    v67 = v44;
    v52 = *v50;
    v68 = v51;
    a3[1] = v52;
    v53 = (__m128i *)sub_1E5DD060850(v93, &v67, &v68);
    v54 = v53->m128i_i64[0];
    v52.m128i_i64[0] = _mm_srli_si128(*v53, 8).m128i_u64[0];
    a3->m128i_i32[0] = v53->m128i_i64[0] ^ v12;
    a3->m128i_i32[1] = v15 ^ HIDWORD(v54);
    a3->m128i_i32[2] = v52.m128i_i32[0] ^ v16;
    a3->m128i_i32[3] = v17 ^ v52.m128i_i32[1];
    v56 = a3[4];
    v68 = a3[5];
    v55 = v68;
    v67 = v56;
    v57 = *(__m128i *)sub_1E5DD060850(v94, &v67, &v68);
    v68 = a3[4];
    a3[5] = v57;
    v67 = a3[3];
    a3[4] = *(__m128i *)sub_1E5DD060850(v95, &v67, &v68);
    v58 = a3[2];
    v68 = a3[3];
    v67 = v58;
    v59 = *(__m128i *)sub_1E5DD060850(v96, &v67, &v68);
    v68 = a3[2];
    a3[3] = v59;
    v67 = a3[1];
    v60 = *(__m128i *)sub_1E5DD060850(v97, &v67, &v68);
    v68 = a3[1];
    a3[2] = v60;
    v67 = *a3;
    v61 = (__m128i *)sub_1E5DD060850(v98, &v67, &v68);
    v62 = *a3;
    v67 = v55;
    v63 = *v61;
    v68 = v62;
    a3[1] = v63;
    v64 = (__m128i *)sub_1E5DD060850(v99, &v67, &v68);
    v65 = v64->m128i_i64[0];
    v63.m128i_i64[0] = _mm_srli_si128(*v64, 8).m128i_u64[0];
    a3->m128i_i32[0] = v64->m128i_i64[0] ^ v13;
    a3->m128i_i32[1] = v14 ^ HIDWORD(v65);
    result = v63.m128i_i32[0] ^ v73;
    a3->m128i_i32[2] = result;
    a3->m128i_i32[3] = v74 ^ v63.m128i_i32[1];
    --v75.m128i_i64[0];
  }
  while ( v75.m128i_i64[0] );
  return result;
}


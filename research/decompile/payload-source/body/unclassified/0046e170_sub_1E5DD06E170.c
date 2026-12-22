// RVA 0x46e170  size 1471 B  kind function
// class -
// symbol sub_1E5DD06E170  category unclassified
// body is Hex-Rays output, unmodified: 0046e170.c
// RVA 0x46E170  EA 0x1E5DD06E170  size 1471
// name sub_1E5DD06E170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06E170(_BYTE *a1, __m128i *a2, unsigned __int8 *a3)
{
  __m128i v6; // xmm0
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rsi
  __int64 v21; // r11
  __int64 v22; // r12
  __int64 v23; // r13
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  bool v28; // sf
  __int64 v29; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+28h] [rbp-D8h]
  __int128 v31; // [rsp+38h] [rbp-C8h]
  int v32; // [rsp+48h] [rbp-B8h]
  __int128 v33; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+7Ch] [rbp-84h]
  int v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+84h] [rbp-7Ch]
  int v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  int v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+94h] [rbp-6Ch]
  int v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  unsigned int v46; // [rsp+A0h] [rbp-60h]
  int v47[7]; // [rsp+A8h] [rbp-58h] BYREF
  int v48; // [rsp+C4h] [rbp-3Ch]
  int v49; // [rsp+C8h] [rbp-38h]
  int v50; // [rsp+CCh] [rbp-34h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int64 v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  __int64 v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  _BYTE *v57; // [rsp+100h] [rbp+0h]
  __int128 v58; // [rsp+108h] [rbp+8h] BYREF
  __int128 v59; // [rsp+118h] [rbp+18h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  __int64 v61; // [rsp+130h] [rbp+30h] BYREF
  __int128 v62; // [rsp+138h] [rbp+38h]
  __int128 v63; // [rsp+148h] [rbp+48h]
  _OWORD v64[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v65; // [rsp+178h] [rbp+78h]
  __m128i v66; // [rsp+180h] [rbp+80h] BYREF
  __m128i v67; // [rsp+190h] [rbp+90h]

  v57 = a1;
  if ( (unsigned int)sub_1E5DD06EA80(a3) )
    return 0xFFFFFFFFLL;
  v6 = *a2;
  v67 = a2[1];
  v66 = v6;
  v66.m128i_i8[0] = _mm_cvtsi128_si32(v6) & 0xF8;
  v67.m128i_i8[15] = _mm_cvtsi128_si32(_mm_srli_si128(v67, 15)) & 0x3F | 0x40;
  sub_1E5DD060A70(v64, a3);
  v61 = 1;
  v62 = 0;
  v7 = 0;
  v8 = 254;
  v63 = 0;
  v29 = 1;
  v60 = 0;
  v32 = 254;
  v33 = v64[0];
  v58 = 0;
  v59 = 0;
  v35 = v65;
  v30 = 0;
  v31 = 0;
  v34 = v64[1];
  do
  {
    v9 = (v66.m128i_u8[(unsigned __int64)v8 >> 3] >> (v8 & 7)) & 1;
    v10 = v9 ^ v7;
    sub_1E5DD06E8D0(&v61, &v33, v10);
    sub_1E5DD06E8D0(&v58, &v29, v10);
    v46 = v9;
    sub_1E5DD0626E0(&v36, &v33, &v29);
    sub_1E5DD0626E0(v47, &v61, &v58);
    LODWORD(v61) = v58 + v61;
    HIDWORD(v61) += DWORD1(v58);
    LODWORD(v62) = DWORD2(v58) + v62;
    DWORD1(v62) += HIDWORD(v58);
    DWORD2(v62) += v59;
    HIDWORD(v62) += DWORD1(v59);
    LODWORD(v63) = DWORD2(v59) + v63;
    DWORD1(v63) += HIDWORD(v59);
    DWORD2(v63) += v60;
    HIDWORD(v63) += HIDWORD(v60);
    LODWORD(v58) = v33 + v29;
    DWORD1(v58) = DWORD1(v33) + HIDWORD(v29);
    DWORD2(v58) = DWORD2(v33) + v30;
    HIDWORD(v58) = HIDWORD(v33) + DWORD1(v30);
    LODWORD(v59) = v34 + DWORD2(v30);
    DWORD1(v59) = DWORD1(v34) + HIDWORD(v30);
    DWORD2(v59) = DWORD2(v34) + v31;
    HIDWORD(v59) = HIDWORD(v34) + DWORD1(v31);
    LODWORD(v60) = v35 + DWORD2(v31);
    HIDWORD(v60) = HIDWORD(v35) + HIDWORD(v31);
    sub_1E5DD060F70(&v29, &v36, (int *)&v61);
    sub_1E5DD060F70(&v58, (int *)&v58, v47);
    sub_1E5DD061C40(&v36, v47);
    sub_1E5DD061C40(v47, (int *)&v61);
    LODWORD(v33) = v58 + v29;
    DWORD1(v33) = DWORD1(v58) + HIDWORD(v29);
    DWORD2(v33) = v30 + DWORD2(v58);
    HIDWORD(v33) = DWORD1(v30) + HIDWORD(v58);
    LODWORD(v34) = DWORD2(v30) + v59;
    DWORD1(v34) = HIDWORD(v30) + DWORD1(v59);
    DWORD2(v34) = v31 + DWORD2(v59);
    HIDWORD(v34) = DWORD1(v31) + HIDWORD(v59);
    LODWORD(v35) = DWORD2(v31) + v60;
    HIDWORD(v35) = HIDWORD(v31) + HIDWORD(v60);
    sub_1E5DD0626E0(&v58, &v29, &v58);
    sub_1E5DD060F70(&v61, v47, &v36);
    sub_1E5DD0626E0(v47, v47, &v36);
    sub_1E5DD061C40(&v58, (int *)&v58);
    v11 = 121666LL * v47[1];
    v12 = 121666LL * v47[3];
    v13 = 121666LL * v47[5];
    v14 = (v12 + 0x1000000) >> 25;
    v53 = 121666LL * v50;
    v51 = 121666LL * v48;
    v52 = (v53 + 0x1000000) >> 25;
    v15 = (v11 + 0x1000000) >> 25;
    v16 = 19 * v52 + 121666LL * v47[0];
    v17 = v15 + 121666LL * v47[2];
    v18 = (v16 + 0x2000000) >> 26;
    v19 = (v13 + 0x1000000) >> 25;
    v20 = v14 + 121666LL * v47[4];
    v21 = (v51 + 0x1000000) >> 25;
    v22 = v19 + 121666LL * v47[6];
    v23 = v21 + 121666LL * v49;
    v54 = (unsigned int)(v16 - (v18 << 26));
    LODWORD(v29) = v16 - (v18 << 26);
    LODWORD(v16) = v18 - ((_DWORD)v15 << 25) + v11;
    HIDWORD(v29) = v16;
    v24 = (v17 + 0x2000000) >> 26;
    v55 = (unsigned int)(v17 - (v24 << 26));
    LODWORD(v30) = v17 - (v24 << 26);
    LODWORD(v17) = v24 - ((_DWORD)v14 << 25) + v12;
    v25 = (v20 + 0x2000000) >> 26;
    DWORD1(v30) = v17;
    v56 = (unsigned int)(v20 - (v25 << 26));
    DWORD2(v30) = v20 - (v25 << 26);
    LODWORD(v20) = v25 - ((_DWORD)v19 << 25) + v13;
    HIDWORD(v30) = v20;
    v26 = (v22 + 0x2000000) >> 26;
    LODWORD(v13) = v26 - ((_DWORD)v21 << 25) + 121666 * v48;
    LODWORD(v22) = v22 - (v26 << 26);
    *(_QWORD *)&v31 = __PAIR64__(v13, v22);
    v27 = (v23 + 0x2000000) >> 26;
    LODWORD(v23) = v23 - ((_DWORD)v27 << 26);
    DWORD2(v31) = v23;
    LODWORD(v12) = v27 - ((_DWORD)v52 << 25) + 121666 * v50;
    HIDWORD(v31) = v12;
    sub_1E5DD061C40(&v33, (int *)&v33);
    v36 += v54;
    v38 += v55;
    v40 += v56;
    v37 += v16;
    v39 += v17;
    v41 += v20;
    v42 += v22;
    v43 += v13;
    v44 += v23;
    v45 += v12;
    sub_1E5DD060F70(&v29, (int *)v64, (int *)&v58);
    sub_1E5DD060F70(&v58, v47, &v36);
    v7 = v46;
    v28 = v32 - 1 < 0;
    v8 = --v32;
  }
  while ( !v28 );
  sub_1E5DD06E8D0(&v61, &v33, v46);
  sub_1E5DD06E8D0(&v58, &v29, v7);
  sub_1E5DD060D10((__int64)&v58, (__int64)&v58);
  sub_1E5DD060F70(&v61, (int *)&v61, (int *)&v58);
  sub_1E5DD062790(v57, &v61);
  sub_1E5DD05D0D0(&v66, 0x20u);
  return 0;
}


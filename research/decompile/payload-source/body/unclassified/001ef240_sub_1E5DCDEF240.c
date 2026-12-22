// RVA 0x1ef240  size 1965 B  kind function
// class -
// symbol sub_1E5DCDEF240  category unclassified
// body is Hex-Rays output, unmodified: 001ef240.c
// RVA 0x1EF240  EA 0x1E5DCDEF240  size 1965
// name sub_1E5DCDEF240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCDEF240(
        __int64 a1,
        int *a2,
        int *a3,
        float *a4,
        float *a5,
        unsigned int *a6,
        char a7,
        char a8,
        unsigned int *a9)
{
  int v9; // xmm1_4
  char *v10; // r10
  int v11; // xmm2_4
  __int64 v12; // rbx
  int v13; // xmm3_4
  int v14; // xmm4_4
  int v15; // edi
  int v16; // esi
  unsigned __int64 v17; // rax
  float v18; // xmm10_4
  float v19; // xmm11_4
  float v20; // xmm12_4
  float v21; // xmm13_4
  unsigned __int32 v22; // xmm14_4
  float *v23; // rcx
  float *v24; // r8
  float v25; // xmm6_4
  float v26; // xmm5_4
  float v27; // xmm5_4
  float v28; // xmm1_4
  float v29; // xmm4_4
  float v30; // xmm1_4
  float v31; // xmm6_4
  float v32; // xmm2_4
  float *v33; // rcx
  float v34; // xmm6_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  char v38; // r8
  float v39; // xmm4_4
  float v40; // xmm3_4
  float v41; // xmm2_4
  float v42; // xmm15_4
  float v43; // xmm14_4
  float v44; // xmm8_4
  float v45; // xmm13_4
  __int64 v46; // rcx
  _BYTE *result; // rax
  int *v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rsi
  int v51; // edi
  __int64 v52; // r14
  int v53; // ebx
  float v54; // [rsp+48h] [rbp-C0h]
  float v55; // [rsp+4Ch] [rbp-BCh]
  float v56; // [rsp+50h] [rbp-B8h]
  float v57; // [rsp+54h] [rbp-B4h]
  float v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v60; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v61; // [rsp+78h] [rbp-90h]
  __int128 v62; // [rsp+88h] [rbp-80h]
  __int128 v63; // [rsp+98h] [rbp-70h]
  __int128 v64; // [rsp+A8h] [rbp-60h]
  __int128 v65; // [rsp+B8h] [rbp-50h]
  int v66; // [rsp+C8h] [rbp-40h]
  int v67; // [rsp+CCh] [rbp-3Ch]
  _DWORD v68[12]; // [rsp+D0h] [rbp-38h]
  int v69; // [rsp+100h] [rbp-8h]
  int v70; // [rsp+104h] [rbp-4h]
  int v71; // [rsp+108h] [rbp+0h]
  int v72; // [rsp+10Ch] [rbp+4h]
  int v73; // [rsp+110h] [rbp+8h]
  int v74; // [rsp+114h] [rbp+Ch]
  int v75; // [rsp+118h] [rbp+10h]
  int v76; // [rsp+11Ch] [rbp+14h]
  int v77; // [rsp+120h] [rbp+18h]
  int v78; // [rsp+124h] [rbp+1Ch]
  _OWORD v79[6]; // [rsp+128h] [rbp+20h] BYREF
  _OWORD v80[6]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v81[160]; // [rsp+1E8h] [rbp+E0h] BYREF
  float v82; // [rsp+2C8h] [rbp+1C0h]
  float v83; // [rsp+2D0h] [rbp+1C8h]
  float v84; // [rsp+2D8h] [rbp+1D0h]

  v9 = *a2;
  v10 = (char *)&v59;
  v11 = a2[1];
  v12 = 8;
  v13 = *a3;
  v14 = a3[1];
  v15 = dword_1E5DD3D4A60;
  v16 = dword_1E5DD3D4A5C;
  v68[0] = a3[2];
  v68[3] = v68[0];
  v17 = 0;
  v18 = *(float *)&dword_1E5DD3D4A14;
  v19 = *(float *)&dword_1E5DD3D4A10;
  v20 = *(float *)&dword_1E5DD3D4A0C;
  v21 = *(float *)&dword_1E5DD3D4A08;
  v68[6] = v68[0];
  v68[9] = v68[0];
  v69 = a2[2];
  v72 = v69;
  v75 = v69;
  v78 = v69;
  memset(v79, 0, sizeof(v79));
  v60 = 0;
  v62 = 0;
  v64 = 0;
  v58 = *(float *)&dword_1E5DD3D49F4;
  v57 = *(float *)&dword_1E5DD3D49F0;
  v55 = *(float *)&dword_1E5DD3D49EC;
  v56 = *(float *)&dword_1E5DD3D49E8;
  v54 = *(float *)&dword_1E5DD3D49E4;
  v84 = *(float *)&dword_1E5DD3D49E0;
  v68[4] = v9;
  v68[7] = v9;
  v73 = v9;
  v76 = v9;
  v82 = *(float *)&dword_1E5DD3D49DC;
  v66 = v13;
  v67 = v14;
  v68[1] = v13;
  v68[2] = v11;
  v68[5] = v11;
  v68[8] = v14;
  v68[10] = v13;
  v68[11] = v14;
  v70 = v13;
  v71 = v11;
  v74 = v11;
  v77 = v14;
  v61 = 0;
  v63 = 0;
  v65 = 0;
  v59 = 0;
  v22 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  v83 = *(float *)&dword_1E5DD3D49D8;
  do
  {
    v23 = (float *)((char *)v79 + v17);
    v24 = (float *)((char *)v79 + v17);
    if ( a8 )
    {
      v25 = a4[1] + *(float *)&v68[v17 / 4 - 1];
      v26 = a4[2] + *(float *)&v68[v17 / 4];
      *(float *)((char *)v79 + v17) = *a4 + *(float *)((char *)&v66 + v17);
    }
    else
    {
      v27 = (float)((float)(*(float *)((char *)&v66 + v17) * a5[8]) + (float)(*(float *)&v68[v17 / 4 - 1] * a5[9]))
          + (float)(*(float *)&v68[v17 / 4] * a5[10]);
      v28 = *(float *)&v68[v17 / 4];
      v29 = v28 * a5[6];
      v30 = v28 * a5[2];
      v31 = (float)(*(float *)((char *)&v66 + v17) * a5[4]) + (float)(*(float *)&v68[v17 / 4 - 1] * a5[5]);
      v32 = (float)(*(float *)&v68[v17 / 4 - 1] * a5[1]) + (float)(*(float *)((char *)&v66 + v17) * *a5);
      v23[2] = v27;
      v26 = v27 + a5[11];
      v25 = (float)(v31 + v29) + a5[7];
      *(float *)((char *)v79 + v17) = (float)(v32 + v30) + a5[3];
    }
    v24[1] = v25;
    v23[2] = v26;
    v33 = (float *)((char *)&v60 + v17 + 4);
    v34 = *(float *)((char *)v79 + v17);
    v35 = v24[1];
    v36 = (float)((float)((float)(v35 * v20) + (float)(v34 * v21)) + (float)(v26 * v19)) + v18;
    if ( COERCE_FLOAT(LODWORD(v36) & v22) >= 0.001 )
    {
      *(float *)((char *)&v60 + v17 + 8) = v36;
      v39 = (float)((float)((float)(v35 * v82) + (float)(v34 * v83)) + (float)(v26 * v84)) + v54;
      v40 = (float)((float)((float)(v35 * v55) + (float)(v34 * v56)) + (float)(v26 * v57)) + v58;
      if ( v36 >= 0.0 )
      {
        v38 = 1;
        v37 = v39 / v36;
      }
      else
      {
        v36 = -v36;
        v38 = 0;
        v37 = v39 / v36;
        *(float *)((char *)&v60 + v17) = v37;
      }
      *(float *)((char *)&v60 + v17 + 4) = v40 / v36;
    }
    else
    {
      v37 = *(float *)((char *)&v60 + v17);
      v38 = 0;
    }
    v41 = (float)v15 * *v33;
    *(float *)((char *)&v60 + v17) = (float)((float)((float)v16 * v37) * 0.5) + (float)((float)v16 * 0.5);
    v17 += 12LL;
    *v33 = (float)((float)v15 * 0.5) - (float)(v41 * 0.5);
    *v10++ = v38;
    --v12;
  }
  while ( v12 );
  v80[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CB0);
  v80[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283850);
  v80[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D30);
  v80[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D00);
  v80[4] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D20);
  v80[5] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D40);
  if ( a7 )
  {
    v42 = fminf(
            fminf(
              fminf(
                fminf(
                  fminf(fminf(fminf(*((float *)&v60 + 1), *(float *)&v61), *((float *)&v61 + 3)), *((float *)&v62 + 2)),
                  *((float *)&v63 + 1)),
                *(float *)&v64),
              *((float *)&v64 + 3)),
            *((float *)&v65 + 2));
    v43 = fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(
                  fmaxf(fmaxf(fmaxf(*((float *)&v60 + 1), *(float *)&v61), *((float *)&v61 + 3)), *((float *)&v62 + 2)),
                  *((float *)&v63 + 1)),
                *(float *)&v64),
              *((float *)&v64 + 3)),
            *((float *)&v65 + 2))
        - v42;
    v44 = fminf(
            fminf(
              fminf(
                fminf(
                  fminf(fminf(fminf(*(float *)&v60, *((float *)&v60 + 3)), *((float *)&v61 + 2)), *((float *)&v62 + 1)),
                  *(float *)&v63),
                *((float *)&v63 + 3)),
              *((float *)&v64 + 2)),
            *((float *)&v65 + 1));
    v45 = fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(
                  fmaxf(fmaxf(fmaxf(*(float *)&v60, *((float *)&v60 + 3)), *((float *)&v61 + 2)), *((float *)&v62 + 1)),
                  *(float *)&v63),
                *((float *)&v63 + 3)),
              *((float *)&v64 + 2)),
            *((float *)&v65 + 1))
        - v44;
    sub_1E5DCDEDFF0((__int64)v33, v44 - 1.0, v42 - 1.0, v45 + 2.0, v43 + 2.0, *a9, 0);
    sub_1E5DCDEDFF0(v46, v44 + 1.0, v42 + 1.0, v45 - 2.0, v43 - 2.0, *a9, 0);
    return (_BYTE *)sub_1E5DCDEDFF0(*a6, v44, v42, v45, v43, *a6, 0);
  }
  else
  {
    v48 = (int *)v80;
    do
    {
      if ( *((_BYTE *)&v59 + *v48) )
      {
        v49 = v48[1];
        if ( *((_BYTE *)&v59 + v49) )
        {
          v50 = 3 * v49;
          v51 = -1;
          v52 = 3LL * *v48;
          do
          {
            v53 = -1;
            do
            {
              if ( v51 || v53 )
                sub_1E5DCDEDD40(
                  v49,
                  (float)v51 + *((float *)&v60 + v52),
                  (float)v53 + *((float *)&v60 + v52 + 1),
                  (float)v51 + *((float *)&v60 + v50),
                  COERCE_INT((float)v53 + *((float *)&v60 + v50 + 1)),
                  *a9,
                  1065353216);
              ++v53;
            }
            while ( v53 <= 1 );
            ++v51;
          }
          while ( v51 <= 1 );
          sub_1E5DCDEDD40(
            v49,
            *((float *)&v60 + v52),
            *((float *)&v60 + v52 + 1),
            *((float *)&v60 + v50),
            *((_DWORD *)&v60 + v50 + 1),
            *a6,
            1065353216);
        }
      }
      v48 += 2;
      result = v81;
    }
    while ( v48 != (int *)v81 );
  }
  return result;
}


// RVA 0x1cf820  size 2062 B  kind function
// class -
// symbol sub_1E5DCDCF820  category unknown
// body is Hex-Rays output, unmodified: 001cf820.c
// RVA 0x1CF820  EA 0x1E5DCDCF820  size 2062
// name sub_1E5DCDCF820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCDCF820(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        float a7)
{
  double result; // xmm0_8
  bool v8; // zf
  __int64 v10; // rbx
  int v12; // r14d
  __int64 v13; // xmm6_8
  int v14; // xmm10_4
  __int64 v15; // r13
  int v16; // xmm7_4
  __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rax
  int v20; // eax
  int v21; // r8d
  int v22; // r9d
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm2_4
  _QWORD *v26; // r15
  float v27; // xmm3_4
  __int64 v28; // r10
  __int64 v29; // rcx
  int v30; // esi
  float v31; // xmm0_4
  __int64 v32; // rax
  float v33; // xmm1_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  int v36; // eax
  int v37; // eax
  float v38; // xmm0_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm9_4
  __m128 v42; // xmm7
  __m128 v43; // xmm12
  int v44; // xmm8_4
  __m128 v45; // xmm0
  int v46; // eax
  float v47; // xmm8_4
  int v48; // eax
  int v49; // r13d
  int v50; // r14d
  unsigned int *v51; // r15
  float *v52; // rsi
  float v53; // xmm7_4
  unsigned int v54; // r12d
  __int64 v55; // rcx
  float v56; // xmm8_4
  float v57; // xmm9_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float *v60; // rax
  __int64 v61; // rcx
  float v62; // xmm0_4
  float v63; // xmm0_4
  float *v64; // rax
  int v65; // r8d
  __int64 v66; // rcx
  int v67; // eax
  int v68; // r9d
  __int64 v69; // rbx
  float v70; // xmm6_4
  __int64 v71; // rbx
  float v72; // xmm1_4
  float v73; // xmm0_4
  int v74; // eax
  float v75; // xmm7_4
  __int64 v76; // rax
  float v77; // xmm0_4
  float v78; // xmm2_4
  float v79; // xmm1_4
  float v80; // xmm2_4
  float v81; // xmm0_4
  int v82; // eax
  int v83; // [rsp+30h] [rbp-B9h]
  float v84; // [rsp+48h] [rbp-A1h] BYREF
  float v85[2]; // [rsp+4Ch] [rbp-9Dh] BYREF
  float v86; // [rsp+54h] [rbp-95h] BYREF
  float v87[3]; // [rsp+58h] [rbp-91h] BYREF
  float v88; // [rsp+64h] [rbp-85h] BYREF
  __m128 v89; // [rsp+68h] [rbp-81h] BYREF
  __m128 v90; // [rsp+78h] [rbp-71h] BYREF
  float v91; // [rsp+138h] [rbp+4Fh] BYREF
  float v92; // [rsp+13Ch] [rbp+53h]

  v8 = *(_BYTE *)(a1 + 185) == 0;
  v10 = qword_1E5DD3EA8C8;
  v12 = *(_DWORD *)(a1 + 20);
  v13 = *(unsigned int *)(a1 + 92);
  v14 = *(int *)(a1 + 88);
  v15 = a3;
  *(_BYTE *)(a1 + 187) = 0;
  if ( v8 )
  {
    if ( (v12 & 0x80u) != 0 )
    {
      v26 = (_QWORD *)(a1 + 664);
      v30 = v12 & 1;
    }
    else
    {
      v19 = (v12 & 0x1000000 | 0x4000000uLL) >> 20;
      if ( (v12 & 0x6000000) != 0 )
        v19 = 128;
      v90 = *(__m128 *)(v10 + v19 + 14804);
      v90.m128_f32[3] = _mm_shuffle_ps(v90, v90, 255).m128_f32[0] * *(float *)(v10 + 14576);
      v20 = sub_1E5DCDC7170(v90.m128_f32);
      v22 = v20;
      if ( (*(_BYTE *)(v10 + 18936) & 0x40) != 0 )
      {
        v23 = *(float *)(v10 + 19032);
        if ( v23 >= 0.0 )
          v24 = fminf(1.0, v23);
        else
          v24 = 0.0;
        v22 = v20 & 0xFFFFFF | ((int)(float)((float)(v24 * 255.0) + 0.5) << 24);
      }
      v25 = *(float *)(a1 + 32);
      v26 = (_QWORD *)(a1 + 664);
      v27 = *(float *)(a1 + 36);
      v28 = *(_QWORD *)(a1 + 664);
      v29 = *(_QWORD *)a1;
      v91 = v25 + *(float *)(a1 + 40);
      v92 = v27 + *(float *)(a1 + 44);
      v30 = v12 & 1;
      if ( (v12 & 1) != 0 )
      {
        v31 = 0.0;
      }
      else
      {
        v32 = *(_QWORD *)(a1 + 872);
        v33 = *(float *)(v29 + 15748) * *(float *)(a1 + 656);
        if ( v32 )
        {
          v33 = v33 * *(float *)(v32 + 656);
          v26 = (_QWORD *)(a1 + 664);
        }
        v31 = (float)(*(float *)(v29 + 14640) + *(float *)(v29 + 14640)) + v33;
      }
      v34 = v25 + 0.0;
      v35 = v27 + v31;
      v36 = 192;
      if ( (v12 & 1) != 0 )
        v36 = v21;
      v84 = v34;
      v85[0] = v35;
      result = sub_1E5DCDF9FB0(v28, (unsigned int)&v84, (unsigned int)&v91, v22, v14, v36);
    }
    if ( !v30 )
    {
      v90 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v15 + 15028);
      v90.m128_f32[3] = _mm_shuffle_ps(v90, v90, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v37 = sub_1E5DCDC7170(v90.m128_f32);
      result = sub_1E5DCDF9FB0(*v26, (_DWORD)a2, (int)a2 + 8, v37, v14, 48);
    }
    if ( (v12 & 0x400) != 0 )
    {
      sub_1E5DCDC5990((__int64 *)a1, (__int64)&v90);
      v38 = *(float *)(a1 + 36);
      v39 = *(float *)(a1 + 32);
      v40 = fmaxf(v90.m128_f32[1], v38);
      v42 = (__m128)v90.m128_u32[3];
      v41 = fmaxf(v90.m128_f32[0], v39);
      v43 = (__m128)v90.m128_u32[2];
      v42.m128_f32[0] = fminf(v90.m128_f32[3], v38 + *(float *)(a1 + 44));
      v43.m128_f32[0] = fminf(v90.m128_f32[2], v39 + *(float *)(a1 + 40));
      v44 = v30 ? v14 : 0;
      v45 = *(__m128 *)(qword_1E5DD3EA8C8 + 15076);
      v85[0] = v40 + 0.0;
      v90 = v45;
      v45.m128_f32[0] = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v92 = v42.m128_f32[0] - 0.0;
      v90.m128_i32[3] = v45.m128_i32[0];
      v91 = v43.m128_f32[0] - *(float *)&v13;
      v84 = v41 + *(float *)&v13;
      v46 = sub_1E5DCDC7170(v90.m128_f32);
      result = sub_1E5DCDF9FB0(*v26, (unsigned int)&v84, (unsigned int)&v91, v46, v44, 48);
      v47 = *(float *)(v10 + 14648);
      if ( v47 > 0.0 )
      {
        *(_QWORD *)&result = *(unsigned int *)(a1 + 36);
        *(float *)&result = *(float *)&result + *(float *)(a1 + 44);
        if ( *(float *)&result > v42.m128_f32[0] )
        {
          v91 = v41;
          v92 = v42.m128_f32[0];
          v89 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
          v89.m128_f32[3] = _mm_shuffle_ps(v89, v89, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v90.m128_u64[0] = _mm_unpacklo_ps(v43, v42).m128_u64[0];
          v48 = sub_1E5DCDC7170(v89.m128_f32);
          result = sub_1E5DCDF9D50(*(_QWORD *)(a1 + 664), (unsigned int)&v91, (unsigned int)&v90, v48, LODWORD(v47));
        }
      }
    }
    if ( *(_BYTE *)(a1 + 180) )
      sub_1E5DCE09CE0(0);
    if ( *(_BYTE *)(a1 + 181) )
      sub_1E5DCE09CE0(1);
    if ( (v12 & 2) == 0 )
    {
      v49 = a5;
      v50 = 0;
      if ( a5 > 0 )
      {
        v51 = a6;
        v52 = (float *)&unk_1E5DD2563EC;
        v53 = a7;
        do
        {
          v54 = *v51;
          if ( (*v51 & 0xFF000000) != 0 )
          {
            v55 = *(_QWORD *)(a1 + 664);
            v56 = (float)((float)((float)(*(float *)(a1 + 32) + *(float *)(a1 + 40)) - *(float *)(a1 + 32)) * *(v52 - 3))
                + *(float *)(a1 + 32);
            v57 = (float)((float)((float)(*(float *)(a1 + 36) + *(float *)(a1 + 44)) - *(float *)(a1 + 36)) * *(v52 - 2))
                + *(float *)(a1 + 36);
            if ( (v50 & 1) != 0 )
            {
              LODWORD(v85[1]) = v13;
              v58 = *(float *)&v13;
              v86 = v53;
            }
            else
            {
              v84 = v53;
              v58 = v53;
              LODWORD(v85[0]) = v13;
            }
            v59 = v58 * *(v52 - 1);
            v60 = v85;
            if ( (v50 & 1) != 0 )
              v60 = &v86;
            v87[0] = v59 + v56;
            v87[1] = (float)(*v60 * *v52) + v57;
            sub_1E5DCDDF1A0(v55 + 120, v87);
            v61 = *(_QWORD *)(a1 + 664);
            if ( (v50 & 1) != 0 )
            {
              v89.m128_u64[0] = __PAIR64__(v13, LODWORD(v53));
              v62 = v53;
            }
            else
            {
              LODWORD(v87[2]) = v13;
              v62 = *(float *)&v13;
              v88 = v53;
            }
            v63 = v62 * *(v52 - 1);
            v64 = &v88;
            if ( (v50 & 1) != 0 )
              v64 = &v89.m128_f32[1];
            v90.m128_f32[0] = v63 + v56;
            v90.m128_f32[1] = (float)(*v64 * *v52) + v57;
            sub_1E5DCDDF1A0(v61 + 120, &v90);
            v66 = *(_QWORD *)(a1 + 664);
            v67 = *((_DWORD *)v52 + 2);
            v68 = *((_DWORD *)v52 + 1);
            HIDWORD(result) = HIDWORD(v13);
            *(float *)&result = (float)((float)(*(float *)&v13 + *(float *)&v14) * *(v52 - 1)) + v56;
            v92 = (float)((float)(*(float *)&v13 + *(float *)&v14) * *v52) + v57;
            v91 = *(float *)&result;
            if ( *(float *)&v14 >= 0.5 )
              sub_1E5DCDF8FB0(v66, (unsigned int)&v91, v65, 4 * v68, 4 * v67, v83);
            else
              sub_1E5DCDDF1A0(v66 + 120, &v91);
            v69 = *(_QWORD *)(a1 + 664);
            sub_1E5DCDF8A20(v69, *(_QWORD *)(v69 + 128), *(unsigned int *)(v69 + 120), v54);
            *(_DWORD *)(v69 + 120) = 0;
          }
          ++v50;
          ++v51;
          v52 += 6;
        }
        while ( v50 < v49 );
      }
    }
    v70 = *(float *)(a1 + 92);
    v71 = qword_1E5DD3EA8C8;
    if ( v70 > 0.0 && *(char *)(a1 + 20) >= 0 )
    {
      v72 = *(float *)(a1 + 36) + *(float *)(a1 + 44);
      v90 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v73 = _mm_shuffle_ps(v90, v90, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v92 = v72;
      v90.m128_f32[3] = v73;
      v91 = *(float *)(a1 + 32) + *(float *)(a1 + 40);
      v74 = sub_1E5DCDC7170(v90.m128_f32);
      *(_QWORD *)&result = *(unsigned int *)(a1 + 88);
      sub_1E5DCDF9EB0(*(_QWORD *)(a1 + 664), a1 + 32, (unsigned int)&v91, v74, *(_DWORD *)(a1 + 88), 0, LODWORD(v70));
    }
    v75 = *(float *)(v71 + 14648);
    if ( v75 > 0.0 && (*(_BYTE *)(a1 + 20) & 1) == 0 )
    {
      v76 = *(_QWORD *)(a1 + 872);
      v77 = *(float *)(*(_QWORD *)a1 + 15748LL) * *(float *)(a1 + 656);
      if ( v76 )
        v77 = v77 * *(float *)(v76 + 656);
      v78 = *(float *)(*(_QWORD *)a1 + 14640LL);
      v79 = *(float *)(a1 + 32);
      v89 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v80 = (float)((float)(v78 + v78) + v77) + *(float *)(a1 + 36);
      v89.m128_f32[3] = _mm_shuffle_ps(v89, v89, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v81 = v79 + *(float *)(a1 + 40);
      v92 = v80 - 1.0;
      v90.m128_f32[1] = v80 - 1.0;
      v90.m128_f32[0] = v79 + v70;
      v91 = v81 - v70;
      v82 = sub_1E5DCDC7170(v89.m128_f32);
      return sub_1E5DCDF9D50(*(_QWORD *)(a1 + 664), (unsigned int)&v90, (unsigned int)&v91, v82, LODWORD(v75));
    }
  }
  else
  {
    v16 = *(_DWORD *)(v10 + 14648);
    *(_DWORD *)(v10 + 14648) = v13;
    if ( !a3 || (v17 = 240, *(_BYTE *)(v10 + 19298)) )
      v17 = 256;
    v90 = *(__m128 *)(v17 + v10 + 14804);
    *(_QWORD *)&result = _mm_shuffle_ps(v90, v90, 255).m128_u64[0];
    *(float *)&result = *(float *)&result * *(float *)(v10 + 14576);
    v90.m128_i32[3] = LODWORD(result);
    v18 = sub_1E5DCDC7170(v90.m128_f32);
    sub_1E5DCDC8950(*a2, a2[1], v18, 1, v14);
    *(_DWORD *)(v10 + 14648) = v16;
  }
  return result;
}


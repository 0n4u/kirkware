// RVA 0x23ecc0  size 2339 B  kind function
// class -
// symbol sub_1E5DCE3ECC0  category unclassified
// body is Hex-Rays output, unmodified: 0023ecc0.c
// RVA 0x23ECC0  EA 0x1E5DCE3ECC0  size 2339
// name sub_1E5DCE3ECC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3ECC0(__int64 *a1, __int64 a2)
{
  __int64 v3; // r9
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __m128 v8; // xmm6
  float v9; // xmm7_4
  float v10; // xmm6_4
  unsigned __int64 v11; // rbx
  char *v12; // rsi
  char *i; // rcx
  char *v14; // r11
  char *v15; // rbx
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r12
  char *v21; // rdx
  char *v22; // rcx
  char *v23; // r8
  void *v24; // rcx
  int v25; // edx
  int v26; // r8d
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // r10
  __int64 v34; // rcx
  __int64 v35; // r9
  char *v36; // rax
  int v37; // r8d
  float v38; // xmm4_4
  int v39; // r9d
  int v40; // edx
  int v41; // eax
  float *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rsi
  float v52; // xmm6_4
  __m128 v53; // xmm2
  __m128 v54; // xmm2
  __m128 v55; // xmm2
  __m128 v56; // xmm2
  __int64 v57; // r14
  __int64 v58; // rcx
  int v59; // eax
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  __int64 v63; // rcx
  __int64 result; // rax
  float v65; // xmm1_4
  __int64 v66; // rcx
  __int64 v67; // rax
  float v68; // xmm2_4
  float v69; // xmm0_4
  __int64 v70; // rax
  float v71; // xmm1_4
  LPVOID lpMem[2]; // [rsp+30h] [rbp-50h] BYREF
  char *v73; // [rsp+40h] [rbp-40h]

  v3 = *a1;
  v4 = *(_QWORD **)(*a1 + 624);
  v5 = *(_QWORD **)(*a1 + 632);
  if ( v4 == v5 )
    goto LABEL_6;
  while ( 1 )
  {
    v6 = v4[1];
    if ( *v4 == a2 )
      break;
    v4 += 2;
    if ( v4 == v5 )
      goto LABEL_6;
  }
  if ( !v6 )
LABEL_6:
    v6 = sub_1E5DCE353F0(v3, a2);
  a1[1] = v6;
  sub_1E5DCE34610(*a1, v6);
  v7 = a1[1];
  if ( *(_BYTE *)(v7 + 130) )
  {
    v8 = *(__m128 *)(*a1 + 888);
    v9 = (float)((float)(_mm_shuffle_ps(v8, v8, 85).m128_f32[0] + _mm_shuffle_ps(v8, v8, 255).m128_f32[0]) * 0.5)
       - (float)((float)(*(float *)(v7 + 48) + *(float *)(v7 + 40)) * 0.5);
    v10 = (float)((float)(v8.m128_f32[0] + _mm_shuffle_ps(v8, v8, 170).m128_f32[0]) * 0.5)
        - (float)((float)(*(float *)(v7 + 44) + *(float *)(v7 + 36)) * 0.5);
    if ( (float)((float)(v10 * v10) + (float)(v9 * v9)) > 0.0 )
    {
      if ( v7 && *(_DWORD *)(v7 + 32) == 1 )
      {
        *(_OWORD *)lpMem = 0;
        v73 = nullptr;
        sub_1E5DCE34BA0(*(_QWORD *)(v7 + 8), (float *)(v7 + 112), lpMem, 1, 0);
        v11 = 0;
        v12 = (char *)lpMem[1];
        for ( i = (char *)lpMem[0]; v11 < ((char *)lpMem[1] - (char *)lpMem[0]) >> 3; i = (char *)lpMem[0] )
        {
          sub_1E5DCE30400(*(_QWORD *)&i[8 * v11++], (__int64 *)lpMem, 1);
          v12 = (char *)lpMem[1];
        }
        if ( v12 == v73 )
        {
          v16 = (v12 - i) >> 3;
          if ( v16 == 0x1FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v17 = v16 + 1;
          v18 = (v73 - i) >> 3;
          if ( v18 <= 0x1FFFFFFFFFFFFFFFLL - (v18 >> 1) )
          {
            v19 = v16 + 1;
            if ( v18 + (v18 >> 1) >= v17 )
              v19 = v18 + (v18 >> 1);
            if ( v19 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v19, v18);
          }
          else
          {
            v19 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v20 = 8 * v19;
          v15 = (char *)operator_new(8 * v19);
          *(_QWORD *)&v15[8 * v16] = a1[1];
          v21 = (char *)lpMem[0];
          v22 = v15;
          if ( v12 == lpMem[1] )
          {
            v23 = (char *)((char *)lpMem[1] - (char *)lpMem[0]);
          }
          else
          {
            memmove(v15, lpMem[0], v12 - (char *)lpMem[0]);
            v23 = (char *)((char *)lpMem[1] - (char *)v12);
            v22 = &v15[8 * v16 + 8];
            v21 = v12;
          }
          memmove(v22, v21, (size_t)v23);
          v24 = lpMem[0];
          if ( lpMem[0] )
          {
            if ( ((v73 - (char *)lpMem[0]) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
            {
              v24 = *((void **)lpMem[0] - 1);
              if ( (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v24);
          }
          lpMem[0] = v15;
          v14 = &v15[8 * v17];
          v73 = &v15[v20];
        }
        else
        {
          *(_QWORD *)v12 = a1[1];
          v14 = (char *)lpMem[1] + 8;
          v15 = (char *)lpMem[0];
        }
        lpMem[1] = v14;
        if ( v15 != v14 )
        {
          v25 = (int)v9;
          v26 = (int)v10;
          do
          {
            v27 = *(_QWORD *)v15;
            if ( v9 >= 0.0 || (float)v25 == v9 )
              v28 = (int)v9;
            else
              v28 = v25 - 1;
            if ( v10 >= 0.0 || (float)v26 == v10 )
              v29 = (int)v10;
            else
              v29 = v26 - 1;
            *(float *)(v27 + 36) = (float)v29 + *(float *)(v27 + 36);
            *(float *)(v27 + 40) = (float)v28 + *(float *)(v27 + 40);
            *(float *)(v27 + 44) = (float)v29 + *(float *)(v27 + 44);
            *(float *)(v27 + 48) = (float)v28 + *(float *)(v27 + 48);
            if ( v9 >= 0.0 || (float)v25 == v9 )
              v30 = (int)v9;
            else
              v30 = v25 - 1;
            if ( v10 >= 0.0 || (float)v26 == v10 )
              v31 = (int)v10;
            else
              v31 = v26 - 1;
            *(float *)(v27 + 112) = (float)v31 + *(float *)(v27 + 112);
            *(float *)(v27 + 116) = (float)v30 + *(float *)(v27 + 116);
            *(float *)(v27 + 120) = (float)v31 + *(float *)(v27 + 120);
            *(float *)(v27 + 124) = (float)v30 + *(float *)(v27 + 124);
            v32 = *a1;
            *(_BYTE *)(v32 + 2088) = 1;
            *(_DWORD *)(v32 + 2092) |= 0x42u;
            v33 = *(_QWORD *)(v27 + 24);
            v34 = *(_QWORD *)(v32 + 2096);
            v35 = *(_QWORD *)(v32 + 2104);
            if ( v34 == v35 )
            {
LABEL_51:
              v34 = 0;
            }
            else
            {
              while ( *(_QWORD *)v34 != v33 )
              {
                v34 += 40;
                if ( v34 == v35 )
                  goto LABEL_51;
              }
            }
            *(_BYTE *)(v34 + 34) = 1;
            *(_DWORD *)(v34 + 36) |= 0x42u;
            v15 += 8;
          }
          while ( v15 != v14 );
          v15 = (char *)lpMem[0];
        }
        if ( v15 )
        {
          v36 = v15;
          if ( ((v73 - v15) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
          {
            v15 = *((char **)v15 - 1);
            if ( (unsigned __int64)(v36 - v15 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v15);
          *(_OWORD *)lpMem = 0;
          v73 = nullptr;
        }
      }
      else
      {
        v37 = (int)v9;
        v38 = (float)(int)v9;
        if ( v9 >= 0.0 || v38 == v9 )
          v39 = (int)v9;
        else
          v39 = v37 - 1;
        v40 = (int)v10;
        if ( v10 >= 0.0 || (float)v40 == v10 )
          v41 = (int)v10;
        else
          v41 = v40 - 1;
        *(float *)(v7 + 36) = (float)v41 + *(float *)(v7 + 36);
        *(float *)(v7 + 40) = (float)v39 + *(float *)(v7 + 40);
        *(float *)(v7 + 44) = (float)v41 + *(float *)(v7 + 44);
        *(float *)(v7 + 48) = (float)v39 + *(float *)(v7 + 48);
        v42 = (float *)a1[1];
        if ( v9 < 0.0 && v38 != v9 )
          --v37;
        if ( v10 < 0.0 && (float)v40 != v10 )
          --v40;
        v42[28] = (float)v40 + v42[28];
        v42[29] = (float)v37 + v42[29];
        v42[30] = (float)v40 + v42[30];
        v42[31] = (float)v37 + v42[31];
        v43 = a1[1];
        v44 = *a1;
        *(_BYTE *)(v44 + 2088) = 1;
        *(_DWORD *)(v44 + 2092) |= 0x42u;
        if ( v43 )
        {
          v45 = *(_QWORD *)(v43 + 24);
          v46 = *(_QWORD *)(v44 + 2096);
          v47 = *(_QWORD *)(v44 + 2104);
          if ( v46 == v47 )
          {
LABEL_76:
            v46 = 0;
          }
          else
          {
            while ( *(_QWORD *)v46 != v45 )
            {
              v46 += 40;
              if ( v46 == v47 )
                goto LABEL_76;
            }
          }
          *(_BYTE *)(v46 + 34) = 1;
          *(_DWORD *)(v46 + 36) |= 0x42u;
        }
      }
    }
    *(_BYTE *)(a1[1] + 130) = 0;
  }
  v48 = a1[1];
  v49 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v50 = *(_QWORD *)(v49 + 16456);
  *(_QWORD *)(v50 + 256) = *(_QWORD *)(v48 + 36);
  *(_BYTE *)(v50 + 321) = 1;
  v51 = *a1;
  v52 = *(float *)(v49 + 14576);
  *(_BYTE *)(a1[1] + 16) = 1;
  *(_QWORD *)(a1[1] + 64) = 0;
  v53 = *(__m128 *)(*a1 + 300);
  LODWORD(lpMem[0]) = v53.m128_i32[0];
  HIDWORD(lpMem[0]) = _mm_shuffle_ps(v53, v53, 85).m128_u32[0];
  LODWORD(lpMem[1]) = _mm_shuffle_ps(v53, v53, 170).m128_u32[0];
  *((float *)&lpMem[1] + 1) = _mm_shuffle_ps(v53, v53, 255).m128_f32[0] * v52;
  *(_DWORD *)(a1[1] + 80) = sub_1E5DCDC7170((float *)lpMem);
  v54 = *(__m128 *)(*a1 + 316);
  LODWORD(lpMem[0]) = v54.m128_i32[0];
  HIDWORD(lpMem[0]) = _mm_shuffle_ps(v54, v54, 85).m128_u32[0];
  LODWORD(lpMem[1]) = _mm_shuffle_ps(v54, v54, 170).m128_u32[0];
  *((float *)&lpMem[1] + 1) = _mm_shuffle_ps(v54, v54, 255).m128_f32[0] * v52;
  *(_DWORD *)(a1[1] + 84) = sub_1E5DCDC7170((float *)lpMem);
  *(_DWORD *)(a1[1] + 88) = *(_DWORD *)(v51 + 148);
  *(_DWORD *)(a1[1] + 92) = *(_DWORD *)(v51 + 144);
  v55 = *(__m128 *)(*a1 + 540);
  LODWORD(lpMem[0]) = v55.m128_i32[0];
  HIDWORD(lpMem[0]) = _mm_shuffle_ps(v55, v55, 85).m128_u32[0];
  LODWORD(lpMem[1]) = _mm_shuffle_ps(v55, v55, 170).m128_u32[0];
  *((float *)&lpMem[1] + 1) = _mm_shuffle_ps(v55, v55, 255).m128_f32[0] * v52;
  *(_DWORD *)(a1[1] + 96) = sub_1E5DCDC7170((float *)lpMem);
  v56 = *(__m128 *)(*a1 + 556);
  LODWORD(lpMem[0]) = v56.m128_i32[0];
  HIDWORD(lpMem[0]) = _mm_shuffle_ps(v56, v56, 85).m128_u32[0];
  LODWORD(lpMem[1]) = _mm_shuffle_ps(v56, v56, 170).m128_u32[0];
  *((float *)&lpMem[1] + 1) = v52 * _mm_shuffle_ps(v56, v56, 255).m128_f32[0];
  *(_DWORD *)(a1[1] + 100) = sub_1E5DCDC7170((float *)lpMem);
  *(_DWORD *)(a1[1] + 104) = *(_DWORD *)(v51 + 256);
  *(_DWORD *)(a1[1] + 108) = *(_DWORD *)(v51 + 252);
  *(_BYTE *)(a1[1] + 128) = *(float *)(v51 + 260) != 0.0;
  *((_BYTE *)a1 + 100) = 0;
  v57 = *(_QWORD *)(*a1 + 2176);
  if ( v57 )
  {
    v58 = a1[1];
    *(_DWORD *)(v58 + 56) = *(_DWORD *)(v57 + 172);
    sub_1E5DCE2F320(v58, v57 + 168, *(_DWORD *)(v57 + 172) + 5);
    sub_1E5DCDFC560((int *)(v57 + 168), (int *)v57, *(_DWORD *)(a1[1] + 56) + 4);
    *((_DWORD *)a1 + 26) = 0;
    *((_DWORD *)a1 + 27) = 1;
    v59 = *(_DWORD *)(v57 + 168);
    *(_DWORD *)(v57 + 168) = 0;
    *((_DWORD *)a1 + 26) = v59;
    v60 = *(_DWORD *)(v57 + 172);
    *(_DWORD *)(v57 + 172) = *((_DWORD *)a1 + 27);
    *((_DWORD *)a1 + 27) = v60;
    v61 = *((_DWORD *)a1 + 28);
    *((_DWORD *)a1 + 28) = *(_DWORD *)(v57 + 176);
    *(_DWORD *)(v57 + 176) = v61;
    v62 = *((_DWORD *)a1 + 29);
    *((_DWORD *)a1 + 29) = *(_DWORD *)(v57 + 180);
    *(_DWORD *)(v57 + 180) = v62;
    v63 = a1[15];
    a1[15] = *(_QWORD *)(v57 + 184);
    *(_QWORD *)(v57 + 184) = v63;
  }
  result = sub_1E5DCDD6FA0();
  v65 = *(float *)(v51 + 128);
  if ( v65 != 0.0 || *(float *)(v51 + 132) != 0.0 || *(float *)(v51 + 136) != 0.0 || *(float *)(v51 + 140) != 0.0 )
  {
    v66 = qword_1E5DD3EA8C8;
    v67 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v68 = (float)((float)(*(float *)(v67 + 256) - *(float *)(v67 + 32)) + *(float *)(v67 + 132)) + v65;
    v69 = (float)((float)(*(float *)(v67 + 260) - *(float *)(v67 + 36)) + *(float *)(v67 + 136)) + *(float *)(v51 + 132);
    *(_BYTE *)(v67 + 184) = 1;
    v70 = *(_QWORD *)(v66 + 16456);
    v71 = (float)(*(float *)(v70 + 36) - *(float *)(v70 + 136)) + v69;
    *(float *)(v70 + 256) = (float)(*(float *)(v70 + 32) - *(float *)(v70 + 132)) + v68;
    *(float *)(v70 + 260) = v71;
    *(_BYTE *)(v70 + 321) = 1;
    return sub_1E5DCDD6FA0();
  }
  return result;
}


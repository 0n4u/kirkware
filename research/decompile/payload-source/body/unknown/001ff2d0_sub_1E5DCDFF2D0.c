// RVA 0x1ff2d0  size 1747 B  kind function
// class -
// symbol sub_1E5DCDFF2D0  category unknown
// body is Hex-Rays output, unmodified: 001ff2d0.c
// RVA 0x1FF2D0  EA 0x1E5DCDFF2D0  size 1747
// name sub_1E5DCDFF2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCDFF2D0(
        __int64 a1,
        int *a2,
        float a3,
        float *a4,
        int a5,
        float *a6,
        unsigned __int8 *a7,
        unsigned __int64 a8,
        float a9,
        char a10,
        ...)
{
  unsigned __int64 v10; // rdi
  unsigned __int8 *i; // rbx
  __int64 v14; // rax
  float *v16; // r15
  unsigned __int64 result; // rax
  float k; // xmm15_4
  float v19; // xmm14_4
  float v20; // xmm6_4
  float v21; // xmm7_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm0_4
  float v25; // xmm8_4
  bool v26; // r14
  __int64 v27; // rax
  unsigned __int64 v28; // r9
  float v29; // xmm7_4
  float j; // xmm6_4
  __int64 v31; // rax
  int v32; // edx
  int *v33; // r8
  unsigned __int8 *v34; // r14
  __int64 v35; // rsi
  _WORD *v36; // r12
  int v37; // r13d
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // ecx
  float v43; // xmm7_4
  float v44; // xmm13_4
  float v45; // xmm8_4
  float v46; // xmm3_4
  float v47; // xmm6_4
  float v48; // xmm4_4
  float v49; // xmm5_4
  float v50; // xmm11_4
  float v51; // xmm12_4
  float v52; // xmm9_4
  float v53; // xmm10_4
  float v54; // xmm0_4
  float v55; // xmm5_4
  float v56; // xmm0_4
  float v57; // xmm1_4
  float v58; // xmm2_4
  float v59; // xmm1_4
  int v60; // eax
  __int16 v61; // ax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  float v65; // [rsp+34h] [rbp-E4h]
  int v66; // [rsp+38h] [rbp-E0h]
  float v68; // [rsp+130h] [rbp+18h]
  float v69; // [rsp+138h] [rbp+20h]

  v10 = a8;
  i = a7;
  if ( !a8 )
  {
    v14 = -1;
    while ( a7[++v14] != 0 )
      ;
    v10 = (unsigned __int64)&a7[v14];
  }
  v16 = a6;
  result = (unsigned int)(int)a4[1];
  k = (float)(int)*a4;
  v19 = (float)(int)a4[1];
  if ( v19 > a6[3] )
    return result;
  v20 = (float)(int)*a4;
  v21 = a9;
  v22 = *(float *)(a1 + 20);
  v23 = a3 / v22;
  v24 = a6[1];
  v25 = v22 * (float)(a3 / v22);
  v26 = a9 > 0.0;
  v69 = v20;
  v68 = v23;
  v65 = v25;
  LOBYTE(a8) = a9 > 0.0;
  if ( v24 > (float)(v25 + v19) )
  {
    do
    {
      if ( (unsigned __int64)i >= v10 )
        break;
      v27 = sub_1E5DD16BB50(i, 10);
      if ( v26 )
      {
        v28 = v10;
        if ( v27 )
          v28 = v27;
        for ( i = sub_1E5DCDFEF00(a1, v23, i, v28, v21); (unsigned __int64)i < v10; ++i )
        {
          if ( *i != 32 && *i != 9 )
            break;
        }
        if ( *i == 10 )
          ++i;
      }
      else
      {
        i = (unsigned __int8 *)(v27 + 1);
        if ( !v27 )
          i = (unsigned __int8 *)v10;
      }
      v19 = v19 + v25;
    }
    while ( v16[1] > (float)(v25 + v19) );
  }
  result = v10 - (_QWORD)i;
  if ( (__int64)(v10 - (_QWORD)i) > 10000 && !v26 )
  {
    v29 = v16[3];
    result = (unsigned __int64)i;
    for ( j = v19; v29 > j; j = j + v25 )
    {
      if ( result >= v10 )
        break;
      v31 = sub_1E5DD16BB50(result, 10);
      result = v31 ? v31 + 1 : v10;
    }
    v20 = k;
    v10 = result;
    v21 = a9;
  }
  if ( i == (unsigned __int8 *)v10 )
    return result;
  v32 = 6 * (v10 - (_DWORD)i);
  v66 = v32 + a2[4];
  sub_1E5DCDF7890(a2, v32, 4 * (v10 - (_DWORD)i));
  v33 = a2;
  v34 = nullptr;
  v35 = *((_QWORD *)a2 + 9);
  v36 = *((_WORD **)a2 + 10);
  v37 = a2[13];
  if ( (unsigned __int64)i >= v10 )
    goto LABEL_74;
  do
  {
    if ( (_BYTE)a8 )
    {
      if ( !v34 )
        v34 = sub_1E5DCDFEF00(a1, v23, i, v10, v21 - (float)(k - v20));
      if ( i >= v34 )
      {
        v34 = nullptr;
        v19 = v19 + v25;
        for ( k = v20; (unsigned __int64)i < v10; ++i )
        {
          if ( *i != 32 && *i != 9 )
            break;
        }
        if ( *i == 10 )
          ++i;
        goto LABEL_72;
      }
    }
    v38 = (char)*i;
    LODWORD(a6) = v38;
    if ( v38 >= 0x80 )
    {
      v39 = (int)sub_1E5DCDC6A00((unsigned int *)&a6, i, v10);
      v38 = (unsigned int)a6;
      i += v39;
    }
    else
    {
      ++i;
    }
    if ( v38 >= 0x20 )
      goto LABEL_49;
    if ( v38 != 10 )
    {
      if ( v38 == 13 )
        goto LABEL_72;
LABEL_49:
      if ( (unsigned __int16)v38 < (unsigned __int64)*(int *)(a1 + 24) )
      {
        v41 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2LL * (unsigned __int16)v38);
        if ( (_WORD)v41 == 0xFFFF )
          v40 = *(_QWORD *)(a1 + 56);
        else
          v40 = *(_QWORD *)(a1 + 48) + 40 * v41;
      }
      else
      {
        v40 = *(_QWORD *)(a1 + 56);
      }
      if ( v40 )
      {
        v42 = *(_DWORD *)v40;
        v43 = v23 * *(float *)(v40 + 4);
        if ( (*(_DWORD *)v40 & 2) != 0 )
        {
          v44 = v16[2];
          v45 = (float)(v23 * *(float *)(v40 + 8)) + k;
          v46 = (float)(v23 * *(float *)(v40 + 16)) + k;
          v47 = (float)(v23 * *(float *)(v40 + 12)) + v19;
          v48 = (float)(v23 * *(float *)(v40 + 20)) + v19;
          if ( v44 >= v45 )
          {
            v49 = *v16;
            if ( v46 >= *v16 )
            {
              v50 = *(float *)(v40 + 24);
              v51 = *(float *)(v40 + 28);
              v52 = *(float *)(v40 + 32);
              v53 = *(float *)(v40 + 36);
              if ( !a10 )
                goto LABEL_68;
              if ( v49 > v45 )
              {
                v54 = v46 - v45;
                v45 = *v16;
                v50 = v50 + (float)((float)(1.0 - (float)((float)(v46 - v49) / v54)) * (float)(v52 - v50));
              }
              v55 = v16[1];
              if ( v55 > v47 )
              {
                v56 = v48 - v47;
                v47 = v16[1];
                v51 = v51 + (float)((float)(1.0 - (float)((float)(v48 - v55) / v56)) * (float)(v53 - v51));
              }
              if ( v46 > v44 )
              {
                v57 = (float)(v44 - v45) / (float)(v46 - v45);
                v46 = v16[2];
                v52 = (float)(v57 * (float)(v52 - v50)) + v50;
              }
              v58 = v16[3];
              if ( v48 > v58 )
              {
                v59 = (float)(v58 - v47) / (float)(v48 - v47);
                v48 = v16[3];
                v53 = (float)(v59 * (float)(v53 - v51)) + v51;
              }
              if ( v47 < v48 )
              {
LABEL_68:
                v60 = a5;
                *(float *)v35 = v45;
                if ( (v42 & 1) != 0 )
                  v60 = a5 | 0xFFFFFF;
                *(_DWORD *)(v35 + 16) = v60;
                *(_DWORD *)(v35 + 36) = v60;
                *(_DWORD *)(v35 + 56) = v60;
                *(_DWORD *)(v35 + 76) = v60;
                *(float *)(v35 + 4) = v47;
                *(float *)(v35 + 8) = v50;
                *(float *)(v35 + 12) = v51;
                *(float *)(v35 + 20) = v46;
                *(float *)(v35 + 24) = v47;
                *(float *)(v35 + 28) = v52;
                *(float *)(v35 + 32) = v51;
                *(float *)(v35 + 40) = v46;
                *(float *)(v35 + 44) = v48;
                *(float *)(v35 + 48) = v52;
                *(float *)(v35 + 52) = v53;
                *(float *)(v35 + 60) = v45;
                *(float *)(v35 + 64) = v48;
                *(float *)(v35 + 68) = v50;
                *(float *)(v35 + 72) = v53;
                v35 += 80;
                v36[1] = v37 + 1;
                v36[2] = v37 + 2;
                v36[4] = v37 + 2;
                v61 = v37 + 3;
                *v36 = v37;
                v36[3] = v37;
                v37 += 4;
                v36[5] = v61;
                v36 += 6;
              }
            }
          }
        }
        k = k + v43;
      }
      goto LABEL_72;
    }
    v19 = v19 + v25;
    k = v20;
    if ( v19 > v16[3] )
      break;
LABEL_72:
    v25 = v65;
    v23 = v68;
    v20 = v69;
    v21 = a9;
  }
  while ( (unsigned __int64)i < v10 );
  v33 = a2;
LABEL_74:
  v62 = ((__int64)v36 - *((_QWORD *)v33 + 3)) >> 1;
  v33[8] = -858993459 * ((v35 - *((_QWORD *)v33 + 5)) >> 2);
  v63 = *v33;
  v33[4] = v62;
  v64 = 56 * v63;
  result = *((_QWORD *)v33 + 1);
  *(_DWORD *)(v64 + result - 24) += v62 - v66;
  *((_QWORD *)v33 + 10) = v36;
  v33[13] = v37;
  *((_QWORD *)v33 + 9) = v35;
  return result;
}


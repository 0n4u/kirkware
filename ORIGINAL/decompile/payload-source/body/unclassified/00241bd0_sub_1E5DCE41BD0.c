// RVA 0x241bd0  size 1723 B  kind function
// class -
// symbol sub_1E5DCE41BD0  category unclassified
// body is Hex-Rays output, unmodified: 00241bd0.c
// RVA 0x241BD0  EA 0x1E5DCE41BD0  size 1723
// name sub_1E5DCE41BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE41BD0(unsigned __int64 *a1, __int128 *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  __int128 *v8; // rbp
  unsigned __int64 *v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r14
  __int128 *v12; // rbp
  __int128 *v13; // rdx
  float *v14; // r8
  float *v15; // rax
  float *v16; // rcx
  float v17; // xmm0_4
  float v18; // xmm1_4
  float *v19; // r9
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float *v26; // rcx
  float *v27; // r8
  float *v28; // rax
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  float v35; // xmm3_4
  float v36; // xmm1_4
  __int128 *v37; // rax
  __int128 *v38; // r10
  float *v39; // rcx
  float *v40; // r9
  float *v41; // r8
  float v42; // xmm2_4
  float v43; // xmm0_4
  float *v44; // r11
  float v45; // xmm3_4
  float v46; // xmm1_4
  float v47; // xmm3_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm2_4
  __int128 v51; // xmm1
  bool v52; // zf
  __int128 *v53; // r8
  float *v54; // rcx
  float *v55; // r11
  float *v56; // r9
  float v57; // xmm2_4
  float v58; // xmm0_4
  float *v59; // rdi
  float v60; // xmm3_4
  float v61; // xmm1_4
  float v62; // xmm3_4
  float v63; // xmm1_4
  float v64; // xmm2_4
  float v65; // xmm0_4
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm1

  v6 = (unsigned __int64)&a2[(__int64)(a3 - (_QWORD)a2) >> 5];
  v7 = (__int64)(a3 - 16 - (_QWORD)a2) >> 4;
  v8 = a2;
  v9 = a1;
  if ( v7 <= 40 )
  {
    sub_1E5DCE43910(a2, v6, a3 - 16);
  }
  else
  {
    v10 = (v7 + 1) >> 3;
    v11 = 16 * v10;
    v10 *= 32;
    v12 = &a2[(unsigned __int64)v11 / 0x10];
    sub_1E5DCE43910(a2, &a2[(unsigned __int64)v11 / 0x10], (char *)a2 + v10);
    sub_1E5DCE43910(v6 - v11, v6, v11 + v6);
    sub_1E5DCE43910(a3 - 16 - v10, a3 - 16 - v11, a3 - 16);
    sub_1E5DCE43910(v12, v6, a3 - 16 - v11);
    v8 = a2;
    v9 = a1;
  }
  v13 = (__int128 *)(v6 + 16);
  if ( (unsigned __int64)v8 < v6 )
  {
    v14 = *(float **)(a4 + 1424);
    do
    {
      v15 = *(float **)(v6 - 8);
      v16 = *(float **)(v6 + 8);
      if ( v15 == v14 )
      {
        v17 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v18 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v17 = v15[30] - v15[28];
        v18 = v15[31] - v15[29];
      }
      v19 = v16 + 31;
      if ( v16 == v14 )
      {
        v20 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v21 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v20 = v16[30] - v16[28];
        v21 = *v19 - v16[29];
      }
      if ( (float)(v17 * v18) > (float)(v20 * v21) )
        break;
      if ( v16 == v14 )
      {
        v22 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v23 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v22 = v16[30] - v16[28];
        v23 = *v19 - v16[29];
      }
      if ( v15 == v14 )
      {
        v24 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v25 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v24 = v15[30] - v15[28];
        v25 = v15[31] - v15[29];
      }
      if ( (float)(v22 * v23) > (float)(v25 * v24) )
        break;
      v6 -= 16LL;
    }
    while ( (unsigned __int64)v8 < v6 );
  }
  if ( (unsigned __int64)v13 < a3 )
  {
    v26 = *(float **)(v6 + 8);
    v27 = *(float **)(a4 + 1424);
    do
    {
      v28 = *((float **)v13 + 1);
      if ( v28 == v27 )
      {
        v29 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v30 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v29 = v28[30] - v28[28];
        v30 = v28[31] - v28[29];
      }
      if ( v26 == v27 )
      {
        v31 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v32 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v31 = v26[30] - v26[28];
        v32 = v26[31] - v26[29];
      }
      if ( (float)(v30 * v29) > (float)(v32 * v31) )
        break;
      if ( v26 == v27 )
      {
        v33 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v34 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v33 = v26[30] - v26[28];
        v34 = v26[31] - v26[29];
      }
      if ( v28 == v27 )
      {
        v35 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v36 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v35 = v28[30] - v28[28];
        v36 = v28[31] - v28[29];
      }
      if ( (float)(v34 * v33) > (float)(v36 * v35) )
        break;
      ++v13;
    }
    while ( (unsigned __int64)v13 < a3 );
  }
  v37 = v13;
  v38 = (__int128 *)v6;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( (unsigned __int64)v37 < a3 )
      {
        v39 = *(float **)(v6 + 8);
        v40 = *(float **)(a4 + 1424);
        v41 = *((float **)v37 + 1);
        if ( v39 == v40 )
        {
          v42 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
          v43 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
        }
        else
        {
          v42 = v39[30] - v39[28];
          v43 = v39[31] - v39[29];
        }
        v44 = v41 + 31;
        if ( v41 == v40 )
        {
          v45 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
          v46 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
        }
        else
        {
          v45 = v41[30] - v41[28];
          v46 = *v44 - v41[29];
        }
        if ( (float)(v43 * v42) <= (float)(v46 * v45) )
        {
          if ( v41 == v40 )
          {
            v47 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
            v48 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
          }
          else
          {
            v47 = v41[30] - v41[28];
            v48 = *v44 - v41[29];
          }
          if ( v39 == v40 )
          {
            v49 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
            v50 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
          }
          else
          {
            v49 = v39[30] - v39[28];
            v50 = v39[31] - v39[29];
          }
          if ( (float)(v48 * v47) > (float)(v49 * v50) )
            break;
          if ( v13 != v37 )
          {
            v51 = *v13;
            *v13 = *v37;
            *v37 = v51;
          }
          ++v13;
        }
        ++v37;
      }
      v52 = v38 == v8;
      if ( v38 <= v8 )
        goto LABEL_78;
      v53 = v38 - 1;
      while ( 1 )
      {
        v54 = *((float **)v53 + 1);
        v55 = *(float **)(a4 + 1424);
        v56 = *(float **)(v6 + 8);
        if ( v54 == v55 )
        {
          v57 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
          v58 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
        }
        else
        {
          v57 = v54[30] - v54[28];
          v58 = v54[31] - v54[29];
        }
        v59 = v56 + 31;
        if ( v56 == v55 )
        {
          v60 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
          v61 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
        }
        else
        {
          v60 = v56[30] - v56[28];
          v61 = *v59 - v56[29];
        }
        if ( (float)(v58 * v57) <= (float)(v61 * v60) )
          break;
LABEL_76:
        --v38;
        --v53;
        if ( v8 >= v38 )
          goto LABEL_77;
      }
      if ( v56 == v55 )
      {
        v62 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v63 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v62 = v56[30] - v56[28];
        v63 = *v59 - v56[29];
      }
      if ( v54 == v55 )
      {
        v64 = *(float *)(a4 + 1456) - *(float *)(a4 + 1448);
        v65 = *(float *)(a4 + 1460) - *(float *)(a4 + 1452);
      }
      else
      {
        v64 = v54[30] - v54[28];
        v65 = v54[31] - v54[29];
      }
      if ( (float)(v63 * v62) <= (float)(v65 * v64) )
      {
        v6 -= 16LL;
        if ( (__int128 *)v6 != v53 )
        {
          v66 = *(_OWORD *)v6;
          *(_OWORD *)v6 = *v53;
          *v53 = v66;
        }
        goto LABEL_76;
      }
LABEL_77:
      v52 = v38 == v8;
LABEL_78:
      if ( !v52 )
      {
        --v38;
        if ( v37 == (__int128 *)a3 )
        {
          v6 -= 16LL;
          if ( v38 != (__int128 *)v6 )
          {
            v69 = *v38;
            *v38 = *(_OWORD *)v6;
            *(_OWORD *)v6 = v69;
          }
          v70 = *--v13;
          v71 = *(_OWORD *)v6;
          *(_OWORD *)v6 = v70;
          *v13 = v71;
        }
        else
        {
          v72 = *v37;
          *v37++ = *v38;
          *v38 = v72;
        }
        continue;
      }
      break;
    }
    if ( v37 != (__int128 *)a3 )
    {
      if ( v13 != v37 )
      {
        v67 = *(_OWORD *)v6;
        *(_OWORD *)v6 = *v13;
        *v13 = v67;
      }
      ++v13;
      v68 = *(_OWORD *)v6;
      *(_OWORD *)v6 = *v37;
      v6 += 16LL;
      *v37++ = v68;
      continue;
    }
    break;
  }
  *v9 = v6;
  v9[1] = (unsigned __int64)v13;
  return v9;
}


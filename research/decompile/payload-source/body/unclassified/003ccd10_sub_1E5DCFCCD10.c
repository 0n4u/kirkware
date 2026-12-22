// RVA 0x3ccd10  size 4480 B  kind function
// class -
// symbol sub_1E5DCFCCD10  category unclassified
// body is Hex-Rays output, unmodified: 003ccd10.c
// RVA 0x3CCD10  EA 0x1E5DCFCCD10  size 4480
// name sub_1E5DCFCCD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFCCD10(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned int *a4)
{
  char v5; // r14
  int v6; // r9d
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned __int8 *v12; // r8
  unsigned int v13; // edx
  unsigned int v14; // r10d
  int v15; // ecx
  unsigned __int64 v17; // r13
  unsigned __int8 *v18; // r11
  unsigned int v19; // ecx
  unsigned __int8 *v20; // r10
  unsigned __int8 *v21; // r8
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // esi
  int v26; // eax
  int v27; // ecx
  int v28; // r9d
  int v29; // edx
  int v30; // eax
  unsigned int v31; // eax
  unsigned __int8 *v32; // r11
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  int v35; // eax
  unsigned __int8 *v36; // rcx
  int v37; // ecx
  unsigned __int8 *v38; // r11
  int v39; // ecx
  unsigned int v40; // esi
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  __int16 v44; // ax
  unsigned __int8 *v45; // r11
  int v46; // ecx
  __int16 v47; // ax
  unsigned int v48; // edx
  unsigned int v49; // r14d
  int v50; // ecx
  unsigned __int64 v51; // r11
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // r9
  unsigned int v54; // ecx
  unsigned __int8 *v55; // r8
  unsigned __int64 v56; // r9
  unsigned __int8 *v57; // r11
  int v58; // ecx
  int v59; // eax
  unsigned __int8 *v60; // r11
  unsigned __int8 *v61; // r11
  int v62; // eax
  int v63; // ecx
  int v64; // ecx
  int v65; // eax
  unsigned __int8 *v66; // r11
  int v67; // eax
  int v68; // ecx
  unsigned __int8 *v69; // r11
  int v70; // ecx
  int v71; // eax
  unsigned __int8 *v72; // r11
  unsigned __int64 v73; // r9
  __int128 v74; // [rsp+30h] [rbp-20h] BYREF
  __int64 v75; // [rsp+40h] [rbp-10h]

  v5 = 0;
  v6 = 0;
  v75 = 0;
  v74 = 0;
  if ( !a3 )
    return 0;
  if ( !a2 )
    return 0;
  v10 = *(_QWORD *)(a2 + 128);
  if ( !v10 )
    return 0;
  if ( (unsigned __int64)a3 < *(_QWORD *)(a2 + 64) )
    return 0;
  if ( (unsigned __int64)a3 > (unsigned __int64)*(unsigned int *)(a2 + 136) + v10 - 2 )
    return 0;
  v11 = *a3;
  v12 = a3 + 1;
  *a4 = v11;
  if ( v11 >= 0x21 )
    return 0;
  if ( v11 == 1 )
  {
    if ( (unsigned __int64)v12 >= *(_QWORD *)(a2 + 64)
      && (unsigned __int64)v12 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 5 )
    {
      v13 = *v12;
      v14 = *(_DWORD *)(a2 + 40);
      if ( v13 <= v14 )
      {
        v15 = v12[4] | ((v12[3] | ((v12[2] | (v12[1] << 8)) << 8)) << 8);
        if ( v15 + v13 <= v14 )
        {
          a4[2] = v13;
          a4[3] = 0;
          *((_QWORD *)a4 + 2) = *(_QWORD *)(a2 + 48) + 4LL + (unsigned int)(4 * v15);
          return 1;
        }
      }
    }
    return 0;
  }
  if ( v11 - 2 <= 1 )
  {
    if ( (unsigned __int64)v12 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v12 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
    {
      return 0;
    }
    v73 = (unsigned __int64)(v12 + 4);
    *((_WORD *)a4 + 4) = _byteswap_ushort(*(_WORD *)v12);
    *((_WORD *)a4 + 5) = _byteswap_ushort(*((_WORD *)v12 + 1));
    if ( v11 == 3 )
    {
      if ( v73 < *(_QWORD *)(a2 + 64)
        || v73 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v12[7] | ((v12[6] | (((v12[4] << 8) | v12[5]) << 8)) << 8), 1u, &v74) )
      {
        return 0;
      }
      *((_WORD *)a4 + 5) += v74;
    }
    *a4 = 2;
    return 1;
  }
  if ( v11 == 11 )
  {
    if ( (unsigned __int64)v12 >= *(_QWORD *)(a2 + 64)
      && (unsigned __int64)v12 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 2 )
    {
      a4[2] = (*v12 << 8) | v12[1];
      return 1;
    }
    return 0;
  }
  if ( (unsigned __int64)v12 < *(_QWORD *)(a2 + 64) )
    return 0;
  v17 = *(_QWORD *)(a2 + 128) + *(unsigned int *)(a2 + 136);
  if ( (unsigned __int64)v12 > v17 - 4 )
    return 0;
  v18 = v12 + 3;
  v19 = v12[2] | ((v12[1] | (*v12 << 8)) << 8);
  if ( !v19 )
    return 0;
  v20 = &a3[v19];
  if ( (unsigned __int64)v20 < *(_QWORD *)(a2 + 64) || (unsigned __int64)v20 >= v17 )
    return 0;
  if ( v11 == 4 || (v5 = v11 == 5) != 0 )
  {
    if ( !sub_1E5DCFCCC30(a2, &a3[v19], (__int64)(a4 + 2), v5)
      || (unsigned __int64)v69 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v69 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 12 )
    {
      return 0;
    }
    a4[10] = (v69[1] | (__int16)(*v69 << 8)) << 16;
    a4[11] = (v69[3] | (__int16)(v69[2] << 8)) << 16;
    a4[12] = (v69[5] | (__int16)(v69[4] << 8)) << 16;
    a4[13] = (v69[7] | (__int16)(v69[6] << 8)) << 16;
    v70 = (__int16)(v69[8] << 8);
    v71 = v69[9];
    v72 = v69 + 12;
    a4[14] = (v71 | v70) << 16;
    a4[15] = (*(v72 - 1) | (__int16)(*(v72 - 2) << 8)) << 16;
    if ( v5 )
    {
      if ( (unsigned __int64)v72 < *(_QWORD *)(a2 + 64)
        || (unsigned __int64)v72 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v72[3] | ((v72[2] | ((v72[1] | (*v72 << 8)) << 8)) << 8), 6u, &v74) )
      {
        return 0;
      }
      a4[10] += (_DWORD)v74 << 16;
      a4[11] += DWORD1(v74) << 16;
      a4[12] += DWORD2(v74) << 16;
      a4[13] += HIDWORD(v74) << 16;
      a4[14] += (_DWORD)v75 << 16;
      a4[15] += HIDWORD(v75) << 16;
    }
    *a4 = 4;
    return 1;
  }
  if ( v11 == 6 || (v5 = v11 == 7) != 0 )
  {
    if ( !sub_1E5DCFCCC30(a2, &a3[v19], (__int64)(a4 + 2), v5)
      || (unsigned __int64)v61 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v61 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 12 )
    {
      return 0;
    }
    a4[10] = (v61[1] | (__int16)(*v61 << 8)) << 16;
    a4[11] = (v61[3] | (__int16)(v61[2] << 8)) << 16;
    v62 = v61[5];
    v63 = (v62 | (__int16)(v61[4] << 8)) << 16;
    if ( ((v62 | (__int16)(v61[4] << 8)) & 0x8000) != 0 )
      v63 = 0x7FFFFFFF;
    a4[12] = v63;
    a4[13] = (v61[7] | (__int16)(v61[6] << 8)) << 16;
    v64 = (__int16)(v61[8] << 8);
    v65 = v61[9];
    v66 = v61 + 12;
    a4[14] = (v65 | v64) << 16;
    v67 = *(v66 - 1);
    v68 = (v67 | (__int16)(*(v66 - 2) << 8)) << 16;
    if ( ((v67 | (__int16)(*(v66 - 2) << 8)) & 0x8000) != 0 )
      v68 = 0x7FFFFFFF;
    a4[15] = v68;
    if ( v5 )
    {
      if ( (unsigned __int64)v66 < *(_QWORD *)(a2 + 64)
        || (unsigned __int64)v66 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v66[3] | ((v66[2] | ((v66[1] | (*v66 << 8)) << 8)) << 8), 6u, &v74) )
      {
        return 0;
      }
      a4[10] += (_DWORD)v74 << 16;
      a4[11] += DWORD1(v74) << 16;
      a4[12] += DWORD2(v74) << 16;
      a4[13] += HIDWORD(v74) << 16;
      a4[14] += (_DWORD)v75 << 16;
      a4[15] += HIDWORD(v75) << 16;
    }
    *a4 = 6;
    return 1;
  }
  if ( v11 == 8 || (v5 = v11 == 9) != 0 )
  {
    if ( !sub_1E5DCFCCC30(a2, &a3[v19], (__int64)(a4 + 2), v5)
      || (unsigned __int64)v57 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v57 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 8 )
    {
      return 0;
    }
    a4[10] = (v57[1] | (__int16)(*v57 << 8)) << 16;
    a4[11] = (v57[3] | (__int16)(v57[2] << 8)) << 16;
    v58 = (__int16)(v57[4] << 8);
    v59 = v57[5];
    v60 = v57 + 8;
    a4[12] = 4 * (v59 | v58);
    a4[13] = 4 * (*(v60 - 1) | (__int16)(*(v60 - 2) << 8));
    if ( v5 )
    {
      if ( (unsigned __int64)v60 < *(_QWORD *)(a2 + 64)
        || (unsigned __int64)v60 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v60[3] | ((v60[2] | (((*v60 << 8) | v60[1]) << 8)) << 8), 4u, &v74) )
      {
        return 0;
      }
      a4[10] += (_DWORD)v74 << 16;
      a4[11] += DWORD1(v74) << 16;
      a4[12] += 4 * DWORD2(v74);
      a4[13] += 4 * HIDWORD(v74);
    }
    *a4 = 8;
    return 1;
  }
  if ( v11 == 10 )
  {
    if ( (unsigned __int64)v18 >= *(_QWORD *)(a2 + 64)
      && (unsigned __int64)v18 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 2 )
    {
      *((_QWORD *)a4 + 1) = v20;
      *((_BYTE *)a4 + 16) = 0;
      a4[6] = v12[4] | (*v18 << 8);
      return 1;
    }
    return 0;
  }
  if ( v11 - 12 <= 1 )
  {
    *((_QWORD *)a4 + 1) = v20;
    *((_BYTE *)a4 + 16) = 0;
    v52 = *(_QWORD *)(a2 + 64);
    if ( (unsigned __int64)v18 < v52 )
      return 0;
    v53 = *(_QWORD *)(a2 + 128) + *(unsigned int *)(a2 + 136);
    if ( (unsigned __int64)v18 > v53 - 4 )
      return 0;
    v54 = v12[5] | ((v12[4] | (v12[3] << 8)) << 8);
    if ( !v54 )
      return 0;
    v55 = &a3[v54];
    if ( (unsigned __int64)v55 < v52 || (unsigned __int64)v55 >= v53 || (unsigned __int64)v55 > v53 - 24 )
      return 0;
    v56 = (unsigned __int64)(v55 + 24);
    a4[6] = v55[3] | ((v55[2] | (((*v55 << 8) | v55[1]) << 8)) << 8);
    a4[9] = v55[7] | ((v55[6] | ((v55[5] | (v55[4] << 8)) << 8)) << 8);
    a4[7] = v55[11] | ((v55[10] | (((v55[8] << 8) | v55[9]) << 8)) << 8);
    a4[10] = v55[15] | ((v55[14] | ((v55[13] | (v55[12] << 8)) << 8)) << 8);
    a4[8] = v55[19] | ((v55[18] | (((v55[16] << 8) | v55[17]) << 8)) << 8);
    a4[11] = v55[23] | ((v55[22] | ((v55[21] | (v55[20] << 8)) << 8)) << 8);
    if ( v11 == 13 )
    {
      if ( v56 < *(_QWORD *)(a2 + 64)
        || v56 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v55[27] | ((v55[26] | ((v55[25] | (v55[24] << 8)) << 8)) << 8), 6u, &v74) )
      {
        return 0;
      }
      a4[6] += v74;
      a4[9] += DWORD1(v74);
      a4[7] += DWORD2(v74);
      a4[10] += HIDWORD(v74);
      a4[8] += v75;
      a4[11] += HIDWORD(v75);
    }
    *a4 = 12;
    return 1;
  }
  if ( v11 - 14 <= 1 )
  {
    *((_QWORD *)a4 + 1) = v20;
    *((_BYTE *)a4 + 16) = 0;
    if ( (unsigned __int64)v18 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v18 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
    {
      return 0;
    }
    v50 = (__int16)(*v18 << 8);
    v51 = (unsigned __int64)(v12 + 7);
    a4[6] = (v12[4] | v50) << 16;
    a4[7] = (v12[6] | (__int16)(v12[5] << 8)) << 16;
    if ( v11 == 15 )
    {
      if ( v51 < *(_QWORD *)(a2 + 64)
        || v51 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4
        || !sub_1E5DCFCBF70(a1, a2, v12[10] | ((v12[9] | (((v12[7] << 8) | v12[8]) << 8)) << 8), 2u, &v74) )
      {
        return 0;
      }
      a4[6] += (_DWORD)v74 << 16;
      a4[7] += DWORD1(v74) << 16;
    }
    *a4 = 14;
    return 1;
  }
  if ( v11 - 16 > 7 )
  {
    if ( v11 - 24 > 3 )
    {
      if ( v11 - 28 > 3 )
      {
        if ( v11 == 32 )
        {
          *((_QWORD *)a4 + 1) = v20;
          *((_BYTE *)a4 + 16) = 0;
          if ( (unsigned __int64)v18 >= *(_QWORD *)(a2 + 64)
            && (unsigned __int64)v18 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 1 )
          {
            v31 = *v18;
            v32 = v12 + 4;
            if ( v31 < 0x1C )
            {
              a4[6] = v31;
              v33 = *(_QWORD *)(a2 + 64);
              if ( (unsigned __int64)v32 >= v33 )
              {
                v34 = *(_QWORD *)(a2 + 128) + *(unsigned int *)(a2 + 136);
                if ( (unsigned __int64)v32 <= v34 - 4 )
                {
                  v35 = v32[2];
                  if ( v35 | (((*v32 << 8) | v32[1]) << 8) )
                  {
                    v36 = &a3[v35 | (((*v32 << 8) | v32[1]) << 8)];
                    if ( (unsigned __int64)v36 >= v33 && (unsigned __int64)v36 < v34 )
                    {
                      *((_QWORD *)a4 + 4) = v36;
                      *((_BYTE *)a4 + 40) = 0;
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
        return 0;
      }
      *((_QWORD *)a4 + 1) = v20;
      *((_BYTE *)a4 + 16) = 0;
      if ( (unsigned __int64)v18 >= *(_QWORD *)(a2 + 64)
        && (unsigned __int64)v18 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
      {
        v37 = (__int16)(*v18 << 8);
        v38 = v12 + 7;
        a4[6] = 4 * (v12[4] | v37);
        a4[7] = 4 * (v12[6] | (__int16)(v12[5] << 8));
        if ( v11 - 30 <= 1 )
        {
          if ( (unsigned __int64)v38 < *(_QWORD *)(a2 + 64)
            || (unsigned __int64)v38 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
          {
            return 0;
          }
          v39 = (__int16)(*v38 << 8);
          v38 = v12 + 11;
          a4[8] = (v12[8] | v39) << 16;
          v6 = (v12[10] | (__int16)(v12[9] << 8)) << 16;
        }
        else
        {
          a4[8] = 0;
        }
        a4[9] = v6;
        if ( v11 == 29 || v11 == 31 )
        {
          if ( (unsigned __int64)v38 < *(_QWORD *)(a2 + 64)
            || (unsigned __int64)v38 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
          {
            return 0;
          }
          v40 = v38[3] | ((v38[2] | (((*v38 << 8) | v38[1]) << 8)) << 8);
          if ( v11 == 29 )
          {
            if ( !sub_1E5DCFCBF70(a1, a2, v40, 2u, &v74) )
              return 0;
            v41 = DWORD1(v74);
            a4[6] += 4 * v74;
            a4[7] += 4 * v41;
          }
          if ( *a4 == 31 )
          {
            if ( !sub_1E5DCFCBF70(a1, a2, v40, 4u, &v74) )
              return 0;
            v42 = DWORD1(v74);
            a4[6] += 4 * v74;
            v43 = a4[7] + 4 * v42;
            a4[8] += DWORD2(v74) << 16;
            a4[9] += HIDWORD(v74) << 16;
            a4[7] = v43;
          }
        }
        *a4 = 28;
        return 1;
      }
      return 0;
    }
    *((_QWORD *)a4 + 1) = v20;
    *((_BYTE *)a4 + 16) = 0;
    if ( (unsigned __int64)v18 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v18 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 2 )
    {
      return 0;
    }
    v44 = *v18;
    v45 = v12 + 5;
    a4[6] = 4 * (v12[4] | (__int16)(v44 << 8));
    if ( v11 - 26 <= 1 )
    {
      if ( (unsigned __int64)v45 < *(_QWORD *)(a2 + 64)
        || (unsigned __int64)v45 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
      {
        return 0;
      }
      v47 = *v45 << 8;
      v45 = v12 + 9;
      a4[7] = (v12[6] | v47) << 16;
      v46 = (v12[8] | (__int16)(v12[7] << 8)) << 16;
    }
    else
    {
      a4[7] = 0;
      v46 = 0;
    }
    a4[8] = v46;
    v48 = *a4;
    if ( *a4 == 25 || v48 == 27 )
    {
      if ( (unsigned __int64)v45 < *(_QWORD *)(a2 + 64)
        || (unsigned __int64)v45 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
      {
        return 0;
      }
      v49 = 3;
      if ( v48 != 27 )
        v49 = 0;
      if ( v48 == 25 )
      {
        v49 = 1;
      }
      else if ( v48 != 27 )
      {
        goto LABEL_115;
      }
      if ( !sub_1E5DCFCBF70(a1, a2, v45[3] | ((v45[2] | (((*v45 << 8) | v45[1]) << 8)) << 8), v49, &v74) )
        return 0;
      a4[6] += 4 * v74;
      if ( v49 == 3 )
      {
        a4[7] += DWORD1(v74) << 16;
        a4[8] += DWORD2(v74) << 16;
      }
    }
LABEL_115:
    *a4 = 24;
    return 1;
  }
  *((_QWORD *)a4 + 1) = v20;
  *((_BYTE *)a4 + 16) = 0;
  if ( (unsigned __int64)v18 < *(_QWORD *)(a2 + 64)
    || (unsigned __int64)v18 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 2 )
  {
    return 0;
  }
  v21 = v12 + 5;
  v22 = 4 * (v18[1] | (__int16)(*v18 << 8));
  a4[6] = v22;
  if ( v11 - 16 <= 3 )
  {
    if ( (unsigned __int64)v21 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v21 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 2 )
    {
      return 0;
    }
    v21 = v18 + 4;
    v22 = 4 * (v18[3] | (__int16)(v18[2] << 8));
  }
  a4[7] = v22;
  if ( v11 == 18 || v11 == 19 || v11 - 22 <= 1 )
  {
    if ( (unsigned __int64)v21 < *(_QWORD *)(a2 + 64)
      || (unsigned __int64)v21 > *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
    {
      return 0;
    }
    v23 = (__int16)(*v21 << 8);
    v24 = v21[1];
    v21 += 4;
    a4[8] = (v24 | v23) << 16;
    v6 = (*(v21 - 1) | (__int16)(*(v21 - 2) << 8)) << 16;
  }
  else
  {
    a4[8] = 0;
  }
  a4[9] = v6;
  if ( v11 != 17 && ((v11 - 19) & 0xFFFFFFF9) != 0 )
    goto LABEL_65;
  if ( (unsigned __int64)v21 >= *(_QWORD *)(a2 + 64)
    && (unsigned __int64)v21 <= *(_QWORD *)(a2 + 128) + (unsigned __int64)*(unsigned int *)(a2 + 136) - 4 )
  {
    v25 = v21[3] | ((v21[2] | (((*v21 << 8) | v21[1]) << 8)) << 8);
    if ( v11 == 17 )
    {
      if ( !sub_1E5DCFCBF70(a1, a2, v25, 2u, &v74) )
        return 0;
      a4[6] += 4 * v74;
      a4[7] += 4 * DWORD1(v74);
    }
    if ( *a4 == 19 )
    {
      if ( !sub_1E5DCFCBF70(a1, a2, v25, 4u, &v74) )
        return 0;
      v26 = DWORD1(v74);
      a4[6] += 4 * v74;
      v27 = a4[7] + 4 * v26;
      a4[8] += DWORD2(v74) << 16;
      a4[9] += HIDWORD(v74) << 16;
      a4[7] = v27;
    }
    if ( *a4 == 21 )
    {
      if ( !sub_1E5DCFCBF70(a1, a2, v25, 1u, &v74) )
        return 0;
      v28 = 4 * v74;
      a4[6] += 4 * v74;
      a4[7] += v28;
    }
    if ( *a4 != 23 )
    {
LABEL_65:
      *a4 = 16;
      return 1;
    }
    if ( sub_1E5DCFCBF70(a1, a2, v25, 3u, &v74) )
    {
      v29 = 4 * v74;
      v30 = DWORD1(v74);
      a4[6] += 4 * v74;
      a4[7] += v29;
      a4[8] += v30 << 16;
      a4[9] += DWORD2(v74) << 16;
      goto LABEL_65;
    }
  }
  return 0;
}


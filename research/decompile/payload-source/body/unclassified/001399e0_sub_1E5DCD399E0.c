// RVA 0x1399e0  size 2510 B  kind function
// class -
// symbol sub_1E5DCD399E0  category unclassified
// body is Hex-Rays output, unmodified: 001399e0.c
// RVA 0x1399E0  EA 0x1E5DCD399E0  size 2510
// name sub_1E5DCD399E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD399E0(__int64 a1, int *a2, int *a3, _DWORD *a4, int a5, _DWORD *a6)
{
  int v7; // ebx
  int v8; // ecx
  int v9; // r13d
  int v10; // eax
  int v11; // r15d
  int v12; // eax
  int v13; // esi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  int v18; // ebp
  __int64 v19; // rax
  char *v20; // r12
  __int64 v21; // rsi
  int v22; // r14d
  int v23; // ebx
  char *v24; // rdx
  char v25; // cl
  __int64 v26; // rax
  _BYTE *v28; // r15
  int i; // r14d
  char v30; // dl
  char *v31; // rax
  __int64 v32; // rcx
  _WORD *v33; // rbx
  __int64 v34; // rsi
  _BYTE *v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // rsi
  char *v38; // rax
  char v39; // cl
  char *v40; // rax
  unsigned __int16 *v41; // rcx
  unsigned __int64 v42; // r8
  int v43; // r9d
  float v44; // xmm2_4
  float v45; // xmm1_4
  int v46; // r9d
  float v47; // xmm2_4
  float v48; // xmm1_4
  int v49; // r9d
  float v50; // xmm2_4
  float v51; // xmm1_4
  int v52; // r9d
  float v53; // xmm2_4
  float v54; // xmm1_4
  char *v55; // rcx
  __int64 v56; // rdx
  int v57; // r8d
  float v58; // xmm2_4
  float v59; // xmm1_4
  unsigned __int8 *v60; // rcx
  unsigned __int64 v61; // r8
  int v62; // r9d
  float v63; // xmm2_4
  float v64; // xmm1_4
  int v65; // r9d
  float v66; // xmm2_4
  float v67; // xmm1_4
  int v68; // r9d
  float v69; // xmm2_4
  float v70; // xmm1_4
  int v71; // r9d
  float v72; // xmm2_4
  float v73; // xmm1_4
  char *v74; // rcx
  __int64 v75; // rdx
  int v76; // r8d
  float v77; // xmm2_4
  float v78; // xmm1_4
  char *v79; // rax
  int v80; // [rsp+30h] [rbp-58h]
  int v81; // [rsp+38h] [rbp-50h]
  char *v82; // [rsp+40h] [rbp-48h]
  int v86; // [rsp+C0h] [rbp+38h]

  v7 = sub_1E5DCD2F110(a1);
  if ( (v7 << 16) + (unsigned int)sub_1E5DCD2F110(a1) != 943870035 || (unsigned int)sub_1E5DCD2F110(a1) != 1 )
    return nullptr;
  if ( *(_QWORD *)(a1 + 16) && (v8 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v8 < 6) )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(6 - v8));
  }
  else
  {
    *(_QWORD *)(a1 + 192) += 6LL;
  }
  v9 = sub_1E5DCD2F110(a1);
  if ( (unsigned int)v9 > 0x10 )
    return nullptr;
  v80 = sub_1E5DCD2F1C0(a1);
  v10 = sub_1E5DCD2F1C0(a1);
  v81 = v10;
  v11 = v10;
  if ( v80 > 0x1000000 )
    return nullptr;
  if ( v10 > 0x1000000 )
    return nullptr;
  v12 = sub_1E5DCD2F110(a1);
  v86 = v12;
  v13 = v12;
  if ( v12 != 8 && v12 != 16 )
    return nullptr;
  if ( (unsigned int)sub_1E5DCD2F110(a1) != 3 )
    return nullptr;
  v14 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v14);
  v15 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v15);
  v16 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v16);
  v17 = sub_1E5DCD2F110(a1);
  if ( v17 > 1 || v11 < 0 || v11 && 0x7FFFFFFF / v11 < 4 )
    return nullptr;
  if ( (v11 & 0x20000000) != 0 || v80 < 0 || v80 && 4 * v11 > 0x7FFFFFFF / v80 )
    return nullptr;
  v18 = v80 * v11;
  v19 = sub_1E5DD0CB000(4 * v80 * v11);
  v82 = (char *)v19;
  v20 = (char *)v19;
  if ( !v19 )
    return nullptr;
  if ( v17 )
  {
    sub_1E5DCD2EFE0(a1, 2 * v9 * v80);
    v21 = 0;
    v22 = v80 * v11;
    v23 = 0;
    while ( 1 )
    {
      v24 = &v20[v23];
      if ( v23 < v9 )
      {
        if ( !(unsigned int)sub_1E5DCD39860(a1, v24, v18) )
        {
          sub_1E5DD0C58E0(v20);
          return nullptr;
        }
      }
      else if ( v18 > 0 )
      {
        v25 = 0;
        if ( v23 == 3 )
          v25 = -1;
        v26 = (unsigned int)v18;
        do
        {
          *v24 = v25;
          v24 += 4;
          --v26;
        }
        while ( v26 );
      }
      if ( ++v23 >= 4 )
        goto LABEL_65;
    }
  }
  v28 = (_BYTE *)v19;
  for ( i = 0; i < 4; ++i )
  {
    if ( i < v9 )
    {
      if ( *a6 == 16 )
      {
        v33 = v20;
        if ( v18 <= 0 )
          goto LABEL_63;
        v34 = (unsigned int)v18;
        do
        {
          *v33 = sub_1E5DCD2F110(a1);
          v33 += 4;
          --v34;
        }
        while ( v34 );
      }
      else
      {
        v35 = v28;
        if ( v13 == 16 )
        {
          if ( v18 <= 0 )
            goto LABEL_63;
          v36 = (unsigned int)v18;
          do
          {
            *v35 = (unsigned __int16)sub_1E5DCD2F110(a1) >> 8;
            v35 += 4;
            --v36;
          }
          while ( v36 );
        }
        else
        {
          if ( v18 <= 0 )
            goto LABEL_63;
          v37 = (unsigned int)v18;
          do
          {
            v38 = *(char **)(a1 + 192);
            if ( (unsigned __int64)v38 >= *(_QWORD *)(a1 + 200) )
            {
              if ( *(_DWORD *)(a1 + 48) )
              {
                sub_1E5DCD2EF60(a1);
                v40 = *(char **)(a1 + 192);
                v39 = *v40;
                *(_QWORD *)(a1 + 192) = v40 + 1;
              }
              else
              {
                v39 = 0;
              }
            }
            else
            {
              v39 = *v38;
              *(_QWORD *)(a1 + 192) = v38 + 1;
            }
            *v35 = v39;
            v35 += 4;
            --v37;
          }
          while ( v37 );
        }
      }
      v13 = v86;
    }
    else
    {
      v30 = 0;
      v31 = v28;
      if ( i == 3 )
        v30 = -1;
      if ( v18 > 0 )
      {
        v32 = (unsigned int)v18;
        do
        {
          *v31 = v30;
          v31 += 4;
          --v32;
        }
        while ( v32 );
      }
    }
LABEL_63:
    v20 += 2;
    ++v28;
  }
  v20 = v82;
  v21 = 0;
  v11 = v81;
  v22 = v18;
LABEL_65:
  if ( v9 >= 4 )
  {
    if ( *a6 == 16 )
    {
      if ( v22 >= 4LL )
      {
        v41 = (unsigned __int16 *)(v20 + 10);
        v42 = ((unsigned __int64)(v22 - 4LL) >> 2) + 1;
        v21 = 4 * v42;
        do
        {
          v43 = *(v41 - 2);
          if ( (unsigned __int16)(v43 - 1) <= 0xFFFDu )
          {
            v44 = 1.0 / (float)((float)v43 / 65535.0);
            v45 = (float)(1.0 - v44) * 65535.0;
            *(v41 - 5) = (int)(float)((float)((float)*(v41 - 5) * v44) + v45);
            *(v41 - 4) = (int)(float)((float)((float)*(v41 - 4) * v44) + v45);
            *(v41 - 3) = (int)(float)((float)((float)*(v41 - 3) * v44) + v45);
          }
          v46 = v41[2];
          if ( (unsigned __int16)(v46 - 1) <= 0xFFFDu )
          {
            v47 = 1.0 / (float)((float)v46 / 65535.0);
            v48 = (float)(1.0 - v47) * 65535.0;
            *(v41 - 1) = (int)(float)((float)((float)*(v41 - 1) * v47) + v48);
            *v41 = (int)(float)((float)((float)*v41 * v47) + v48);
            v41[1] = (int)(float)((float)((float)v41[1] * v47) + v48);
          }
          v49 = v41[6];
          if ( (unsigned __int16)(v49 - 1) <= 0xFFFDu )
          {
            v50 = 1.0 / (float)((float)v49 / 65535.0);
            v51 = (float)(1.0 - v50) * 65535.0;
            v41[3] = (int)(float)((float)((float)v41[3] * v50) + v51);
            v41[4] = (int)(float)((float)((float)v41[4] * v50) + v51);
            v41[5] = (int)(float)((float)((float)v41[5] * v50) + v51);
          }
          v52 = v41[10];
          if ( (unsigned __int16)(v52 - 1) <= 0xFFFDu )
          {
            v53 = 1.0 / (float)((float)v52 / 65535.0);
            v54 = (float)(1.0 - v53) * 65535.0;
            v41[7] = (int)(float)((float)((float)v41[7] * v53) + v54);
            v41[8] = (int)(float)((float)((float)v41[8] * v53) + v54);
            v41[9] = (int)(float)((float)((float)v41[9] * v53) + v54);
          }
          v41 += 16;
          --v42;
        }
        while ( v42 );
      }
      if ( v21 < v22 )
      {
        v55 = &v20[8 * v21 + 2];
        v56 = v22 - v21;
        do
        {
          v57 = *((unsigned __int16 *)v55 + 2);
          if ( (unsigned __int16)(v57 - 1) <= 0xFFFDu )
          {
            v58 = 1.0 / (float)((float)v57 / 65535.0);
            v59 = (float)(1.0 - v58) * 65535.0;
            *((_WORD *)v55 - 1) = (int)(float)((float)((float)*((unsigned __int16 *)v55 - 1) * v58) + v59);
            *(_WORD *)v55 = (int)(float)((float)((float)*(unsigned __int16 *)v55 * v58) + v59);
            *((_WORD *)v55 + 1) = (int)(float)((float)((float)*((unsigned __int16 *)v55 + 1) * v58) + v59);
          }
          v55 += 8;
          --v56;
        }
        while ( v56 );
      }
    }
    else
    {
      if ( v22 >= 4LL )
      {
        v60 = (unsigned __int8 *)(v20 + 5);
        v61 = ((unsigned __int64)(v22 - 4LL) >> 2) + 1;
        v21 = 4 * v61;
        do
        {
          v62 = *(v60 - 2);
          if ( (unsigned __int8)(v62 - 1) <= 0xFDu )
          {
            v63 = 1.0 / (float)((float)v62 / 255.0);
            v64 = (float)(1.0 - v63) * 255.0;
            *(v60 - 5) = (int)(float)((float)((float)*(v60 - 5) * v63) + v64);
            *(v60 - 4) = (int)(float)((float)((float)*(v60 - 4) * v63) + v64);
            *(v60 - 3) = (int)(float)((float)((float)*(v60 - 3) * v63) + v64);
          }
          v65 = v60[2];
          if ( (unsigned __int8)(v65 - 1) <= 0xFDu )
          {
            v66 = 1.0 / (float)((float)v65 / 255.0);
            v67 = (float)(1.0 - v66) * 255.0;
            *(v60 - 1) = (int)(float)((float)((float)*(v60 - 1) * v66) + v67);
            *v60 = (int)(float)((float)((float)*v60 * v66) + v67);
            v60[1] = (int)(float)((float)((float)v60[1] * v66) + v67);
          }
          v68 = v60[6];
          if ( (unsigned __int8)(v68 - 1) <= 0xFDu )
          {
            v69 = 1.0 / (float)((float)v68 / 255.0);
            v70 = (float)(1.0 - v69) * 255.0;
            v60[3] = (int)(float)((float)((float)v60[3] * v69) + v70);
            v60[4] = (int)(float)((float)((float)v60[4] * v69) + v70);
            v60[5] = (int)(float)((float)((float)v60[5] * v69) + v70);
          }
          v71 = v60[10];
          if ( (unsigned __int8)(v71 - 1) <= 0xFDu )
          {
            v72 = 1.0 / (float)((float)v71 / 255.0);
            v73 = (float)(1.0 - v72) * 255.0;
            v60[7] = (int)(float)((float)((float)v60[7] * v72) + v73);
            v60[8] = (int)(float)((float)((float)v60[8] * v72) + v73);
            v60[9] = (int)(float)((float)((float)v60[9] * v72) + v73);
          }
          v60 += 16;
          --v61;
        }
        while ( v61 );
      }
      if ( v21 < v22 )
      {
        v74 = &v20[4 * v21 + 1];
        v75 = v22 - v21;
        do
        {
          v76 = (unsigned __int8)v74[2];
          if ( (unsigned __int8)(v76 - 1) <= 0xFDu )
          {
            v77 = 1.0 / (float)((float)v76 / 255.0);
            v78 = (float)(1.0 - v77) * 255.0;
            *(v74 - 1) = (int)(float)((float)((float)(unsigned __int8)*(v74 - 1) * v77) + v78);
            *v74 = (int)(float)((float)((float)(unsigned __int8)*v74 * v77) + v78);
            v74[1] = (int)(float)((float)((float)(unsigned __int8)v74[1] * v77) + v78);
          }
          v74 += 4;
          --v75;
        }
        while ( v75 );
      }
    }
  }
  if ( (a5 & 0xFFFFFFFB) != 0 )
  {
    v79 = *a6 == 16 ? sub_1E5DCD2F780(v20, 4, a5, v11, v80) : sub_1E5DCD2F2D0(v20, 4, a5, v11, v80);
    v20 = v79;
    if ( !v79 )
      return nullptr;
  }
  if ( a4 )
    *a4 = 4;
  *a3 = v80;
  *a2 = v11;
  return v20;
}


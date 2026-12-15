// RVA 0x30b490  size 2443 B  kind function
// class -
// symbol sub_1E5DCF0B490  category unclassified
// body is Hex-Rays output, unmodified: 0030b490.c
// RVA 0x30B490  EA 0x1E5DCF0B490  size 2443
// name sub_1E5DCF0B490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF0B490(__int64 a1, int *a2, int *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v7; // ebx
  int v8; // ecx
  int v9; // r13d
  int v10; // eax
  int v11; // r15d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  int v17; // ebp
  __int64 v18; // rax
  char *v19; // r12
  __int64 v20; // rsi
  int v21; // r14d
  int v22; // ebx
  char *v23; // rdx
  char v24; // cl
  __int64 v25; // rax
  _BYTE *v27; // r15
  int i; // r14d
  char v29; // dl
  char *v30; // rax
  __int64 v31; // rcx
  _WORD *v32; // rbx
  __int64 v33; // rsi
  _BYTE *v34; // rbx
  __int64 v35; // rsi
  __int64 v36; // rsi
  char *v37; // rax
  char v38; // cl
  char *v39; // rax
  unsigned __int16 *v40; // rcx
  unsigned __int64 v41; // r8
  int v42; // r9d
  float v43; // xmm2_4
  float v44; // xmm1_4
  int v45; // r9d
  float v46; // xmm2_4
  float v47; // xmm1_4
  int v48; // r9d
  float v49; // xmm2_4
  float v50; // xmm1_4
  int v51; // r9d
  float v52; // xmm2_4
  float v53; // xmm1_4
  char *v54; // rcx
  __int64 v55; // rdx
  int v56; // r8d
  float v57; // xmm2_4
  float v58; // xmm1_4
  unsigned __int8 *v59; // rcx
  unsigned __int64 v60; // r8
  int v61; // r9d
  float v62; // xmm2_4
  float v63; // xmm1_4
  int v64; // r9d
  float v65; // xmm2_4
  float v66; // xmm1_4
  int v67; // r9d
  float v68; // xmm2_4
  float v69; // xmm1_4
  int v70; // r9d
  float v71; // xmm2_4
  float v72; // xmm1_4
  char *v73; // rcx
  __int64 v74; // rdx
  int v75; // r8d
  float v76; // xmm2_4
  float v77; // xmm1_4
  int v78; // [rsp+20h] [rbp-48h]
  char *v79; // [rsp+28h] [rbp-40h]
  int v82; // [rsp+88h] [rbp+20h]
  int v83; // [rsp+90h] [rbp+28h]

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
  v78 = sub_1E5DCD2F1C0(a1);
  v10 = sub_1E5DCD2F1C0(a1);
  v82 = v10;
  v11 = v10;
  if ( v78 > 0x1000000 )
    return nullptr;
  if ( v10 > 0x1000000 )
    return nullptr;
  v12 = sub_1E5DCD2F110(a1);
  v83 = v12;
  if ( v12 != 8 && v12 != 16 )
    return nullptr;
  if ( (unsigned int)sub_1E5DCD2F110(a1) != 3 )
    return nullptr;
  v13 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v13);
  v14 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v14);
  v15 = sub_1E5DCD2F1C0(a1);
  sub_1E5DCD2EFE0(a1, v15);
  v16 = sub_1E5DCD2F110(a1);
  if ( v16 > 1 || v11 < 0 || v11 && 0x7FFFFFFF / v11 < 4 )
    return nullptr;
  if ( (v11 & 0x20000000) != 0 || v78 < 0 || v78 && 4 * v11 > 0x7FFFFFFF / v78 )
    return nullptr;
  v17 = v78 * v11;
  v18 = sub_1E5DD0CB000(4 * v78 * v11);
  v79 = (char *)v18;
  v19 = (char *)v18;
  if ( !v18 )
    return nullptr;
  if ( v16 )
  {
    sub_1E5DCD2EFE0(a1, 2 * v9 * v78);
    v20 = 0;
    v21 = v78 * v11;
    v22 = 0;
    while ( 1 )
    {
      v23 = &v19[v22];
      if ( v22 < v9 )
      {
        if ( !(unsigned int)sub_1E5DCD39860(a1, v23, v17) )
        {
          sub_1E5DD0C58E0(v19);
          return nullptr;
        }
      }
      else if ( v17 > 0 )
      {
        v24 = 0;
        if ( v22 == 3 )
          v24 = -1;
        v25 = (unsigned int)v17;
        do
        {
          *v23 = v24;
          v23 += 4;
          --v25;
        }
        while ( v25 );
      }
      if ( ++v22 >= 4 )
        goto LABEL_64;
    }
  }
  v20 = 0;
  v27 = (_BYTE *)v18;
  for ( i = 0; i < 4; ++i )
  {
    if ( i < v9 )
    {
      if ( *a6 == 16 )
      {
        v32 = v19;
        if ( v17 <= 0 )
          goto LABEL_62;
        v33 = (unsigned int)v17;
        do
        {
          *v32 = sub_1E5DCD2F110(a1);
          v32 += 4;
          --v33;
        }
        while ( v33 );
      }
      else
      {
        v34 = v27;
        if ( v83 == 16 )
        {
          if ( v17 <= 0 )
            goto LABEL_62;
          v35 = (unsigned int)v17;
          do
          {
            *v34 = (unsigned __int16)sub_1E5DCD2F110(a1) >> 8;
            v34 += 4;
            --v35;
          }
          while ( v35 );
        }
        else
        {
          if ( v17 <= 0 )
            goto LABEL_62;
          v36 = (unsigned int)v17;
          do
          {
            v37 = *(char **)(a1 + 192);
            if ( (unsigned __int64)v37 >= *(_QWORD *)(a1 + 200) )
            {
              if ( *(_DWORD *)(a1 + 48) )
              {
                sub_1E5DCD2EF60(a1);
                v39 = *(char **)(a1 + 192);
                v38 = *v39;
                *(_QWORD *)(a1 + 192) = v39 + 1;
              }
              else
              {
                v38 = 0;
              }
            }
            else
            {
              v38 = *v37;
              *(_QWORD *)(a1 + 192) = v37 + 1;
            }
            *v34 = v38;
            v34 += 4;
            --v36;
          }
          while ( v36 );
        }
      }
      v20 = 0;
    }
    else
    {
      v29 = 0;
      v30 = v27;
      if ( i == 3 )
        v29 = -1;
      if ( v17 > 0 )
      {
        v31 = (unsigned int)v17;
        do
        {
          *v30 = v29;
          v30 += 4;
          --v31;
        }
        while ( v31 );
      }
    }
LABEL_62:
    v19 += 2;
    ++v27;
  }
  v19 = v79;
  v21 = v17;
  v11 = v82;
LABEL_64:
  if ( v9 >= 4 )
  {
    if ( *a6 == 16 )
    {
      if ( v21 >= 4LL )
      {
        v40 = (unsigned __int16 *)(v19 + 10);
        v41 = ((unsigned __int64)(v21 - 4LL) >> 2) + 1;
        v20 = 4 * v41;
        do
        {
          v42 = *(v40 - 2);
          if ( (unsigned __int16)(v42 - 1) <= 0xFFFDu )
          {
            v43 = 1.0 / (float)((float)v42 / 65535.0);
            v44 = (float)(1.0 - v43) * 65535.0;
            *(v40 - 5) = (int)(float)((float)((float)*(v40 - 5) * v43) + v44);
            *(v40 - 4) = (int)(float)((float)((float)*(v40 - 4) * v43) + v44);
            *(v40 - 3) = (int)(float)((float)((float)*(v40 - 3) * v43) + v44);
          }
          v45 = v40[2];
          if ( (unsigned __int16)(v45 - 1) <= 0xFFFDu )
          {
            v46 = 1.0 / (float)((float)v45 / 65535.0);
            v47 = (float)(1.0 - v46) * 65535.0;
            *(v40 - 1) = (int)(float)((float)((float)*(v40 - 1) * v46) + v47);
            *v40 = (int)(float)((float)((float)*v40 * v46) + v47);
            v40[1] = (int)(float)((float)((float)v40[1] * v46) + v47);
          }
          v48 = v40[6];
          if ( (unsigned __int16)(v48 - 1) <= 0xFFFDu )
          {
            v49 = 1.0 / (float)((float)v48 / 65535.0);
            v50 = (float)(1.0 - v49) * 65535.0;
            v40[3] = (int)(float)((float)((float)v40[3] * v49) + v50);
            v40[4] = (int)(float)((float)((float)v40[4] * v49) + v50);
            v40[5] = (int)(float)((float)((float)v40[5] * v49) + v50);
          }
          v51 = v40[10];
          if ( (unsigned __int16)(v51 - 1) <= 0xFFFDu )
          {
            v52 = 1.0 / (float)((float)v51 / 65535.0);
            v53 = (float)(1.0 - v52) * 65535.0;
            v40[7] = (int)(float)((float)((float)v40[7] * v52) + v53);
            v40[8] = (int)(float)((float)((float)v40[8] * v52) + v53);
            v40[9] = (int)(float)((float)((float)v40[9] * v52) + v53);
          }
          v40 += 16;
          --v41;
        }
        while ( v41 );
      }
      if ( v20 < v21 )
      {
        v54 = &v19[8 * v20 + 2];
        v55 = v21 - v20;
        do
        {
          v56 = *((unsigned __int16 *)v54 + 2);
          if ( (unsigned __int16)(v56 - 1) <= 0xFFFDu )
          {
            v57 = 1.0 / (float)((float)v56 / 65535.0);
            v58 = (float)(1.0 - v57) * 65535.0;
            *((_WORD *)v54 - 1) = (int)(float)((float)((float)*((unsigned __int16 *)v54 - 1) * v57) + v58);
            *(_WORD *)v54 = (int)(float)((float)((float)*(unsigned __int16 *)v54 * v57) + v58);
            *((_WORD *)v54 + 1) = (int)(float)((float)((float)*((unsigned __int16 *)v54 + 1) * v57) + v58);
          }
          v54 += 8;
          --v55;
        }
        while ( v55 );
      }
    }
    else
    {
      if ( v21 >= 4LL )
      {
        v59 = (unsigned __int8 *)(v19 + 5);
        v60 = ((unsigned __int64)(v21 - 4LL) >> 2) + 1;
        v20 = 4 * v60;
        do
        {
          v61 = *(v59 - 2);
          if ( (unsigned __int8)(v61 - 1) <= 0xFDu )
          {
            v62 = 1.0 / (float)((float)v61 / 255.0);
            v63 = (float)(1.0 - v62) * 255.0;
            *(v59 - 5) = (int)(float)((float)((float)*(v59 - 5) * v62) + v63);
            *(v59 - 4) = (int)(float)((float)((float)*(v59 - 4) * v62) + v63);
            *(v59 - 3) = (int)(float)((float)((float)*(v59 - 3) * v62) + v63);
          }
          v64 = v59[2];
          if ( (unsigned __int8)(v64 - 1) <= 0xFDu )
          {
            v65 = 1.0 / (float)((float)v64 / 255.0);
            v66 = (float)(1.0 - v65) * 255.0;
            *(v59 - 1) = (int)(float)((float)((float)*(v59 - 1) * v65) + v66);
            *v59 = (int)(float)((float)((float)*v59 * v65) + v66);
            v59[1] = (int)(float)((float)((float)v59[1] * v65) + v66);
          }
          v67 = v59[6];
          if ( (unsigned __int8)(v67 - 1) <= 0xFDu )
          {
            v68 = 1.0 / (float)((float)v67 / 255.0);
            v69 = (float)(1.0 - v68) * 255.0;
            v59[3] = (int)(float)((float)((float)v59[3] * v68) + v69);
            v59[4] = (int)(float)((float)((float)v59[4] * v68) + v69);
            v59[5] = (int)(float)((float)((float)v59[5] * v68) + v69);
          }
          v70 = v59[10];
          if ( (unsigned __int8)(v70 - 1) <= 0xFDu )
          {
            v71 = 1.0 / (float)((float)v70 / 255.0);
            v72 = (float)(1.0 - v71) * 255.0;
            v59[7] = (int)(float)((float)((float)v59[7] * v71) + v72);
            v59[8] = (int)(float)((float)((float)v59[8] * v71) + v72);
            v59[9] = (int)(float)((float)((float)v59[9] * v71) + v72);
          }
          v59 += 16;
          --v60;
        }
        while ( v60 );
      }
      if ( v20 < v21 )
      {
        v73 = &v19[4 * v20 + 1];
        v74 = v21 - v20;
        do
        {
          v75 = (unsigned __int8)v73[2];
          if ( (unsigned __int8)(v75 - 1) <= 0xFDu )
          {
            v76 = 1.0 / (float)((float)v75 / 255.0);
            v77 = (float)(1.0 - v76) * 255.0;
            *(v73 - 1) = (int)(float)((float)((float)(unsigned __int8)*(v73 - 1) * v76) + v77);
            *v73 = (int)(float)((float)((float)(unsigned __int8)*v73 * v76) + v77);
            v73[1] = (int)(float)((float)((float)(unsigned __int8)v73[1] * v76) + v77);
          }
          v73 += 4;
          --v74;
        }
        while ( v74 );
      }
    }
  }
  *a3 = v78;
  *a2 = v11;
  return v19;
}


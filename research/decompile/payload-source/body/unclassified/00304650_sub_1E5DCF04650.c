// RVA 0x304650  size 2187 B  kind function
// class -
// symbol sub_1E5DCF04650  category unclassified
// body is Hex-Rays output, unmodified: 00304650.c
// RVA 0x304650  EA 0x1E5DCF04650  size 2187
// name sub_1E5DCF04650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF04650(__int64 a1, int *a2, int *a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // ebp
  __int64 v7; // rsi
  int v11; // eax
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  int *v15; // r8
  int v16; // edx
  char *v17; // rax
  char v19; // dl
  char *v20; // rax
  char *v21; // rax
  char v22; // cl
  int v23; // ebx
  int v24; // ecx
  bool v25; // zf
  int v26; // ecx
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  int v30; // r9d
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  int v33; // r9d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r14
  char v37; // al
  char v38; // bl
  __int64 v39; // rax
  _QWORD *v40; // rbx
  void *v41; // rcx
  char *v42; // rax
  char v43; // bl
  char *v44; // rax
  char v45; // cl
  char *v46; // rax
  int v47; // eax
  unsigned int v48; // r8d
  int v49; // r11d
  int v50; // ebx
  int v51; // r8d
  int v52; // r9d
  int v53; // r11d
  int v54; // edx
  char *v55; // rax
  int v56; // eax
  int v57; // eax
  __int64 v58; // rax
  int v59; // ecx
  char *v60; // rdi
  int v61; // r15d
  int v62; // r15d
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r14
  int v68; // r13d
  __int64 v69; // rbp
  __int64 v70; // rbx
  char *v71; // rdi
  __int64 v72; // rcx
  int v73; // [rsp+20h] [rbp-A8h]
  int v74; // [rsp+20h] [rbp-A8h]
  _QWORD v75[2]; // [rsp+40h] [rbp-88h] BYREF
  LPVOID v76; // [rsp+50h] [rbp-78h]
  LPVOID lpMem; // [rsp+58h] [rbp-70h]
  int v78; // [rsp+60h] [rbp-68h]
  float *v79; // [rsp+E8h] [rbp+20h]
  int v80; // [rsp+F0h] [rbp+28h]

  v6 = 8;
  v7 = 0;
  *(_QWORD *)a6 = 8;
  *(_DWORD *)(a6 + 8) = 0;
  v11 = sub_1E5DCD35CB0(a1);
  v12 = *(char **)(a1 + 208);
  v13 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 192) = v12;
  *(_QWORD *)(a1 + 200) = v13;
  if ( v11 )
  {
    v75[0] = a1;
    v14 = nullptr;
    if ( (unsigned int)sub_1E5DCF090B0(v75, 0, 4) )
    {
      if ( v78 > 8 )
      {
        if ( v78 != 16 )
          return v7;
        v6 = 16;
      }
      *(_DWORD *)a6 = v6;
      v15 = (int *)v75[0];
      v14 = (char *)lpMem;
      lpMem = nullptr;
      v16 = *(_DWORD *)(v75[0] + 12LL);
      if ( v16 != 4 )
      {
        v73 = *(_DWORD *)(v75[0] + 4LL);
        if ( v6 == 8 )
          v17 = sub_1E5DCD2F2D0(v14, v16, 4, *(_DWORD *)v75[0], v73);
        else
          v17 = (char *)sub_1E5DCF04EE0(v14, v73);
        v14 = v17;
        *(_DWORD *)(v75[0] + 12LL) = 4;
        if ( !v17 )
          return v7;
        v15 = (int *)v75[0];
      }
      *a2 = *v15;
      *a3 = v15[1];
    }
    sub_1E5DD0C58E0(lpMem);
    lpMem = nullptr;
    sub_1E5DD0C58E0(v76);
    v76 = nullptr;
    sub_1E5DD0C58E0((LPVOID)v75[1]);
    return (__int64)v14;
  }
  if ( (unsigned __int64)v12 >= v13 )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      goto LABEL_32;
    sub_1E5DCD2EF60(a1);
    v21 = *(char **)(a1 + 192);
    v19 = *v21;
    v20 = v21 + 1;
  }
  else
  {
    v19 = *v12;
    v20 = v12 + 1;
  }
  *(_QWORD *)(a1 + 192) = v20;
  if ( v19 != 66 )
    goto LABEL_32;
  if ( (unsigned __int64)v20 < *(_QWORD *)(a1 + 200) )
    goto LABEL_23;
  if ( !*(_DWORD *)(a1 + 48) )
  {
LABEL_32:
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    goto LABEL_33;
  }
  sub_1E5DCD2EF60(a1);
  v20 = *(char **)(a1 + 192);
LABEL_23:
  v22 = *v20;
  *(_QWORD *)(a1 + 192) = v20 + 1;
  if ( v22 != 77 )
    goto LABEL_32;
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  v23 = sub_1E5DCD2F1F0(a1);
  v24 = ((unsigned int)sub_1E5DCD2F1F0(a1) << 16) + v23;
  if ( v24 == 12 || v24 == 40 || v24 == 56 || v24 == 108 || (v25 = v24 == 124, v26 = 0, v25) )
    v26 = 1;
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v26 )
    return sub_1E5DCF09C50(a1, (_DWORD)a2, (_DWORD)a3, 0, 4, a6);
LABEL_33:
  v27 = sub_1E5DCD3ACF0(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v27 )
    return sub_1E5DCF0C950(a1, a2, a3);
  v28 = sub_1E5DCD2F110(a1);
  v29 = sub_1E5DCD2F110(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v29 + (v28 << 16) == 943870035 )
    return sub_1E5DCF0B490(a1, (_DWORD)a2, (_DWORD)a3, v30);
  if ( !(unsigned int)sub_1E5DCD3A3B0(a1, (__int64)&unk_1E5DD26A148) )
    goto LABEL_45;
  v31 = 84;
  do
  {
    v32 = *(_QWORD *)(a1 + 192);
    if ( v32 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        ++*(_QWORD *)(a1 + 192);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v32 + 1;
    }
    --v31;
  }
  while ( v31 );
  if ( (unsigned int)sub_1E5DCD3A3B0(a1, (__int64)"PICT") )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    return sub_1E5DCF0BE20(a1, (_DWORD)a2, (_DWORD)a3, v33);
  }
  else
  {
LABEL_45:
    v34 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = v34;
    v35 = sub_1E5DD0CB000(18568);
    v36 = v35;
    if ( v35 )
    {
      memset((void *)(v35 + 8), 0, 0x4880u);
      *(_QWORD *)v36 = a1;
      sub_1E5DCD34640((_QWORD *)v36);
      *(_DWORD *)(v36 + 18504) = 0;
      *(_DWORD *)(v36 + 18508) = -1;
      *(_BYTE *)(v36 + 18472) = -1;
      v37 = sub_1E5DCD31C00((__int64 *)v36);
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
      v38 = v37;
      *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
      sub_1E5DD0C58E0((LPVOID)v36);
      if ( v38 == -40 )
      {
        v39 = sub_1E5DD0CB000(18568);
        v40 = (_QWORD *)v39;
        if ( !v39 )
          return v7;
        memset((void *)(v39 + 8), 0, 0x4880u);
        *v40 = a1;
        sub_1E5DCD34640(v40);
        v7 = sub_1E5DCF07690((_DWORD)v40, (_DWORD)a2, (_DWORD)a3, 0, 4);
        goto LABEL_49;
      }
    }
    v42 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v42 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v44 = *(char **)(a1 + 192);
        v43 = *v44;
        v42 = v44 + 1;
        *(_QWORD *)(a1 + 192) = v42;
      }
      else
      {
        v43 = 0;
      }
    }
    else
    {
      v43 = *v42++;
      *(_QWORD *)(a1 + 192) = v42;
    }
    if ( (unsigned __int64)v42 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v46 = *(char **)(a1 + 192);
        v45 = *v46;
        *(_QWORD *)(a1 + 192) = v46 + 1;
      }
      else
      {
        v45 = 0;
      }
    }
    else
    {
      v45 = *v42;
      *(_QWORD *)(a1 + 192) = v42 + 1;
    }
    if ( v43 == 80 && (unsigned __int8)(v45 - 53) <= 1u )
    {
      v47 = sub_1E5DCD3CCE0(a1, (int *)a1, (int *)(a1 + 4), (int *)(a1 + 8));
      *(_DWORD *)a6 = v47;
      if ( !v47 )
        return v7;
      v48 = *(_DWORD *)(a1 + 4);
      if ( v48 > 0x1000000 )
        return v7;
      v49 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 > 0x1000000u )
        return v7;
      v50 = *(_DWORD *)(a1 + 8);
      *a2 = v49;
      *a3 = v48;
      if ( !sub_1E5DCD2E0E0(v50, v49, v48, v47 / 8) )
        return v7;
      v40 = (_QWORD *)sub_1E5DCD2E140(v50, v53, v51, v52);
      if ( !v40 )
        return v7;
      if ( sub_1E5DCD2F040(
             a1,
             (char *)v40,
             *(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 8) * *(_DWORD *)a1 * (*(_DWORD *)a6 / 8)) )
      {
        v54 = *(_DWORD *)(a1 + 8);
        if ( v54 == 4 )
          return (__int64)v40;
        v74 = *(_DWORD *)(a1 + 4);
        v55 = *(_DWORD *)a6 == 16
            ? (char *)sub_1E5DCF04EE0(v40, v74)
            : sub_1E5DCD2F2D0((char *)v40, v54, 4, *(_DWORD *)a1, v74);
        v40 = v55;
        if ( v55 )
          return (__int64)v40;
        return v7;
      }
LABEL_49:
      v41 = v40;
LABEL_50:
      sub_1E5DD0C58E0(v41);
      return v7;
    }
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    v56 = sub_1E5DCD3BF00(a1, "#?RADIANCE\n");
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    if ( v56
      || (v57 = sub_1E5DCD3BF00(a1, "#?RGBE\n"),
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216),
          v57) )
    {
      v58 = sub_1E5DCF0CA10(a1, (_DWORD)a2, (_DWORD)a3, 0, 4, a6);
      v59 = *a3;
      v60 = (char *)v58;
      v61 = *a2;
      v79 = (float *)v58;
      if ( !v58 )
        return v7;
      if ( v61 >= 0 && v59 >= 0 && (!v59 || v61 <= 0x7FFFFFFF / v59) )
      {
        v62 = v59 * v61;
        if ( (unsigned int)v62 < 0x20000000 )
        {
          v63 = sub_1E5DD0CB000(4 * v62);
          v67 = v63;
          if ( v63 )
          {
            v80 = 0;
            if ( v62 > 0 )
            {
              v68 = 0;
              v69 = v63;
              do
              {
                v70 = 0;
                v71 = &v60[4 * v68];
                do
                {
                  v67 = v69;
                  v71 += 4;
                  *(_BYTE *)(v68 + v69 + v70++) = (int)fminf(
                                                         255.0,
                                                         fmaxf(
                                                           0.0,
                                                           (float)(sub_1E5DD168060(v65, v64, v66) * 255.0) + 0.5));
                }
                while ( v70 < 3 );
                v60 = (char *)v79;
                v72 = v68 + 3;
                v68 += 4;
                *(_BYTE *)(v69 + v72) = (int)fminf(255.0, fmaxf(0.0, (float)(v79[v72] * 255.0) + 0.5));
                v65 = (unsigned int)(v80 + 1);
                v80 = v65;
              }
              while ( (int)v65 < v62 );
            }
            sub_1E5DD0C58E0(v60);
            return v67;
          }
        }
      }
      v41 = v60;
      goto LABEL_50;
    }
    if ( (unsigned int)sub_1E5DCD38C60(a1) )
      return sub_1E5DCF0AB90(a1, (_DWORD)a2, (_DWORD)a3, 0, 4, a6);
    else
      return 0;
  }
}


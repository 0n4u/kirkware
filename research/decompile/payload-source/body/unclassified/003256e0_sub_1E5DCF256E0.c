// RVA 0x3256e0  size 2203 B  kind function
// class -
// symbol sub_1E5DCF256E0  category unclassified
// body is Hex-Rays output, unmodified: 003256e0.c
// RVA 0x3256E0  EA 0x1E5DCF256E0  size 2203
// name sub_1E5DCF256E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF256E0(__int64 a1, int *a2, int *a3, __int64 a4, int a5, int *a6)
{
  int v6; // ebp
  __int64 v7; // rsi
  int v11; // eax
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  int *v15; // r8
  int v16; // edx
  int v17; // r9d
  char *v18; // rax
  char v20; // dl
  char *v21; // rax
  char *v22; // rax
  char v23; // cl
  int v24; // ebx
  int v25; // ecx
  bool v26; // zf
  int v27; // ecx
  int v28; // eax
  int v29; // ebx
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rbx
  unsigned __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // r14
  char v38; // al
  char v39; // bl
  __int64 v40; // rax
  char *v41; // rbx
  char *v42; // rcx
  char *v43; // rax
  char v44; // bl
  char *v45; // rax
  char v46; // cl
  char *v47; // rax
  int v48; // eax
  int v49; // ebx
  int v50; // r8d
  int v51; // r9d
  int v52; // r11d
  __int64 v53; // r8
  int v54; // edx
  int v55; // r9d
  char *v56; // rax
  int v57; // eax
  int v58; // eax
  char *v59; // rax
  int v60; // ecx
  float *v61; // rdi
  int v62; // r15d
  int v63; // r15d
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r14
  int v69; // r13d
  __int64 v70; // rbp
  __int64 v71; // rbx
  char *v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // [rsp+20h] [rbp-A8h]
  int v75; // [rsp+20h] [rbp-A8h]
  int v76; // [rsp+20h] [rbp-A8h]
  __int64 v77[2]; // [rsp+40h] [rbp-88h] BYREF
  LPVOID v78; // [rsp+50h] [rbp-78h]
  LPVOID lpMem; // [rsp+58h] [rbp-70h]
  int v80; // [rsp+60h] [rbp-68h]
  int v81; // [rsp+F0h] [rbp+28h]
  float *v82; // [rsp+F8h] [rbp+30h]

  v6 = 8;
  v7 = 0;
  *(_QWORD *)a6 = 8;
  a6[2] = 0;
  v11 = sub_1E5DCD35CB0(a1);
  v12 = *(char **)(a1 + 208);
  v13 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 192) = v12;
  *(_QWORD *)(a1 + 200) = v13;
  if ( v11 )
  {
    v77[0] = a1;
    v14 = nullptr;
    if ( (unsigned int)sub_1E5DCF29CB0(v77, 0, 4) )
    {
      if ( v80 > 8 )
      {
        if ( v80 != 16 )
          return (char *)v7;
        v6 = 16;
      }
      *a6 = v6;
      v15 = (int *)v77[0];
      v14 = (char *)lpMem;
      lpMem = nullptr;
      v16 = *(_DWORD *)(v77[0] + 12);
      if ( v16 != 4 )
      {
        v17 = *(_DWORD *)v77[0];
        v75 = *(_DWORD *)(v77[0] + 4);
        if ( v6 == 8 )
          v18 = sub_1E5DCD2F2D0(v14, v16, 4, v17, v75);
        else
          v18 = sub_1E5DCF04EE0(v14, v16, v77[0], v17, v75);
        v14 = v18;
        *(_DWORD *)(v77[0] + 12) = 4;
        if ( !v18 )
          return (char *)v7;
        v15 = (int *)v77[0];
      }
      *a2 = *v15;
      *a3 = v15[1];
    }
    sub_1E5DD0C58E0(lpMem);
    lpMem = nullptr;
    sub_1E5DD0C58E0(v78);
    v78 = nullptr;
    sub_1E5DD0C58E0((LPVOID)v77[1]);
    return v14;
  }
  if ( (unsigned __int64)v12 >= v13 )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      goto LABEL_32;
    sub_1E5DCD2EF60(a1);
    v22 = *(char **)(a1 + 192);
    v20 = *v22;
    v21 = v22 + 1;
  }
  else
  {
    v20 = *v12;
    v21 = v12 + 1;
  }
  *(_QWORD *)(a1 + 192) = v21;
  if ( v20 != 66 )
    goto LABEL_32;
  if ( (unsigned __int64)v21 < *(_QWORD *)(a1 + 200) )
    goto LABEL_23;
  if ( !*(_DWORD *)(a1 + 48) )
  {
LABEL_32:
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    goto LABEL_33;
  }
  sub_1E5DCD2EF60(a1);
  v21 = *(char **)(a1 + 192);
LABEL_23:
  v23 = *v21;
  *(_QWORD *)(a1 + 192) = v21 + 1;
  if ( v23 != 77 )
    goto LABEL_32;
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  v24 = sub_1E5DCD2F1F0(a1);
  v25 = ((unsigned int)sub_1E5DCD2F1F0(a1) << 16) + v24;
  if ( v25 == 12 || v25 == 40 || v25 == 56 || v25 == 108 || (v26 = v25 == 124, v27 = 0, v26) )
    v27 = 1;
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v27 )
    return (char *)sub_1E5DCF2A850(a1, (_DWORD)a2, (_DWORD)a3, 0, 4, (_DWORD)a6);
LABEL_33:
  v28 = sub_1E5DCD3ACF0(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v28 )
    return (char *)sub_1E5DCF0C950(a1, a2, a3);
  v29 = sub_1E5DCD2F110(a1);
  v30 = sub_1E5DCD2F110(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v30 + (v29 << 16) == 943870035 )
    return sub_1E5DCF0B490(a1, a2, a3, v31, v74, a6);
  if ( !(unsigned int)sub_1E5DCD3A3B0(a1, (__int64)&unk_1E5DD26A148) )
    goto LABEL_45;
  v32 = 84;
  do
  {
    v33 = *(_QWORD *)(a1 + 192);
    if ( v33 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        ++*(_QWORD *)(a1 + 192);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v33 + 1;
    }
    --v32;
  }
  while ( v32 );
  if ( (unsigned int)sub_1E5DCD3A3B0(a1, (__int64)"PICT") )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    return sub_1E5DCF0BE20(a1, a2, a3, v34);
  }
  else
  {
LABEL_45:
    v35 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = v35;
    v36 = sub_1E5DD0CB000(18568);
    v37 = v36;
    if ( v36 )
    {
      memset((void *)(v36 + 8), 0, 0x4880u);
      *(_QWORD *)v37 = a1;
      sub_1E5DCD34640((_QWORD *)v37);
      *(_DWORD *)(v37 + 18504) = 0;
      *(_DWORD *)(v37 + 18508) = -1;
      *(_BYTE *)(v37 + 18472) = -1;
      v38 = sub_1E5DCD31C00((__int64 *)v37);
      *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
      v39 = v38;
      *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
      sub_1E5DD0C58E0((LPVOID)v37);
      if ( v39 == -40 )
      {
        v40 = sub_1E5DD0CB000(18568);
        v41 = (char *)v40;
        if ( !v40 )
          return (char *)v7;
        memset((void *)(v40 + 8), 0, 0x4880u);
        *(_QWORD *)v41 = a1;
        sub_1E5DCD34640(v41);
        v7 = sub_1E5DCF28290((_DWORD)v41, (_DWORD)a2, (_DWORD)a3, 0, 4);
        goto LABEL_49;
      }
    }
    v43 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v43 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v45 = *(char **)(a1 + 192);
        v44 = *v45;
        v43 = v45 + 1;
        *(_QWORD *)(a1 + 192) = v43;
      }
      else
      {
        v44 = 0;
      }
    }
    else
    {
      v44 = *v43++;
      *(_QWORD *)(a1 + 192) = v43;
    }
    if ( (unsigned __int64)v43 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v47 = *(char **)(a1 + 192);
        v46 = *v47;
        *(_QWORD *)(a1 + 192) = v47 + 1;
      }
      else
      {
        v46 = 0;
      }
    }
    else
    {
      v46 = *v43;
      *(_QWORD *)(a1 + 192) = v43 + 1;
    }
    if ( v44 == 80 && (unsigned __int8)(v46 - 53) <= 1u )
    {
      v48 = sub_1E5DCD3CCE0(a1, (int *)a1, (int *)(a1 + 4), (int *)(a1 + 8));
      *a6 = v48;
      if ( !v48 )
        return (char *)v7;
      if ( *(_DWORD *)(a1 + 4) > 0x1000000u )
        return (char *)v7;
      if ( *(_DWORD *)a1 > 0x1000000u )
        return (char *)v7;
      *a2 = *(_DWORD *)a1;
      *a3 = *(_DWORD *)(a1 + 4);
      v49 = *(_DWORD *)(a1 + 8);
      if ( !sub_1E5DCD2E0E0(v49, *(_DWORD *)a1, *(_DWORD *)(a1 + 4), v48 / 8) )
        return (char *)v7;
      v41 = (char *)sub_1E5DCD2E140(v49, v52, v50, v51);
      if ( !v41 )
        return (char *)v7;
      if ( sub_1E5DCD2F040(a1, v41, *(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 8) * *(_DWORD *)a1 * (*a6 / 8)) )
      {
        v54 = *(_DWORD *)(a1 + 8);
        if ( v54 == 4 )
          return v41;
        v55 = *(_DWORD *)a1;
        v76 = *(_DWORD *)(a1 + 4);
        v56 = *a6 == 16 ? sub_1E5DCF04EE0(v41, v54, v53, v55, v76) : sub_1E5DCD2F2D0(v41, v54, 4, v55, v76);
        v41 = v56;
        if ( v56 )
          return v41;
        return (char *)v7;
      }
LABEL_49:
      v42 = v41;
LABEL_50:
      sub_1E5DD0C58E0(v42);
      return (char *)v7;
    }
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    v57 = sub_1E5DCD3BF00(a1, "#?RADIANCE\n");
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    if ( v57
      || (v58 = sub_1E5DCD3BF00(a1, "#?RGBE\n"),
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216),
          v58) )
    {
      v59 = (char *)sub_1E5DCF0CA10(a1, a2, a3, 0, 4, (int)a6);
      v60 = *a3;
      v61 = (float *)v59;
      v62 = *a2;
      v82 = (float *)v59;
      if ( !v59 )
        return (char *)v7;
      if ( v62 >= 0 && v60 >= 0 && (!v60 || v62 <= 0x7FFFFFFF / v60) )
      {
        v63 = v60 * v62;
        if ( (unsigned int)v63 < 0x20000000 )
        {
          v64 = sub_1E5DD0CB000(4 * v63);
          v68 = v64;
          if ( v64 )
          {
            v81 = 0;
            if ( v63 > 0 )
            {
              v69 = 0;
              v70 = v64;
              do
              {
                v71 = 0;
                v72 = (char *)&v61[v69];
                do
                {
                  v68 = v70;
                  v72 += 4;
                  *(_BYTE *)(v69 + v70 + v71++) = (int)fminf(
                                                         255.0,
                                                         fmaxf(
                                                           0.0,
                                                           (float)(sub_1E5DD168060(v66, v65, v67) * 255.0) + 0.5));
                }
                while ( v71 < 3 );
                v61 = v82;
                v73 = v69 + 3;
                v69 += 4;
                *(_BYTE *)(v70 + v73) = (int)fminf(255.0, fmaxf(0.0, (float)(v82[v73] * 255.0) + 0.5));
                v66 = (unsigned int)(v81 + 1);
                v81 = v66;
              }
              while ( (int)v66 < v63 );
            }
            sub_1E5DD0C58E0(v61);
            return (char *)v68;
          }
        }
      }
      v42 = (char *)v61;
      goto LABEL_50;
    }
    if ( (unsigned int)sub_1E5DCD38C60(a1) )
      return (char *)sub_1E5DCF2B790(a1, (_DWORD)a2, (_DWORD)a3, 0, 4, (_DWORD)a6);
    else
      return nullptr;
  }
}


// RVA 0x12e260  size 2462 B  kind function
// class -
// symbol sub_1E5DCD2E260  category unclassified
// body is Hex-Rays output, unmodified: 0012e260.c
// RVA 0x12E260  EA 0x1E5DCD2E260  size 2462
// name sub_1E5DCD2E260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2E260(__int64 a1, int *a2, int *a3, int *a4, unsigned int a5, __int64 a6)
{
  int v6; // r15d
  int v7; // ebp
  __int64 v8; // rsi
  int v13; // eax
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  void *v16; // rbx
  int *v17; // r8
  __int64 v18; // rax
  __int64 result; // rax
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
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  _DWORD *v35; // r15
  char v36; // al
  char v37; // bl
  __int64 v38; // rax
  _QWORD *v39; // rbx
  __int64 v40; // rsi
  char *v41; // rax
  char v42; // bl
  char *v43; // rax
  char v44; // cl
  char *v45; // rax
  int v46; // ecx
  int *v47; // r13
  _DWORD *v48; // r12
  int v49; // ebx
  int v50; // r8d
  int v51; // r9d
  int v52; // r11d
  int v53; // eax
  int v54; // eax
  __int64 v55; // rax
  char *v56; // rdi
  int v57; // ecx
  int v58; // r12d
  int v59; // r12d
  __int64 v60; // rax
  __int64 v61; // r13
  __int64 v62; // rcx
  int v63; // r9d
  __int64 v64; // r8
  int v65; // r14d
  __int64 v66; // rdx
  int v67; // r15d
  __int64 v68; // rbx
  __int64 v69; // r13
  char *v70; // rdi
  int v71; // [rsp+20h] [rbp-B8h]
  int v72; // [rsp+20h] [rbp-B8h]
  __int64 v73; // [rsp+40h] [rbp-98h]
  char *v74; // [rsp+48h] [rbp-90h]
  _QWORD v75[2]; // [rsp+50h] [rbp-88h] BYREF
  LPVOID v76; // [rsp+60h] [rbp-78h]
  LPVOID lpMem; // [rsp+68h] [rbp-70h]
  int v78; // [rsp+70h] [rbp-68h]
  __int64 v79; // [rsp+E0h] [rbp+8h]
  int v80; // [rsp+108h] [rbp+30h]
  int v82; // [rsp+110h] [rbp+38h]

  v6 = 8;
  v7 = a5;
  v8 = 0;
  *(_QWORD *)a6 = 8;
  *(_DWORD *)(a6 + 8) = 0;
  v13 = sub_1E5DCD35CB0();
  v14 = *(char **)(a1 + 208);
  v15 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 192) = v14;
  *(_QWORD *)(a1 + 200) = v15;
  if ( v13 )
  {
    v75[0] = a1;
    v16 = nullptr;
    if ( a5 <= 4 )
    {
      if ( !(unsigned int)sub_1E5DCD36CA0(v75, 0, a5) )
      {
LABEL_16:
        sub_1E5DD0C58E0(lpMem);
        lpMem = nullptr;
        sub_1E5DD0C58E0(v76);
        v76 = nullptr;
        sub_1E5DD0C58E0((LPVOID)v75[1]);
        return (__int64)v16;
      }
      if ( v78 <= 8 )
      {
LABEL_7:
        *(_DWORD *)a6 = v6;
        v16 = lpMem;
        v17 = (int *)v75[0];
        lpMem = nullptr;
        if ( a5 && a5 != *(_DWORD *)(v75[0] + 12LL) )
        {
          v71 = *(_DWORD *)(v75[0] + 4LL);
          if ( v6 == 8 )
            v18 = sub_1E5DCD2F2D0(v16, v71);
          else
            v18 = sub_1E5DCD2F780(v16, v71);
          v16 = (void *)v18;
          *(_DWORD *)(v75[0] + 12LL) = a5;
          if ( !v18 )
            return v8;
          v17 = (int *)v75[0];
        }
        *a2 = *v17;
        *a3 = v17[1];
        if ( a4 )
          *a4 = v17[2];
        goto LABEL_16;
      }
      if ( v78 == 16 )
      {
        v6 = 16;
        goto LABEL_7;
      }
    }
    return v8;
  }
  if ( (unsigned __int64)v14 >= v15 )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      goto LABEL_36;
    sub_1E5DCD2EF60(a1);
    v22 = *(char **)(a1 + 192);
    v20 = *v22;
    v21 = v22 + 1;
  }
  else
  {
    v20 = *v14;
    v21 = v14 + 1;
  }
  *(_QWORD *)(a1 + 192) = v21;
  if ( v20 != 66 )
    goto LABEL_36;
  if ( (unsigned __int64)v21 < *(_QWORD *)(a1 + 200) )
    goto LABEL_27;
  if ( !*(_DWORD *)(a1 + 48) )
  {
LABEL_36:
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    goto LABEL_37;
  }
  sub_1E5DCD2EF60(a1);
  v21 = *(char **)(a1 + 192);
LABEL_27:
  v23 = *v21;
  *(_QWORD *)(a1 + 192) = v21 + 1;
  if ( v23 != 77 )
    goto LABEL_36;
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
    return sub_1E5DCD37CB0(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5, a6);
LABEL_37:
  v28 = sub_1E5DCD3ACF0(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v28 )
    return sub_1E5DCD3BE10(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5);
  v29 = sub_1E5DCD2F110(a1);
  v30 = sub_1E5DCD2F110(a1);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
  if ( v30 + (v29 << 16) == 943870035 )
    return sub_1E5DCD399E0(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5, a6);
  if ( !(unsigned int)sub_1E5DCD3A3B0(a1, &unk_1E5DD26A148) )
    goto LABEL_49;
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
  if ( (unsigned int)sub_1E5DCD3A3B0(a1, "PICT") )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    return sub_1E5DCD3AB10(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5);
  }
  else
  {
LABEL_49:
    v33 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = v33;
    v34 = sub_1E5DD0CB000(18568);
    v35 = (_DWORD *)v34;
    if ( !v34 )
      goto LABEL_53;
    memset((void *)(v34 + 8), 0, 0x4880u);
    *(_QWORD *)v35 = a1;
    sub_1E5DCD34640(v35);
    v35[4626] = 0;
    v35[4627] = -1;
    *((_BYTE *)v35 + 18472) = -1;
    v36 = sub_1E5DCD31C00(v35);
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    v37 = v36;
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    sub_1E5DD0C58E0(v35);
    if ( v37 == -40 )
    {
      v38 = sub_1E5DD0CB000(18568);
      v39 = (_QWORD *)v38;
      if ( !v38 )
        return v8;
      memset((void *)(v38 + 8), 0, 0x4880u);
      *v39 = a1;
      sub_1E5DCD34640(v39);
      v40 = sub_1E5DCD346C0((_DWORD)v39, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5);
      sub_1E5DD0C58E0(v39);
      return v40;
    }
    else
    {
LABEL_53:
      v41 = *(char **)(a1 + 192);
      if ( (unsigned __int64)v41 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v43 = *(char **)(a1 + 192);
          v42 = *v43;
          v41 = v43 + 1;
          *(_QWORD *)(a1 + 192) = v41;
        }
        else
        {
          v42 = 0;
        }
      }
      else
      {
        v42 = *v41++;
        *(_QWORD *)(a1 + 192) = v41;
      }
      if ( (unsigned __int64)v41 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v45 = *(char **)(a1 + 192);
          v44 = *v45;
          *(_QWORD *)(a1 + 192) = v45 + 1;
        }
        else
        {
          v44 = 0;
        }
      }
      else
      {
        v44 = *v41;
        *(_QWORD *)(a1 + 192) = v41 + 1;
      }
      if ( v42 == 80 && (unsigned __int8)(v44 - 53) <= 1u )
      {
        v46 = sub_1E5DCD3CCE0(a1, a1, a1 + 4, a1 + 8);
        *(_DWORD *)a6 = v46;
        if ( !v46 || *(_DWORD *)(a1 + 4) > 0x1000000u || *(_DWORD *)a1 > 0x1000000u )
          return v8;
        *a2 = *(_DWORD *)a1;
        v47 = (int *)(a1 + 4);
        *a3 = *(_DWORD *)(a1 + 4);
        v48 = (_DWORD *)(a1 + 8);
        if ( a4 )
        {
          v48 = (_DWORD *)(a1 + 8);
          *a4 = *(_DWORD *)(a1 + 8);
          v47 = (int *)(a1 + 4);
        }
        v49 = *(_DWORD *)(a1 + 8);
        if ( !sub_1E5DCD2E0E0(v49, *(_DWORD *)a1, *(_DWORD *)(a1 + 4), v46 / 8) )
          return v8;
        v16 = (void *)sub_1E5DCD2E140(v49, v52, v50, v51);
        if ( !v16 )
          return v8;
        if ( (unsigned int)sub_1E5DCD2F040(a1, v16, (unsigned int)(*v48 * *v47 * *(_DWORD *)a1 * (*(_DWORD *)a6 / 8))) )
        {
          if ( !a5 || a5 == *v48 )
            return (__int64)v16;
          v72 = *v47;
          if ( *(_DWORD *)a6 == 16 )
            result = sub_1E5DCD2F780(v16, v72);
          else
            result = sub_1E5DCD2F2D0(v16, v72);
          if ( !result )
            return v8;
        }
        else
        {
          sub_1E5DD0C58E0(v16);
          return 0;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
        v53 = sub_1E5DCD3BF00(a1, "#?RADIANCE\n");
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
        if ( v53
          || (v54 = sub_1E5DCD3BF00(a1, "#?RGBE\n"),
              *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208),
              *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216),
              v54) )
        {
          v55 = sub_1E5DCD3C2A0(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5, a6);
          v74 = (char *)v55;
          v56 = (char *)v55;
          if ( !a5 )
          {
            v7 = *a4;
            a5 = *a4;
          }
          v57 = *a3;
          v58 = *a2;
          if ( !v55 )
            return v8;
          if ( v58 < 0
            || v57 < 0
            || v57 && v58 > 0x7FFFFFFF / v57
            || (v59 = v57 * v58, v59 < 0)
            || v7 < 0
            || v7 && v59 > 0x7FFFFFFF / v7
            || (v60 = sub_1E5DD0CB000(v7 * v59), (v61 = v60) == 0) )
          {
            sub_1E5DD0C58E0(v56);
            return 0;
          }
          else
          {
            v82 = 0;
            v62 = (unsigned int)(v7 - 1);
            v63 = v7;
            if ( (v7 & 1) == 0 )
              v63 = v7 - 1;
            v64 = 0;
            v80 = v63;
            if ( v59 > 0 )
            {
              v65 = 0;
              v66 = v63;
              v79 = v63;
              v73 = v60;
              do
              {
                v67 = 0;
                if ( v66 > 0 )
                {
                  v68 = 0;
                  v67 = v63;
                  v69 = v65 + v61;
                  v70 = &v56[4 * v65];
                  do
                  {
                    v70 += 4;
                    *(_BYTE *)(v68 + v69) = (int)fminf(
                                                   255.0,
                                                   fmaxf(0.0, (float)(sub_1E5DD168060(v62, v66, v64) * 255.0) + 0.5));
                    ++v68;
                  }
                  while ( v68 < v79 );
                  v7 = a5;
                  v66 = v79;
                  LODWORD(v64) = v82;
                  v61 = v73;
                  v56 = v74;
                  v63 = v80;
                }
                if ( v67 < v7 )
                {
                  v62 = v65 + v67;
                  *(_BYTE *)(v62 + v61) = (int)fminf(255.0, fmaxf(0.0, (float)(*(float *)&v56[4 * v62] * 255.0) + 0.5));
                }
                v64 = (unsigned int)(v64 + 1);
                v65 += v7;
                v82 = v64;
              }
              while ( (int)v64 < v59 );
            }
            sub_1E5DD0C58E0(v56);
            return v61;
          }
        }
        else if ( (unsigned int)sub_1E5DCD38C60(a1) )
        {
          return sub_1E5DCD38F90(a1, (_DWORD)a2, (_DWORD)a3, (_DWORD)a4, a5, a6);
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}


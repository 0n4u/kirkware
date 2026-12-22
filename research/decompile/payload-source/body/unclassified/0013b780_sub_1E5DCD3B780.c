// RVA 0x13b780  size 1680 B  kind function
// class -
// symbol sub_1E5DCD3B780  category unclassified
// body is Hex-Rays output, unmodified: 0013b780.c
// RVA 0x13B780  EA 0x1E5DCD3B780  size 1680
// name sub_1E5DCD3B780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3B780(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r12
  int v6; // ecx
  int v7; // edi
  int v8; // edi
  size_t v9; // rbp
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // r8
  __int64 i; // rdx
  int v14; // r13d
  _DWORD *v15; // rdi
  char *v16; // rcx
  char v17; // dl
  char *v18; // rcx
  char *v19; // rax
  _DWORD *v20; // rbp
  char v21; // dl
  unsigned __int8 *v22; // rcx
  char *v23; // rax
  unsigned __int8 v24; // dl
  unsigned __int8 *v25; // rcx
  unsigned __int8 *v26; // rax
  unsigned __int8 v27; // dl
  unsigned __int8 *v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  unsigned __int8 *v31; // rax
  unsigned __int8 v32; // cl
  unsigned __int8 *v33; // rax
  unsigned __int8 v34; // cl
  int v35; // ecx
  unsigned __int8 *v36; // rcx
  unsigned __int8 v37; // dl
  _BYTE *v38; // rcx
  int v39; // r8d
  __int64 v40; // rcx
  unsigned __int8 *v41; // rax
  int v42; // r8d
  __int64 v43; // rcx
  int v45; // r14d
  int v46; // ebp
  int v47; // r15d
  int v48; // eax
  int v49; // r8d
  int v50; // edx
  int v51; // r8d
  unsigned __int8 *v52; // rax
  unsigned __int8 v53; // dl
  unsigned __int8 *v54; // rax
  int v55; // ecx
  int v56; // r9d
  char v57; // dl
  int v58; // eax
  __int64 v59; // rdi
  __int64 v60; // r8
  int v61; // ecx
  int v62; // [rsp+68h] [rbp+20h]

  v3 = 0;
  v62 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v12 = *(_DWORD *)(a2 + 4) * *(_DWORD *)a2;
    if ( ((*(_BYTE *)(a2 + 48) & 0x1C) == 0xC || (*(_DWORD *)(a2 + 48) & 0x1C) == 8) && v12 > 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        if ( *(_BYTE *)(i + *(_QWORD *)(a2 + 24)) )
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 4 * i) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * i);
      }
    }
    memmove(*(void **)(a2 + 16), *(const void **)(a2 + 8), 4 * *(_DWORD *)(a2 + 4) * *(_DWORD *)a2);
  }
  else
  {
    if ( !(unsigned int)sub_1E5DCD3AFB0(a1, (_DWORD *)a2, a3) )
      return 0;
    v6 = *(_DWORD *)a2;
    v7 = *(_DWORD *)(a2 + 4);
    if ( *(int *)a2 < 0 || v6 && 0x7FFFFFFF / v6 < 4 )
      return 0;
    if ( (v6 & 0x20000000) != 0 || v7 < 0 || v7 && 4 * v6 > 0x7FFFFFFF / v7 )
      return 0;
    v8 = v6 * v7;
    v9 = 4 * v8;
    *(_QWORD *)(a2 + 8) = sub_1E5DD0CB000(v9);
    *(_QWORD *)(a2 + 16) = sub_1E5DD0CB000(v9);
    v10 = sub_1E5DD0CB000(v8);
    v11 = *(void **)(a2 + 8);
    *(_QWORD *)(a2 + 24) = v10;
    if ( !v11 || !*(_QWORD *)(a2 + 16) || !v10 )
      return 0;
    memset(v11, 0, v9);
    memset(*(void **)(a2 + 16), 0, v9);
    memset(*(void **)(a2 + 24), 0, v8);
    v62 = 1;
  }
  memset(*(void **)(a2 + 24), 0, *(_DWORD *)a2 * *(_DWORD *)(a2 + 4));
  v14 = -1;
LABEL_23:
  v15 = (_DWORD *)(a1 + 48);
  while ( 1 )
  {
LABEL_24:
    v16 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v16 >= *(_QWORD *)(a1 + 200) )
    {
      v15 = (_DWORD *)(a1 + 48);
      if ( !*(_DWORD *)(a1 + 48) )
        return 0;
      sub_1E5DCD2EF60(a1);
      v19 = *(char **)(a1 + 192);
      v17 = *v19;
      v18 = v19 + 1;
    }
    else
    {
      v17 = *v16;
      v18 = v16 + 1;
    }
    *(_QWORD *)(a1 + 192) = v18;
    v20 = v15;
    if ( v17 != 33 )
      break;
    if ( (unsigned __int64)v18 >= *(_QWORD *)(a1 + 200) )
    {
      if ( !*v15 )
        goto LABEL_58;
      sub_1E5DCD2EF60(a1);
      v23 = *(char **)(a1 + 192);
      v15 = (_DWORD *)(a1 + 48);
      v21 = *v23;
      v22 = (unsigned __int8 *)(v23 + 1);
    }
    else
    {
      v21 = *v18;
      v22 = (unsigned __int8 *)(v18 + 1);
    }
    *(_QWORD *)(a1 + 192) = v22;
    if ( v21 == -7 )
    {
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*v20 )
          goto LABEL_23;
        sub_1E5DCD2EF60(a1);
        v26 = *(unsigned __int8 **)(a1 + 192);
        v24 = *v26;
        v25 = v26 + 1;
      }
      else
      {
        v24 = *v22;
        v25 = v22 + 1;
      }
      *(_QWORD *)(a1 + 192) = v25;
      if ( v24 == 4 )
      {
        if ( (unsigned __int64)v25 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v28 = *(unsigned __int8 **)(a1 + 192);
            v27 = *v28;
            *(_QWORD *)(a1 + 192) = v28 + 1;
          }
          else
          {
            v27 = 0;
          }
        }
        else
        {
          v27 = *v25;
          *(_QWORD *)(a1 + 192) = v25 + 1;
        }
        *(_DWORD *)(a2 + 48) = v27;
        v29 = 5 * sub_1E5DCD2F1F0(a1);
        v30 = *(int *)(a2 + 44);
        *(_DWORD *)(a2 + 34920) = 2 * v29;
        if ( (int)v30 >= 0 )
          *(_BYTE *)(a2 + 4 * v30 + 55) = -1;
        if ( (*(_BYTE *)(a2 + 48) & 1) != 0 )
        {
          v31 = *(unsigned __int8 **)(a1 + 192);
          if ( (unsigned __int64)v31 >= *(_QWORD *)(a1 + 200) )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              sub_1E5DCD2EF60(a1);
              v33 = *(unsigned __int8 **)(a1 + 192);
              v34 = *v33;
              *(_QWORD *)(a1 + 192) = v33 + 1;
              *(_DWORD *)(a2 + 44) = v34;
              *(_BYTE *)(a2 + 4LL * v34 + 55) = 0;
            }
            else
            {
              *(_DWORD *)(a2 + 44) = 0;
              *(_BYTE *)(a2 + 55) = 0;
            }
          }
          else
          {
            v32 = *v31;
            *(_QWORD *)(a1 + 192) = v31 + 1;
            *(_DWORD *)(a2 + 44) = v32;
            *(_BYTE *)(a2 + 4LL * v32 + 55) = 0;
          }
        }
        else
        {
          if ( *(_QWORD *)(a1 + 16) && (v35 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v35 < 1) )
          {
            *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
            (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(1 - v35));
          }
          else
          {
            ++*(_QWORD *)(a1 + 192);
          }
          *(_DWORD *)(a2 + 44) = -1;
        }
        v15 = (_DWORD *)(a1 + 48);
        goto LABEL_58;
      }
      if ( v24 )
      {
        if ( *(_QWORD *)(a1 + 16) && (v39 = *(_DWORD *)(a1 + 200) - (_DWORD)v25, v39 < v24) )
        {
          v40 = *(_QWORD *)(a1 + 40);
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
          (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v40, (unsigned int)v24 - v39);
        }
        else
        {
          *(_QWORD *)(a1 + 192) = &v25[v24];
        }
      }
      goto LABEL_23;
    }
    while ( 1 )
    {
LABEL_58:
      v36 = *(unsigned __int8 **)(a1 + 192);
      if ( (unsigned __int64)v36 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*v15 )
          goto LABEL_24;
        sub_1E5DCD2EF60(a1);
        v41 = *(unsigned __int8 **)(a1 + 192);
        v37 = *v41;
        v38 = v41 + 1;
      }
      else
      {
        v37 = *v36;
        v15 = (_DWORD *)(a1 + 48);
        v38 = v36 + 1;
      }
      *(_QWORD *)(a1 + 192) = v38;
      if ( !v37 )
        break;
      if ( *(_QWORD *)(a1 + 16) && (v42 = *(_DWORD *)(a1 + 200) - (_DWORD)v38, v42 < v37) )
      {
        v43 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
        (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v43, (unsigned int)v37 - v42);
      }
      else
      {
        *(_QWORD *)(a1 + 192) = &v38[v37];
      }
    }
  }
  if ( v17 != 44 )
  {
    if ( v17 == 59 )
      return a1;
    return 0;
  }
  v45 = sub_1E5DCD2F1F0(a1);
  v46 = sub_1E5DCD2F1F0(a1);
  v47 = sub_1E5DCD2F1F0(a1);
  v48 = sub_1E5DCD2F1F0(a1);
  v49 = *(_DWORD *)a2;
  if ( v47 + v45 > *(_DWORD *)a2 || v48 + v46 > *(_DWORD *)(a2 + 4) )
    return 0;
  *(_DWORD *)(a2 + 34916) = 4 * v49;
  *(_DWORD *)(a2 + 34892) = 4 * v45;
  *(_DWORD *)(a2 + 34900) = 4 * (v47 + v45);
  v50 = 4 * v46 * v49;
  v51 = 4 * (v48 + v46) * v49;
  *(_DWORD *)(a2 + 34896) = v50;
  *(_DWORD *)(a2 + 34904) = v51;
  *(_DWORD *)(a2 + 34908) = 4 * v45;
  *(_DWORD *)(a2 + 34912) = v50;
  if ( !v47 )
  {
    *(_DWORD *)(a2 + 34912) = v51;
    v15 = (_DWORD *)(a1 + 48);
  }
  v52 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v52 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v15 )
    {
      sub_1E5DCD2EF60(a1);
      v54 = *(unsigned __int8 **)(a1 + 192);
      v53 = *v54;
      *(_QWORD *)(a1 + 192) = v54 + 1;
    }
    else
    {
      v53 = 0;
    }
  }
  else
  {
    v53 = *v52;
    *(_QWORD *)(a1 + 192) = v52 + 1;
  }
  v55 = *(_DWORD *)(a2 + 34916);
  v56 = v53;
  v57 = v53 & 0x40;
  *(_DWORD *)(a2 + 34888) = v56;
  v58 = 8 * v55;
  if ( !v57 )
    v58 = v55;
  *(_DWORD *)(a2 + 34884) = v58;
  *(_DWORD *)(a2 + 34880) = v57 != 0 ? 3 : 0;
  if ( (v56 & 0x80u) == 0 )
  {
    if ( *(char *)(a2 + 32) < 0 )
    {
      v59 = a2 + 52;
      goto LABEL_92;
    }
    return 0;
  }
  if ( (*(_BYTE *)(a2 + 48) & 1) != 0 )
    v14 = *(_DWORD *)(a2 + 44);
  v59 = a2 + 1076;
  sub_1E5DCD3AE60(a1, a2 + 1076, 2 << (v56 & 7), v14);
LABEL_92:
  *(_QWORD *)(a2 + 34872) = v59;
  v60 = sub_1E5DCD3B3B0(a1, a2);
  if ( !v60 )
    return 0;
  if ( v62 )
  {
    if ( *(int *)(a2 + 36) > 0 )
    {
      v61 = *(_DWORD *)a2 * *(_DWORD *)(a2 + 4);
      if ( v61 > 0 )
      {
        do
        {
          if ( !*(_BYTE *)(v3 + *(_QWORD *)(a2 + 24)) )
          {
            *(_BYTE *)(a2 + 4LL * *(int *)(a2 + 36) + 55) = -1;
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 4 * v3) = *(_DWORD *)(a2 + 4LL * *(int *)(a2 + 36) + 52);
          }
          ++v3;
        }
        while ( v3 < v61 );
      }
    }
  }
  return v60;
}


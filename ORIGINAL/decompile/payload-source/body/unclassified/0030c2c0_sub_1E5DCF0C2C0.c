// RVA 0x30c2c0  size 1680 B  kind function
// class -
// symbol sub_1E5DCF0C2C0  category unclassified
// body is Hex-Rays output, unmodified: 0030c2c0.c
// RVA 0x30C2C0  EA 0x1E5DCF0C2C0  size 1680
// name sub_1E5DCF0C2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0C2C0(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v5; // ecx
  int v6; // edi
  int v7; // edi
  size_t v8; // rbp
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // r8
  __int64 i; // rdx
  int v13; // r13d
  _DWORD *v14; // rdi
  char *v15; // rcx
  char v16; // dl
  char *v17; // rcx
  char *v18; // rax
  _DWORD *v19; // rbp
  char v20; // dl
  unsigned __int8 *v21; // rcx
  char *v22; // rax
  unsigned __int8 v23; // dl
  unsigned __int8 *v24; // rcx
  unsigned __int8 *v25; // rax
  unsigned __int8 v26; // dl
  unsigned __int8 *v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  unsigned __int8 *v30; // rax
  unsigned __int8 v31; // cl
  unsigned __int8 *v32; // rax
  unsigned __int8 v33; // cl
  int v34; // ecx
  unsigned __int8 *v35; // rcx
  unsigned __int8 v36; // dl
  _BYTE *v37; // rcx
  int v38; // r8d
  __int64 v39; // rcx
  unsigned __int8 *v40; // rax
  int v41; // r8d
  __int64 v42; // rcx
  int v44; // r14d
  int v45; // ebp
  int v46; // r15d
  int v47; // eax
  int v48; // r8d
  int v49; // edx
  int v50; // r8d
  unsigned __int8 *v51; // rax
  unsigned __int8 v52; // dl
  unsigned __int8 *v53; // rax
  int v54; // ecx
  int v55; // r9d
  char v56; // dl
  int v57; // eax
  __int64 v58; // rdi
  __int64 v59; // r8
  int v60; // ecx
  int v61; // [rsp+68h] [rbp+20h]

  v2 = 0;
  v61 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v11 = *(_DWORD *)(a2 + 4) * *(_DWORD *)a2;
    if ( ((*(_BYTE *)(a2 + 48) & 0x1C) == 0xC || (*(_DWORD *)(a2 + 48) & 0x1C) == 8) && v11 > 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        if ( *(_BYTE *)(i + *(_QWORD *)(a2 + 24)) )
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 4 * i) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * i);
      }
    }
    memmove(*(void **)(a2 + 16), *(const void **)(a2 + 8), 4 * *(_DWORD *)(a2 + 4) * *(_DWORD *)a2);
  }
  else
  {
    if ( !(unsigned int)sub_1E5DCF0BFF0(a1, (_DWORD *)a2) )
      return 0;
    v5 = *(_DWORD *)a2;
    v6 = *(_DWORD *)(a2 + 4);
    if ( *(int *)a2 < 0 || v5 && 0x7FFFFFFF / v5 < 4 )
      return 0;
    if ( (v5 & 0x20000000) != 0 || v6 < 0 || v6 && 4 * v5 > 0x7FFFFFFF / v6 )
      return 0;
    v7 = v5 * v6;
    v8 = 4 * v7;
    *(_QWORD *)(a2 + 8) = sub_1E5DD0CB000(v8);
    *(_QWORD *)(a2 + 16) = sub_1E5DD0CB000(v8);
    v9 = sub_1E5DD0CB000(v7);
    v10 = *(void **)(a2 + 8);
    *(_QWORD *)(a2 + 24) = v9;
    if ( !v10 || !*(_QWORD *)(a2 + 16) || !v9 )
      return 0;
    memset(v10, 0, v8);
    memset(*(void **)(a2 + 16), 0, v8);
    memset(*(void **)(a2 + 24), 0, v7);
    v61 = 1;
  }
  memset(*(void **)(a2 + 24), 0, *(_DWORD *)a2 * *(_DWORD *)(a2 + 4));
  v13 = -1;
LABEL_23:
  v14 = (_DWORD *)(a1 + 48);
  while ( 1 )
  {
LABEL_24:
    v15 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v15 >= *(_QWORD *)(a1 + 200) )
    {
      v14 = (_DWORD *)(a1 + 48);
      if ( !*(_DWORD *)(a1 + 48) )
        return 0;
      sub_1E5DCD2EF60(a1);
      v18 = *(char **)(a1 + 192);
      v16 = *v18;
      v17 = v18 + 1;
    }
    else
    {
      v16 = *v15;
      v17 = v15 + 1;
    }
    *(_QWORD *)(a1 + 192) = v17;
    v19 = v14;
    if ( v16 != 33 )
      break;
    if ( (unsigned __int64)v17 >= *(_QWORD *)(a1 + 200) )
    {
      if ( !*v14 )
        goto LABEL_58;
      sub_1E5DCD2EF60(a1);
      v22 = *(char **)(a1 + 192);
      v14 = (_DWORD *)(a1 + 48);
      v20 = *v22;
      v21 = (unsigned __int8 *)(v22 + 1);
    }
    else
    {
      v20 = *v17;
      v21 = (unsigned __int8 *)(v17 + 1);
    }
    *(_QWORD *)(a1 + 192) = v21;
    if ( v20 == -7 )
    {
      if ( (unsigned __int64)v21 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*v19 )
          goto LABEL_23;
        sub_1E5DCD2EF60(a1);
        v25 = *(unsigned __int8 **)(a1 + 192);
        v23 = *v25;
        v24 = v25 + 1;
      }
      else
      {
        v23 = *v21;
        v24 = v21 + 1;
      }
      *(_QWORD *)(a1 + 192) = v24;
      if ( v23 == 4 )
      {
        if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v27 = *(unsigned __int8 **)(a1 + 192);
            v26 = *v27;
            *(_QWORD *)(a1 + 192) = v27 + 1;
          }
          else
          {
            v26 = 0;
          }
        }
        else
        {
          v26 = *v24;
          *(_QWORD *)(a1 + 192) = v24 + 1;
        }
        *(_DWORD *)(a2 + 48) = v26;
        v28 = 5 * sub_1E5DCD2F1F0(a1);
        v29 = *(int *)(a2 + 44);
        *(_DWORD *)(a2 + 34920) = 2 * v28;
        if ( (int)v29 >= 0 )
          *(_BYTE *)(a2 + 4 * v29 + 55) = -1;
        if ( (*(_BYTE *)(a2 + 48) & 1) != 0 )
        {
          v30 = *(unsigned __int8 **)(a1 + 192);
          if ( (unsigned __int64)v30 >= *(_QWORD *)(a1 + 200) )
          {
            if ( *(_DWORD *)(a1 + 48) )
            {
              sub_1E5DCD2EF60(a1);
              v32 = *(unsigned __int8 **)(a1 + 192);
              v33 = *v32;
              *(_QWORD *)(a1 + 192) = v32 + 1;
              *(_DWORD *)(a2 + 44) = v33;
              *(_BYTE *)(a2 + 4LL * v33 + 55) = 0;
            }
            else
            {
              *(_DWORD *)(a2 + 44) = 0;
              *(_BYTE *)(a2 + 55) = 0;
            }
          }
          else
          {
            v31 = *v30;
            *(_QWORD *)(a1 + 192) = v30 + 1;
            *(_DWORD *)(a2 + 44) = v31;
            *(_BYTE *)(a2 + 4LL * v31 + 55) = 0;
          }
        }
        else
        {
          if ( *(_QWORD *)(a1 + 16) && (v34 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192), v34 < 1) )
          {
            *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
            (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 40), (unsigned int)(1 - v34));
          }
          else
          {
            ++*(_QWORD *)(a1 + 192);
          }
          *(_DWORD *)(a2 + 44) = -1;
        }
        v14 = (_DWORD *)(a1 + 48);
        goto LABEL_58;
      }
      if ( v23 )
      {
        if ( *(_QWORD *)(a1 + 16) && (v38 = *(_DWORD *)(a1 + 200) - (_DWORD)v24, v38 < v23) )
        {
          v39 = *(_QWORD *)(a1 + 40);
          *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
          (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v39, (unsigned int)v23 - v38);
        }
        else
        {
          *(_QWORD *)(a1 + 192) = &v24[v23];
        }
      }
      goto LABEL_23;
    }
    while ( 1 )
    {
LABEL_58:
      v35 = *(unsigned __int8 **)(a1 + 192);
      if ( (unsigned __int64)v35 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*v14 )
          goto LABEL_24;
        sub_1E5DCD2EF60(a1);
        v40 = *(unsigned __int8 **)(a1 + 192);
        v36 = *v40;
        v37 = v40 + 1;
      }
      else
      {
        v36 = *v35;
        v14 = (_DWORD *)(a1 + 48);
        v37 = v35 + 1;
      }
      *(_QWORD *)(a1 + 192) = v37;
      if ( !v36 )
        break;
      if ( *(_QWORD *)(a1 + 16) && (v41 = *(_DWORD *)(a1 + 200) - (_DWORD)v37, v41 < v36) )
      {
        v42 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 200);
        (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(v42, (unsigned int)v36 - v41);
      }
      else
      {
        *(_QWORD *)(a1 + 192) = &v37[v36];
      }
    }
  }
  if ( v16 != 44 )
  {
    if ( v16 == 59 )
      return a1;
    return 0;
  }
  v44 = sub_1E5DCD2F1F0(a1);
  v45 = sub_1E5DCD2F1F0(a1);
  v46 = sub_1E5DCD2F1F0(a1);
  v47 = sub_1E5DCD2F1F0(a1);
  v48 = *(_DWORD *)a2;
  if ( v46 + v44 > *(_DWORD *)a2 || v47 + v45 > *(_DWORD *)(a2 + 4) )
    return 0;
  *(_DWORD *)(a2 + 34916) = 4 * v48;
  *(_DWORD *)(a2 + 34892) = 4 * v44;
  *(_DWORD *)(a2 + 34900) = 4 * (v46 + v44);
  v49 = 4 * v45 * v48;
  v50 = 4 * (v47 + v45) * v48;
  *(_DWORD *)(a2 + 34896) = v49;
  *(_DWORD *)(a2 + 34904) = v50;
  *(_DWORD *)(a2 + 34908) = 4 * v44;
  *(_DWORD *)(a2 + 34912) = v49;
  if ( !v46 )
  {
    *(_DWORD *)(a2 + 34912) = v50;
    v14 = (_DWORD *)(a1 + 48);
  }
  v51 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v51 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v14 )
    {
      sub_1E5DCD2EF60(a1);
      v53 = *(unsigned __int8 **)(a1 + 192);
      v52 = *v53;
      *(_QWORD *)(a1 + 192) = v53 + 1;
    }
    else
    {
      v52 = 0;
    }
  }
  else
  {
    v52 = *v51;
    *(_QWORD *)(a1 + 192) = v51 + 1;
  }
  v54 = *(_DWORD *)(a2 + 34916);
  v55 = v52;
  v56 = v52 & 0x40;
  *(_DWORD *)(a2 + 34888) = v55;
  v57 = 8 * v54;
  if ( !v56 )
    v57 = v54;
  *(_DWORD *)(a2 + 34884) = v57;
  *(_DWORD *)(a2 + 34880) = v56 != 0 ? 3 : 0;
  if ( (v55 & 0x80u) == 0 )
  {
    if ( *(char *)(a2 + 32) < 0 )
    {
      v58 = a2 + 52;
      goto LABEL_92;
    }
    return 0;
  }
  if ( (*(_BYTE *)(a2 + 48) & 1) != 0 )
    v13 = *(_DWORD *)(a2 + 44);
  v58 = a2 + 1076;
  sub_1E5DCD3AE60(a1, a2 + 1076, 2 << (v55 & 7), v13);
LABEL_92:
  *(_QWORD *)(a2 + 34872) = v58;
  v59 = sub_1E5DCD3B3B0(a1, a2);
  if ( !v59 )
    return 0;
  if ( v61 )
  {
    if ( *(int *)(a2 + 36) > 0 )
    {
      v60 = *(_DWORD *)a2 * *(_DWORD *)(a2 + 4);
      if ( v60 > 0 )
      {
        do
        {
          if ( !*(_BYTE *)(v2 + *(_QWORD *)(a2 + 24)) )
          {
            *(_BYTE *)(a2 + 4LL * *(int *)(a2 + 36) + 55) = -1;
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 4 * v2) = *(_DWORD *)(a2 + 4LL * *(int *)(a2 + 36) + 52);
          }
          ++v2;
        }
        while ( v2 < v60 );
      }
    }
  }
  return v59;
}


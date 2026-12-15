// RVA 0x30ca10  size 1844 B  kind function
// class -
// symbol sub_1E5DCF0CA10  category unclassified
// body is Hex-Rays output, unmodified: 0030ca10.c
// RVA 0x30CA10  EA 0x1E5DCF0CA10  size 1844
// name sub_1E5DCF0CA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF0CA10(__int64 a1, int *a2, int *a3, __int64 a4, int a5, int a6)
{
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  _BYTE *v13; // rax
  int v14; // eax
  _BYTE *v15; // rcx
  int v16; // esi
  int v17; // eax
  int v18; // r13d
  int v19; // ecx
  void *v20; // r12
  void *v21; // r15
  char *v22; // rax
  char v23; // r14
  char *v24; // rax
  _DWORD *v25; // rbp
  char v26; // si
  char *v27; // rax
  char v28; // cl
  char *v29; // rax
  int v30; // ebx
  unsigned __int8 v31; // cl
  unsigned __int8 *v32; // rax
  char *v33; // r14
  int v34; // eax
  __int64 v35; // r13
  int v36; // r12d
  __int64 v37; // r15
  unsigned int v38; // ebp
  unsigned __int8 *v39; // rax
  _DWORD *v40; // rbx
  unsigned __int8 v41; // si
  char *v42; // rax
  char v43; // dl
  char *v44; // rax
  unsigned __int8 v45; // si
  __int64 v46; // rcx
  char *v47; // rax
  int v48; // r14d
  int v49; // ebp
  _BYTE *v50; // rsi
  char *v51; // rax
  char v52; // cl
  char *v53; // rax
  unsigned __int8 *v54; // rbx
  __int64 v55; // rbp
  char *v56; // rsi
  void *v58; // rcx
  char v59; // cl
  char *v60; // rax
  int v61; // ebx
  int v62; // esi
  __int64 v63; // [rsp+20h] [rbp-458h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-450h]
  int i; // [rsp+30h] [rbp-448h]
  LPVOID v66; // [rsp+38h] [rbp-440h]
  _BYTE v67[1024]; // [rsp+50h] [rbp-428h] BYREF
  int v68; // [rsp+498h] [rbp+20h]

  v9 = 0;
  v10 = sub_1E5DCD3BFC0(a1, (__int64)v67);
  if ( (unsigned int)sub_1E5DD16BEE0(v10, "#?RADIANCE") )
  {
    v11 = 0;
    do
    {
      v12 = *(_BYTE *)(v10 + v11++);
      if ( v12 != aRgbe_0[v11 - 1] )
        return nullptr;
    }
    while ( v11 != 7 );
  }
  v13 = (_BYTE *)sub_1E5DCD3BFC0(a1, (__int64)v67);
  v63 = (__int64)v13;
  if ( !*v13 )
    return nullptr;
  do
  {
    if ( !(unsigned int)sub_1E5DD16BEE0(v13, "FORMAT=32-bit_rle_rgbe") )
      v9 = 1;
    v13 = (_BYTE *)sub_1E5DCD3BFC0(a1, (__int64)v67);
    v63 = (__int64)v13;
  }
  while ( *v13 );
  if ( !v9 )
    return nullptr;
  v63 = sub_1E5DCD3BFC0(a1, (__int64)v67);
  if ( (unsigned int)sub_1E5DD16BE50(v63, "-Y ", 3) )
    return nullptr;
  v63 += 3;
  v14 = sub_1E5DD0C6A98(v63, &v63, 10);
  v15 = (_BYTE *)v63;
  v16 = v14;
  for ( i = v14; *v15 == 32; v63 = (__int64)v15 )
    ++v15;
  if ( (unsigned int)sub_1E5DD16BE50(v15, "+X ", 3) )
    return nullptr;
  v63 += 3;
  v17 = sub_1E5DD0C6A98(v63, 0, 10);
  a5 = v17;
  v18 = v17;
  if ( v16 > 0x1000000 )
    return nullptr;
  if ( v17 > 0x1000000 )
    return nullptr;
  *a2 = v17;
  *a3 = v16;
  if ( v17 < 0 || v16 < 0 || v16 && v17 > 0x7FFFFFFF / v16 )
    return nullptr;
  v19 = v16 * v17;
  if ( v16 * v17 < 0
    || v19 > 0x1FFFFFFF
    || (v19 & 0x20000000) != 0
    || 4 * v19 > 0x1FFFFFFF
    || v16 && v17 > 0x7FFFFFFF / v16 )
  {
    return nullptr;
  }
  v66 = (LPVOID)sub_1E5DD0CB000(16 * v19);
  v20 = v66;
  if ( !v66 )
    return nullptr;
  if ( (unsigned int)(v18 - 8) > 0x7FF7 )
  {
    v61 = 0;
    goto LABEL_104;
  }
  v21 = nullptr;
  lpMem = nullptr;
  a6 = 0;
  if ( v16 <= 0 )
    return v20;
  v68 = 0;
  while ( 1 )
  {
    v22 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v24 = *(char **)(a1 + 192);
        v23 = *v24;
        v22 = v24 + 1;
        *(_QWORD *)(a1 + 192) = v22;
      }
      else
      {
        v23 = 0;
      }
    }
    else
    {
      v23 = *v22++;
      *(_QWORD *)(a1 + 192) = v22;
    }
    v25 = (_DWORD *)(a1 + 48);
    if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *v25 )
      {
        sub_1E5DCD2EF60(a1);
        v27 = *(char **)(a1 + 192);
        v26 = *v27;
        v22 = v27 + 1;
        *(_QWORD *)(a1 + 192) = v22;
      }
      else
      {
        v26 = 0;
      }
    }
    else
    {
      v26 = *v22++;
      *(_QWORD *)(a1 + 192) = v22;
    }
    if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *v25 )
      {
        sub_1E5DCD2EF60(a1);
        v29 = *(char **)(a1 + 192);
        v28 = *v29;
        v22 = v29 + 1;
        *(_QWORD *)(a1 + 192) = v22;
      }
      else
      {
        v28 = 0;
      }
    }
    else
    {
      v28 = *v22++;
      *(_QWORD *)(a1 + 192) = v22;
    }
    if ( v23 != 2 || v26 != 2 || v28 < 0 )
    {
      LOBYTE(a5) = v23;
      BYTE1(a5) = v26;
      BYTE2(a5) = v28;
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v60 = *(char **)(a1 + 192);
          v59 = *v60;
          *(_QWORD *)(a1 + 192) = v60 + 1;
        }
        else
        {
          v59 = 0;
        }
      }
      else
      {
        v59 = *v22;
        *(_QWORD *)(a1 + 192) = v22 + 1;
      }
      HIBYTE(a5) = v59;
      sub_1E5DCD3C170((__int64)v20, (unsigned __int8 *)&a5, 4);
      v61 = 0;
      sub_1E5DD0C58E0(v21);
      v62 = 1;
      while ( 1 )
      {
        sub_1E5DCD2F040(a1, (char *)&a5, 4);
        sub_1E5DCD3C170((__int64)v20 + 16 * v62++ + 4 * (__int64)(4 * v18 * v61), (unsigned __int8 *)&a5, 4);
        while ( v62 >= v18 )
        {
          v16 = i;
          ++v61;
LABEL_104:
          if ( v61 >= v16 )
            return v20;
          v62 = 0;
        }
      }
    }
    v30 = (unsigned __int8)v28 << 8;
    if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *v25 )
      {
        sub_1E5DCD2EF60(a1);
        v32 = *(unsigned __int8 **)(a1 + 192);
        v31 = *v32;
        *(_QWORD *)(a1 + 192) = v32 + 1;
      }
      else
      {
        v31 = 0;
      }
    }
    else
    {
      v31 = *v22;
      *(_QWORD *)(a1 + 192) = v22 + 1;
    }
    if ( (v30 | v31) != v18 )
      break;
    v33 = (char *)lpMem;
    if ( !lpMem )
    {
      lpMem = (LPVOID)sub_1E5DD0CB000(4 * v18);
      v33 = (char *)lpMem;
      if ( !lpMem )
      {
        v58 = v20;
        goto LABEL_94;
      }
    }
    v34 = a5;
    v35 = 0;
    while ( 1 )
    {
      v36 = 0;
      v37 = 0;
      v38 = v34;
      if ( v34 > 0 )
      {
        while ( 1 )
        {
          v39 = *(unsigned __int8 **)(a1 + 192);
          v40 = (_DWORD *)(a1 + 48);
          if ( (unsigned __int64)v39 >= *(_QWORD *)(a1 + 200) )
          {
            if ( !*v40 )
              goto LABEL_95;
            sub_1E5DCD2EF60(a1);
            v39 = *(unsigned __int8 **)(a1 + 192);
          }
          v41 = *v39;
          v42 = (char *)(v39 + 1);
          *(_QWORD *)(a1 + 192) = v42;
          if ( v41 <= 0x80u )
          {
            if ( !v41 )
              goto LABEL_95;
            v48 = v41;
            if ( v41 > v38 )
              goto LABEL_95;
            v49 = 0;
            v50 = (char *)lpMem + 4 * v37 + v35;
            do
            {
              v51 = *(char **)(a1 + 192);
              if ( (unsigned __int64)v51 >= *(_QWORD *)(a1 + 200) )
              {
                if ( *v40 )
                {
                  sub_1E5DCD2EF60(a1);
                  v53 = *(char **)(a1 + 192);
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
                v40 = (_DWORD *)(a1 + 48);
                *(_QWORD *)(a1 + 192) = v51 + 1;
              }
              *v50 = v52;
              ++v36;
              v50 += 4;
              ++v37;
              ++v49;
            }
            while ( v49 < v48 );
          }
          else
          {
            if ( (unsigned __int64)v42 >= *(_QWORD *)(a1 + 200) )
            {
              if ( *v40 )
              {
                sub_1E5DCD2EF60(a1);
                v44 = *(char **)(a1 + 192);
                v43 = *v44;
                *(_QWORD *)(a1 + 192) = v44 + 1;
              }
              else
              {
                v43 = 0;
              }
            }
            else
            {
              v43 = *v42;
              *(_QWORD *)(a1 + 192) = v42 + 1;
            }
            v45 = v41 + 0x80;
            if ( !v45 || v45 > v38 )
            {
LABEL_95:
              sub_1E5DD0C58E0(v66);
              v58 = lpMem;
              goto LABEL_94;
            }
            v36 += v45;
            v46 = v45;
            v47 = &v33[4 * v37 + v35];
            v37 += v45;
            do
            {
              *v47 = v43;
              v47 += 4;
              --v46;
            }
            while ( v46 );
          }
          v34 = a5;
          v38 = a5 - v36;
          if ( a5 - v36 <= 0 )
            break;
          v33 = (char *)lpMem;
        }
      }
      if ( ++v35 >= 4 )
        break;
      v33 = (char *)lpMem;
    }
    v18 = a5;
    v21 = lpMem;
    v20 = v66;
    if ( a5 > 0 )
    {
      v54 = (unsigned __int8 *)lpMem;
      v55 = (unsigned int)a5;
      v56 = (char *)v66 + 4 * v68;
      do
      {
        sub_1E5DCD3C170((__int64)v56, v54, 4);
        v54 += 4;
        v56 += 16;
        --v55;
      }
      while ( v55 );
    }
    v68 += 4 * v18;
    if ( ++a6 >= i )
    {
      if ( v21 )
        sub_1E5DD0C58E0(v21);
      return v20;
    }
  }
  sub_1E5DD0C58E0(v20);
  v58 = v21;
LABEL_94:
  sub_1E5DD0C58E0(v58);
  return nullptr;
}


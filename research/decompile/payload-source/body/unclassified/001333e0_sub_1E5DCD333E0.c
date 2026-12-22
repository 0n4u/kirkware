// RVA 0x1333e0  size 1393 B  kind function
// class -
// symbol sub_1E5DCD333E0  category unclassified
// body is Hex-Rays output, unmodified: 001333e0.c
// RVA 0x1333E0  EA 0x1E5DCD333E0  size 1393
// name sub_1E5DCD333E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD333E0(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v4; // ebp
  int v5; // r13d
  int v6; // edi
  char *v7; // rax
  char v8; // cl
  int v9; // eax
  unsigned int v10; // eax
  _BYTE *v11; // rax
  __int64 v12; // rcx
  _BYTE *v13; // rax
  _QWORD *v14; // rax
  int v15; // r12d
  int v16; // ecx
  _BYTE *v17; // r15
  int *v18; // rsi
  _DWORD *v19; // rdi
  unsigned __int8 *v20; // rax
  unsigned __int8 v21; // cl
  unsigned __int8 *v22; // rax
  unsigned __int8 *v23; // rax
  unsigned __int8 v24; // cl
  unsigned __int8 *v25; // rax
  int v26; // eax
  int v27; // ecx
  unsigned __int8 *v28; // rax
  unsigned __int8 v29; // cl
  unsigned __int8 *v30; // rax
  int v31; // r8d
  int v32; // r9d
  int v33; // r8d
  int v34; // r9d
  _DWORD *v35; // r8
  __int64 v36; // r10
  __int64 v37; // rdx
  int v38; // eax
  int v39; // ecx
  int v40; // ecx
  int v41; // esi
  __int64 i; // rdi
  int v43; // ecx
  int v44; // r8d
  int v45; // ecx
  int v46; // r8d
  int v47; // r8d
  __int64 v48; // rax
  int v49; // ecx
  int v50; // r8d
  unsigned int v51; // ecx
  __int64 v52; // rax

  v2 = *(_QWORD *)a1;
  v4 = 1;
  v5 = 1;
  v6 = sub_1E5DCD2F110(*(_QWORD *)a1);
  if ( v6 < 11 )
    return 0;
  v7 = *(char **)(v2 + 192);
  if ( (unsigned __int64)v7 >= *(_QWORD *)(v2 + 200) )
  {
    if ( !*(_DWORD *)(v2 + 48) )
      return 0;
    sub_1E5DCD2EF60(v2);
    v7 = *(char **)(v2 + 192);
  }
  v8 = *v7;
  *(_QWORD *)(v2 + 192) = v7 + 1;
  if ( v8 != 8 )
    return 0;
  v9 = sub_1E5DCD2F110(v2);
  *(_DWORD *)(v2 + 4) = v9;
  if ( !v9 )
    return 0;
  v10 = sub_1E5DCD2F110(v2);
  *(_DWORD *)v2 = v10;
  if ( !v10 || *(_DWORD *)(v2 + 4) > 0x1000000u || v10 > 0x1000000 )
    return 0;
  v11 = *(_BYTE **)(v2 + 192);
  if ( (unsigned __int64)v11 >= *(_QWORD *)(v2 + 200) )
  {
    if ( *(_DWORD *)(v2 + 48) )
    {
      sub_1E5DCD2EF60(v2);
      v13 = *(_BYTE **)(v2 + 192);
      LOBYTE(v12) = *v13;
      *(_QWORD *)(v2 + 192) = v13 + 1;
    }
    else
    {
      LOBYTE(v12) = 0;
    }
  }
  else
  {
    LOBYTE(v12) = *v11;
    *(_QWORD *)(v2 + 192) = v11 + 1;
  }
  if ( (unsigned __int8)v12 != 3 && (_BYTE)v12 != 1 && (_BYTE)v12 != 4 )
    return 0;
  *(_DWORD *)(v2 + 8) = (unsigned __int8)v12;
  v12 = (unsigned __int8)v12;
  if ( (_BYTE)v12 )
  {
    v14 = (_QWORD *)(a1 + 18152);
    do
    {
      *(v14 - 3) = 0;
      *v14 = 0;
      v14 += 12;
      --v12;
    }
    while ( v12 );
  }
  if ( v6 != *(_DWORD *)(v2 + 8) + 2 * (*(_DWORD *)(v2 + 8) + 4) )
    return 0;
  *(_DWORD *)(a1 + 18512) = 0;
  v15 = 0;
  v16 = *(_DWORD *)(v2 + 8);
  if ( v16 > 0 )
  {
    v17 = &unk_1E5DD26A4D0;
    v18 = (int *)(a1 + 18084);
    v19 = (_DWORD *)(v2 + 48);
    do
    {
      v20 = *(unsigned __int8 **)(v2 + 192);
      if ( (unsigned __int64)v20 >= *(_QWORD *)(v2 + 200) )
      {
        if ( *v19 )
        {
          sub_1E5DCD2EF60(v2);
          v22 = *(unsigned __int8 **)(v2 + 192);
          v21 = *v22;
          *(_QWORD *)(v2 + 192) = v22 + 1;
        }
        else
        {
          v21 = 0;
        }
      }
      else
      {
        v21 = *v20;
        *(_QWORD *)(v2 + 192) = v20 + 1;
      }
      *(v18 - 1) = v21;
      if ( *(_DWORD *)(v2 + 8) == 3 && v21 == (unsigned __int8)*v17 )
        ++*(_DWORD *)(a1 + 18512);
      v23 = *(unsigned __int8 **)(v2 + 192);
      if ( (unsigned __int64)v23 >= *(_QWORD *)(v2 + 200) )
      {
        if ( *v19 )
        {
          sub_1E5DCD2EF60(v2);
          v25 = *(unsigned __int8 **)(v2 + 192);
          v24 = *v25;
          *(_QWORD *)(v2 + 192) = v25 + 1;
        }
        else
        {
          v24 = 0;
        }
      }
      else
      {
        v24 = *v23;
        *(_QWORD *)(v2 + 192) = v23 + 1;
      }
      v26 = v24 >> 4;
      *v18 = v26;
      if ( (unsigned int)(v26 - 1) > 3 )
        return 0;
      v27 = v24 & 0xF;
      v18[1] = v27;
      if ( (unsigned int)(v27 - 1) > 3 )
        return 0;
      v28 = *(unsigned __int8 **)(v2 + 192);
      if ( (unsigned __int64)v28 >= *(_QWORD *)(v2 + 200) )
      {
        if ( *v19 )
        {
          sub_1E5DCD2EF60(v2);
          v30 = *(unsigned __int8 **)(v2 + 192);
          v29 = *v30;
          *(_QWORD *)(v2 + 192) = v30 + 1;
        }
        else
        {
          v29 = 0;
        }
      }
      else
      {
        v29 = *v28;
        v19 = (_DWORD *)(v2 + 48);
        *(_QWORD *)(v2 + 192) = v28 + 1;
      }
      v18[2] = v29;
      if ( v29 > 3u )
        return 0;
      v16 = *(_DWORD *)(v2 + 8);
      ++v15;
      ++v17;
      v18 += 24;
    }
    while ( v15 < v16 );
  }
  if ( a2 )
    return 1;
  v31 = *(_DWORD *)v2;
  v32 = *(_DWORD *)(v2 + 4);
  if ( *(int *)v2 < 0 || v32 < 0 || v32 && v31 > 0x7FFFFFFF / v32 )
    return 0;
  v33 = v32 * v31;
  if ( v33 < 0 || v16 < 0 || v16 && v33 > 0x7FFFFFFF / v16 )
    return 0;
  v34 = *(_DWORD *)(v2 + 8);
  if ( v34 > 0 )
  {
    v35 = (_DWORD *)(a1 + 18088);
    v36 = (unsigned int)v34;
    v37 = a1 + 18088;
    do
    {
      v38 = *(_DWORD *)(v37 - 4);
      v37 += 96;
      v39 = v4;
      v4 = *(_DWORD *)(v37 - 96);
      if ( v38 <= v5 )
        v38 = v5;
      v5 = v38;
      if ( v4 <= v39 )
        v4 = v39;
      --v36;
    }
    while ( v36 );
    v40 = 0;
    while ( !(v38 % *(v35 - 1)) && !(v4 % *v35) )
    {
      ++v40;
      v35 += 24;
      if ( v40 >= v34 )
        goto LABEL_66;
    }
    return 0;
  }
LABEL_66:
  *(_DWORD *)(a1 + 18056) = v5;
  *(_DWORD *)(a1 + 18060) = v4;
  *(_DWORD *)(a1 + 18072) = 8 * v5;
  *(_DWORD *)(a1 + 18076) = 8 * v4;
  v41 = 0;
  *(_DWORD *)(a1 + 18064) = (8 * v5 + *(_DWORD *)v2 - 1) / (unsigned int)(8 * v5);
  *(_DWORD *)(a1 + 18068) = (8 * v4 + *(_DWORD *)(v2 + 4) - 1) / (unsigned int)(8 * v4);
  if ( *(int *)(v2 + 8) <= 0 )
    return 1;
  for ( i = a1 + 18108; ; i += 96 )
  {
    v43 = *(_DWORD *)(i - 24);
    v44 = *(_DWORD *)(i - 20);
    *(_DWORD *)i = (v5 + *(_DWORD *)v2 * v43 - 1) / (unsigned int)v5;
    *(_DWORD *)(i + 4) = (v4 + *(_DWORD *)(v2 + 4) * v44 - 1) / (unsigned int)v4;
    v45 = 8 * *(_DWORD *)(a1 + 18064) * v43;
    *(_DWORD *)(i + 8) = v45;
    v46 = *(_DWORD *)(a1 + 18068) * v44;
    *(_QWORD *)(i + 52) = 0;
    *(_QWORD *)(i + 36) = 0;
    *(_QWORD *)(i + 44) = 0;
    v47 = 8 * v46;
    *(_DWORD *)(i + 12) = v47;
    if ( v45 < 0 || v47 < 0 || v47 && v45 > 0x7FFFFFFF / v47 )
      break;
    v48 = sub_1E5DD0CB000(v47 * v45 + 15);
    *(_QWORD *)(i + 28) = v48;
    if ( !v48 )
      return sub_1E5DCD33350(a1, v41 + 1, 0);
    *(_QWORD *)(i + 20) = (v48 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( *(_DWORD *)(a1 + 18480) )
    {
      v49 = *(_DWORD *)(i + 8);
      v50 = *(_DWORD *)(i + 12);
      *(_DWORD *)(i + 60) = v49 / 8;
      *(_DWORD *)(i + 64) = v50 / 8;
      if ( v49 < 0
        || v50 < 0
        || v50 && v49 > 0x7FFFFFFF / v50
        || (v51 = v50 * v49, v51 >= 0x40000000)
        || (int)(2 * v51) > 2147483632 )
      {
        *(_QWORD *)(i + 36) = 0;
        return sub_1E5DCD33350(a1, v41 + 1, 0);
      }
      v52 = sub_1E5DD0CB000((int)(2 * v51 + 15));
      *(_QWORD *)(i + 36) = v52;
      if ( !v52 )
        return sub_1E5DCD33350(a1, v41 + 1, 0);
      *(_QWORD *)(i + 52) = (v52 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    }
    if ( ++v41 >= *(_DWORD *)(v2 + 8) )
      return 1;
  }
  *(_QWORD *)(i + 28) = 0;
  return sub_1E5DCD33350(a1, v41 + 1, 0);
}


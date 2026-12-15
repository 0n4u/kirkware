// RVA 0x408cf0  size 1084 B  kind function
// class -
// symbol sub_1E5DD008CF0  category unclassified
// body is Hex-Rays output, unmodified: 00408cf0.c
// RVA 0x408CF0  EA 0x1E5DD008CF0  size 1084
// name sub_1E5DD008CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD008CF0(__int64 a1, unsigned __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  unsigned __int16 v10; // r15
  __int64 result; // rax
  unsigned __int16 v12; // dx
  int v13; // ecx
  unsigned int v14; // ebp
  unsigned __int16 v15; // r14
  int v16; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r9
  int v24; // ecx
  unsigned __int64 v25; // r8
  unsigned __int16 v26; // r9
  int v27; // ecx
  unsigned __int64 v28; // r8

  v4 = 0;
  LODWORD(v5) = 12;
  v10 = 0;
  if ( a2 < 0xC )
    return 4;
  if ( !a1 || *(_BYTE *)a1 || *(_BYTE *)(a1 + 1) )
    return 12;
  if ( (*(_BYTE *)(a1 + 3) & 0xF) != 0 )
    return 8;
  v12 = _byteswap_ushort(*(_WORD *)(a1 + 4));
  if ( v12 )
  {
    while ( 1 )
    {
      if ( a2 < (unsigned int)(v5 + 1) )
        return 2;
      v13 = *(unsigned __int8 *)((unsigned int)v5 + a1);
      if ( (v13 & 0xC0) == 0xC0 )
      {
        LODWORD(v5) = v5 + 2;
        if ( a2 < (unsigned int)v5 )
          return 2;
LABEL_16:
        LODWORD(v5) = v5 + 4;
        if ( a2 < (unsigned int)v5 )
          return 2;
        if ( !--v12 )
          break;
      }
      else
      {
        if ( (v13 & 0xC0) != 0 )
          return 1;
        LODWORD(v5) = v13 + 1 + v5;
        if ( a2 < (unsigned int)v5 )
          return 2;
        if ( !(_BYTE)v13 )
          goto LABEL_16;
      }
    }
  }
  v14 = 1;
  v15 = _byteswap_ushort(*(_WORD *)(a1 + 6));
  if ( !v15 )
    goto LABEL_41;
  do
  {
    do
    {
      if ( a2 < (unsigned int)(v5 + 1) )
        return 2;
      v16 = *(unsigned __int8 *)((unsigned int)v5 + a1);
      if ( (v16 & 0xC0) == 0xC0 )
      {
        v5 = (unsigned int)(v5 + 2);
        if ( a2 < (unsigned int)v5 )
          return 2;
        break;
      }
      if ( (v16 & 0xC0) != 0 )
        return v14;
      v5 = (unsigned int)(v16 + 1 + v5);
      if ( a2 < (unsigned int)v5 )
        return 2;
    }
    while ( (_BYTE)v16 );
    v17 = (unsigned int)(v5 + 2);
    if ( a2 < v17 )
      return 2;
    v10 = *(unsigned __int8 *)((unsigned int)(v5 + 1) + a1) | (*(unsigned __int8 *)(v5 + a1) << 8);
    if ( v10 != 5 && v10 != 39 && v10 != a3 )
      return 9;
    v18 = (unsigned int)(v5 + 4);
    if ( a2 < v18 )
      return 2;
    if ( ((unsigned __int16)(*(unsigned __int8 *)(v17 + a1) << 8) | *(unsigned __int8 *)((unsigned int)(v5 + 3) + a1)) != 1 )
      return 10;
    v19 = (unsigned int)(v5 + 8);
    if ( a2 < v19 )
      return 2;
    v20 = *(unsigned __int8 *)(v18 + a1 + 3)
        | ((*(unsigned __int8 *)(v18 + a1 + 2)
          | ((*(unsigned __int8 *)(v18 + a1 + 1) | (*(unsigned __int8 *)(v18 + a1) << 8)) << 8)) << 8);
    if ( v20 < a4[153] )
      a4[153] = v20;
    v21 = v5 + 10;
    if ( a2 < (unsigned int)(v5 + 10) )
      return 2;
    v22 = (*(unsigned __int8 *)(v19 + a1) << 8) | *(unsigned __int8 *)((unsigned int)(v5 + 9) + a1);
    LODWORD(v5) = v21 + v22;
    if ( a2 < (unsigned int)v5 )
      return 2;
    result = sub_1E5DD008B00(a1, a2, v22, v10, v21, (__int64)a4);
    if ( (_DWORD)result )
      return result;
    --v15;
  }
  while ( v15 );
  v4 = 0;
LABEL_41:
  v23 = _byteswap_ushort(*(_WORD *)(a1 + 8));
  if ( v23 )
  {
    while ( 1 )
    {
LABEL_42:
      if ( a2 < (unsigned int)(v5 + 1) )
        return 2;
      v24 = *(unsigned __int8 *)((unsigned int)v5 + a1);
      if ( (v24 & 0xC0) == 0xC0 )
        break;
      if ( (v24 & 0xC0) != 0 )
        return v14;
      LODWORD(v5) = v24 + 1 + v5;
      if ( a2 < (unsigned int)v5 )
        return 2;
      if ( !(_BYTE)v24 )
        goto LABEL_52;
    }
    LODWORD(v5) = v5 + 2;
    if ( a2 < (unsigned int)v5 )
      return 2;
LABEL_52:
    v25 = (unsigned int)(v5 + 8);
    if ( a2 < v25 )
      return 2;
    if ( a2 < (unsigned int)(v5 + 10) )
      return 2;
    LODWORD(v5) = v5 + 10 + ((*(unsigned __int8 *)(v25 + a1) << 8) | *(unsigned __int8 *)((unsigned int)(v5 + 9) + a1));
    if ( a2 < (unsigned int)v5 )
      return 2;
    if ( !--v23 )
      goto LABEL_56;
    goto LABEL_42;
  }
LABEL_56:
  v26 = _byteswap_ushort(*(_WORD *)(a1 + 10));
  if ( v26 )
  {
    while ( 1 )
    {
LABEL_57:
      if ( a2 < (unsigned int)(v5 + 1) )
        return 2;
      v27 = *(unsigned __int8 *)((unsigned int)v5 + a1);
      if ( (v27 & 0xC0) == 0xC0 )
        break;
      if ( (v27 & 0xC0) != 0 )
        return v14;
      LODWORD(v5) = v27 + 1 + v5;
      if ( a2 < (unsigned int)v5 )
        return 2;
      if ( !(_BYTE)v27 )
        goto LABEL_64;
    }
    LODWORD(v5) = v5 + 2;
    if ( a2 < (unsigned int)v5 )
      return 2;
LABEL_64:
    v28 = (unsigned int)(v5 + 8);
    if ( a2 < v28 )
      return 2;
    if ( a2 < (unsigned int)(v5 + 10) )
      return 2;
    LODWORD(v5) = v5 + 10 + ((*(unsigned __int8 *)(v28 + a1) << 8) | *(unsigned __int8 *)((unsigned int)(v5 + 9) + a1));
    if ( a2 < (unsigned int)v5 )
      return 2;
    if ( !--v26 )
      goto LABEL_68;
    goto LABEL_57;
  }
LABEL_68:
  if ( (unsigned int)v5 != a2 )
    return 7;
  if ( v10 == 2 || a4[154] )
    return 0;
  if ( !a4[152] )
    return 11;
  return v4;
}


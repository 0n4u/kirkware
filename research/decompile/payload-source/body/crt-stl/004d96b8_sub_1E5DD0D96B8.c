// RVA 0x4d96b8  size 705 B  kind function
// class -
// symbol sub_1E5DD0D96B8  category crt-stl
// body is Hex-Rays output, unmodified: 004d96b8.c
// RVA 0x4D96B8  EA 0x1E5DD0D96B8  size 705
// name sub_1E5DD0D96B8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D96B8(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // r8
  char i; // al
  _BYTE *v7; // r8
  char v8; // di
  char v9; // r10
  char v10; // r11
  char v11; // dl
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  _BYTE *v24; // rdi
  bool v25; // zf
  _BYTE *j; // rdi
  __int64 v27; // rsi
  _BYTE *k; // rcx
  __int64 v29; // rcx

  v4 = a2;
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = dword_1E5DD3E6320;
  for ( i = *a2; i == 32; i = *v4 )
    ++v4;
  if ( i == 97 )
  {
    *(_DWORD *)a1 = 265;
LABEL_10:
    *(_DWORD *)(a1 + 4) = 2;
    goto LABEL_11;
  }
  if ( i != 114 )
  {
    if ( i != 119 )
      goto LABEL_81;
    *(_DWORD *)a1 = 769;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 + 4) = 1;
LABEL_11:
  v7 = v4 + 1;
  LOBYTE(a4) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  while ( *v7 )
  {
    v12 = (char)*v7;
    if ( v12 > 83 )
    {
      v19 = v12 - 84;
      if ( !v19 )
      {
        if ( (*(_DWORD *)a1 & 0x1000) == 0 )
        {
          v18 = *(_DWORD *)a1 | 0x1000;
LABEL_53:
          *(_DWORD *)a1 = v18;
LABEL_54:
          v11 = 1;
          goto LABEL_55;
        }
        goto LABEL_51;
      }
      v20 = v19 - 14;
      if ( !v20 )
      {
        if ( (*(_DWORD *)a1 & 0xC000) == 0 )
        {
          v18 = *(_DWORD *)a1 | 0x8000;
          goto LABEL_53;
        }
        goto LABEL_51;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 11;
        if ( v22 )
        {
          v23 = v22 - 6;
          if ( v23 )
          {
            if ( v23 != 4 )
              goto LABEL_81;
            if ( (*(_DWORD *)a1 & 0x200) != 0 )
            {
              v18 = *(_DWORD *)a1 | 0x400;
              goto LABEL_53;
            }
          }
          else if ( (*(_DWORD *)a1 & 0xC000) == 0 )
          {
            v18 = *(_DWORD *)a1 | 0x4000;
            goto LABEL_53;
          }
          goto LABEL_51;
        }
        if ( (_BYTE)a4 )
          goto LABEL_51;
        *(_DWORD *)(a1 + 4) &= ~0x800u;
      }
      else
      {
        if ( (_BYTE)a4 )
          goto LABEL_51;
        *(_DWORD *)(a1 + 4) |= 0x800u;
      }
      LOBYTE(a4) = 1;
      v11 = 1;
    }
    else
    {
      if ( v12 == 83 )
      {
        if ( v9 )
          goto LABEL_51;
        *(_DWORD *)a1 |= 0x20u;
LABEL_32:
        v9 = 1;
        v11 = 1;
        goto LABEL_55;
      }
      v13 = v12 - 32;
      if ( v13 )
      {
        v14 = v13 - 11;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            v10 = 1;
LABEL_51:
            v11 = 0;
            goto LABEL_55;
          }
          v16 = v15 - 24;
          if ( !v16 )
          {
            if ( (*(_DWORD *)a1 & 0x40) == 0 )
            {
              v18 = *(_DWORD *)a1 | 0x40;
              goto LABEL_53;
            }
            goto LABEL_51;
          }
          v17 = v16 - 10;
          if ( !v17 )
          {
            *(_DWORD *)a1 |= 0x80u;
            goto LABEL_54;
          }
          if ( v17 != 4 )
            goto LABEL_81;
          if ( v9 )
            goto LABEL_51;
          *(_DWORD *)a1 |= 0x10u;
          goto LABEL_32;
        }
        if ( v8 )
          goto LABEL_51;
        v8 = 1;
        if ( (*(_DWORD *)a1 & 2) != 0 )
          goto LABEL_51;
        v11 = 1;
        *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFFFFFFFC | 2;
        *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFFFFFFF8 | 4;
      }
    }
LABEL_55:
    v7 += v11 != 0;
    if ( !v11 )
      break;
  }
  v24 = v7 + 1;
  if ( !v10 )
    v24 = v7;
  while ( *v24 == 32 )
    ++v24;
  if ( !v10 )
  {
    v25 = *v24 == 0;
    goto LABEL_63;
  }
  if ( (unsigned int)sub_1E5DD16BE50(v24, "ccs", 3, a4) )
    goto LABEL_81;
  for ( j = v24 + 3; *j == 32; ++j )
    ;
  if ( *j != 61 )
    goto LABEL_81;
  do
    ++j;
  while ( *j == 32 );
  v27 = 5;
  if ( !(unsigned int)sub_1E5DD0EA160(j, "UTF-8", 5) )
  {
    *(_DWORD *)a1 |= 0x40000u;
    goto LABEL_77;
  }
  v27 = 8;
  if ( !(unsigned int)sub_1E5DD0EA160(j, "UTF-16LEUNICODE", 8) )
  {
    *(_DWORD *)a1 |= 0x20000u;
    goto LABEL_77;
  }
  v27 = 7;
  if ( (unsigned int)sub_1E5DD0EA160(j, "UNICODE", 7) )
    goto LABEL_81;
  *(_DWORD *)a1 |= 0x10000u;
LABEL_77:
  for ( k = &j[v27]; *k == 32; ++k )
    ;
  v25 = *k == 0;
LABEL_63:
  if ( !v25 )
  {
LABEL_81:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v29);
    return a1;
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}


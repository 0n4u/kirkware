// RVA 0x4d997c  size 770 B  kind function
// class -
// symbol sub_1E5DD0D997C  category crt-stl
// body is Hex-Rays output, unmodified: 004d997c.c
// RVA 0x4D997C  EA 0x1E5DD0D997C  size 770
// name sub_1E5DD0D997C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D997C(__int64 a1, __int16 *a2)
{
  __int16 *v2; // r8
  __int16 i; // ax
  _WORD *v5; // r8
  char v6; // dl
  char v7; // r9
  char v8; // di
  char v9; // r10
  char v10; // r11
  __int64 v11; // rsi
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  _WORD *v24; // rdi
  bool v25; // zf
  _WORD *j; // rdi
  _WORD *k; // rcx
  __int64 v28; // rcx

  v2 = a2;
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = dword_1E5DD3E6320;
  for ( i = *a2; i == 32; i = *v2 )
    ++v2;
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
  v5 = v2 + 1;
  v6 = 1;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 5;
  while ( *v5 )
  {
    v12 = (unsigned __int16)*v5;
    if ( v12 > 0x53 )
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
          v6 = 1;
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
        if ( v7 )
          goto LABEL_51;
        *(_DWORD *)(a1 + 4) &= ~0x800u;
      }
      else
      {
        if ( v7 )
          goto LABEL_51;
        *(_DWORD *)(a1 + 4) |= 0x800u;
      }
      v7 = 1;
      v6 = 1;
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
        v6 = 1;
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
            v6 = 0;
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
        v6 = 1;
        *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFFFFFFFC | 2;
        *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFFFFFFF8 | 4;
      }
    }
LABEL_55:
    v5 = (_WORD *)((char *)v5 + (v6 != 0 ? 2 : 0));
    if ( !v6 )
      break;
  }
  v24 = v5 + 1;
  if ( !v10 )
    v24 = v5;
  while ( *v24 == 32 )
    ++v24;
  if ( !v10 )
  {
    v25 = *v24 == 0;
    goto LABEL_63;
  }
  if ( (unsigned int)sub_1E5DD0D43E0(v24, L"ccs", 3) )
    goto LABEL_81;
  for ( j = v24 + 3; *j == 32; ++j )
    ;
  if ( *j != 61 )
    goto LABEL_81;
  do
    ++j;
  while ( *j == 32 );
  if ( !(unsigned int)sub_1E5DD0E9F10(j, L"UTF-8", 5) )
  {
    *(_DWORD *)a1 |= 0x40000u;
    goto LABEL_77;
  }
  if ( !(unsigned int)sub_1E5DD0E9F10(j, L"UTF-16LEUNICODE", 8) )
  {
    *(_DWORD *)a1 |= 0x20000u;
    v11 = 8;
    goto LABEL_77;
  }
  if ( (unsigned int)sub_1E5DD0E9F10(j, L"UNICODE", 7) )
    goto LABEL_81;
  *(_DWORD *)a1 |= 0x10000u;
  v11 = 7;
LABEL_77:
  for ( k = &j[v11]; *k == 32; ++k )
    ;
  v25 = *k == 0;
LABEL_63:
  if ( !v25 )
  {
LABEL_81:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v28);
    return a1;
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}


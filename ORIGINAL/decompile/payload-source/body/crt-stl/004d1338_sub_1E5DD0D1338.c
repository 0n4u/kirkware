// RVA 0x4d1338  size 417 B  kind function
// class -
// symbol sub_1E5DD0D1338  category crt-stl
// body is Hex-Rays output, unmodified: 004d1338.c
// RVA 0x4D1338  EA 0x1E5DD0D1338  size 417
// name sub_1E5DD0D1338
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1338(__int64 a1, int a2)
{
  _BYTE *v2; // rbx
  _BYTE **v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 v10; // r15
  _BYTE *v11; // r14
  __int64 v12; // rsi
  __int64 i; // rdi
  unsigned __int8 *v14; // r9
  unsigned int v15; // r10d
  bool v16; // zf

  v2 = nullptr;
  if ( *(_BYTE *)(a1 + 58) )
    goto LABEL_12;
  v4 = *(_BYTE ***)(a1 + 128);
  v5 = v4 + 1;
  *(_QWORD *)(a1 + 128) = v4 + 1;
  v2 = *v4;
  if ( !*v4 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v6);
    return 0;
  }
  if ( (*(_BYTE *)a1 & 1) == 0 )
  {
LABEL_12:
    v8 = -1;
  }
  else
  {
    *(_QWORD *)(a1 + 128) = v4 + 2;
    v8 = (unsigned int)*v5;
    if ( !*v5 )
    {
      if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        if ( v9 != *(_QWORD *)(a1 + 16) )
          *(_QWORD *)(a1 + 24) = v9 + 1;
LABEL_10:
        *v2 = 0;
      }
LABEL_11:
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return 0;
    }
  }
  v10 = *(_QWORD *)(a1 + 64);
  v11 = v2;
  v12 = v8;
  if ( a2 && v8 != -1 )
    v12 = v8 - 1;
  for ( i = 0; !v10 || i != v10; ++i )
  {
    v14 = *(unsigned __int8 **)(a1 + 24);
    if ( v14 == *(unsigned __int8 **)(a1 + 16) )
    {
      v15 = -1;
LABEL_34:
      if ( v14 != *(unsigned __int8 **)(a1 + 8) && (v14 != *(unsigned __int8 **)(a1 + 16) || v15 != -1) )
        *(_QWORD *)(a1 + 24) = v14 - 1;
      break;
    }
    v15 = *v14++;
    *(_QWORD *)(a1 + 24) = v14;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( v15 - 9 <= 4 )
          goto LABEL_34;
        v16 = v15 == 32;
      }
      else
      {
        if ( a2 != 8 )
          goto LABEL_34;
        v16 = ((unsigned __int8)(1 << (v15 & 7)) & *(_BYTE *)(((unsigned __int64)v15 >> 3) + a1 + 84)) == 0;
      }
      if ( v16 )
        goto LABEL_34;
    }
    if ( !*(_BYTE *)(a1 + 58) )
    {
      if ( !v12 )
      {
        if ( v8 == -1 )
          goto LABEL_11;
        goto LABEL_10;
      }
      *v11++ = v15;
      --v12;
    }
  }
  if ( !i || !a2 && i != v10 && (*(_BYTE *)a1 & 4) == 0 )
    return 0;
  if ( !*(_BYTE *)(a1 + 58) && a2 )
    *v11 = 0;
  return 1;
}


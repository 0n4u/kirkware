// RVA 0x4d14dc  size 477 B  kind function
// class -
// symbol sub_1E5DD0D14DC  category crt-stl
// body is Hex-Rays output, unmodified: 004d14dc.c
// RVA 0x4D14DC  EA 0x1E5DD0D14DC  size 477
// name sub_1E5DD0D14DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D14DC(__int64 a1, int a2)
{
  _WORD *v4; // rsi
  _WORD **v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r10
  __int64 i; // rbp
  unsigned __int8 *v14; // r8
  unsigned int v15; // r9d
  bool v16; // zf
  __int16 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  _WORD *v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = nullptr;
  if ( *(_BYTE *)(a1 + 58) )
    goto LABEL_12;
  v5 = *(_WORD ***)(a1 + 128);
  v6 = v5 + 1;
  *(_QWORD *)(a1 + 128) = v5 + 1;
  v4 = *v5;
  if ( !*v5 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v7);
    return 0;
  }
  if ( (*(_BYTE *)a1 & 1) == 0 )
  {
LABEL_12:
    v9 = -1;
  }
  else
  {
    *(_QWORD *)(a1 + 128) = v5 + 2;
    v9 = (unsigned int)*v6;
    if ( !*v6 )
    {
      if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 24);
        if ( v10 != *(_QWORD *)(a1 + 16) )
          *(_QWORD *)(a1 + 24) = v10 + 1;
LABEL_10:
        *v4 = 0;
      }
LABEL_11:
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return 0;
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v9;
  v19 = v4;
  v18 = v9;
  if ( a2 && v9 != -1 )
  {
    v12 = v9 - 1;
    v18 = v9 - 1;
  }
  for ( i = 0; !v11 || i != v11; ++i )
  {
    v14 = *(unsigned __int8 **)(a1 + 24);
    if ( v14 == *(unsigned __int8 **)(a1 + 16) )
    {
      v15 = -1;
LABEL_35:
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
          goto LABEL_35;
        v16 = v15 == 32;
      }
      else
      {
        if ( a2 != 8 )
          goto LABEL_35;
        v16 = ((unsigned __int8)(1 << (v15 & 7)) & *(_BYTE *)(((unsigned __int64)v15 >> 3) + a1 + 84)) == 0;
      }
      if ( v16 )
        goto LABEL_35;
    }
    if ( !*(_BYTE *)(a1 + 58) )
    {
      if ( !v12 )
      {
        if ( v9 == -1 )
          goto LABEL_11;
        goto LABEL_10;
      }
      LOBYTE(v17) = v15;
      if ( !(unsigned __int8)sub_1E5DD0D240C(a1, (_DWORD)v4, v9, (unsigned int)&v19, (__int64)&v18, v17) )
        break;
      v12 = v18;
    }
  }
  if ( !i || !a2 && i != v11 && (*(_BYTE *)a1 & 4) == 0 )
    return 0;
  if ( !*(_BYTE *)(a1 + 58) && a2 )
    *v19 = 0;
  return 1;
}


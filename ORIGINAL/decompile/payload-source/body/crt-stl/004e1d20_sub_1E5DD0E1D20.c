// RVA 0x4e1d20  size 437 B  kind function
// class -
// symbol sub_1E5DD0E1D20  category crt-stl
// body is Hex-Rays output, unmodified: 004e1d20.c
// RVA 0x4E1D20  EA 0x1E5DD0E1D20  size 437
// name sub_1E5DD0E1D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1D20(_WORD *a1, char **a2, unsigned __int64 a3, _BYTE *a4, __int64 a5)
{
  char *v5; // rdi
  unsigned __int64 v7; // rsi
  _WORD *v10; // rbx
  __int64 v11; // r15
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int16 v14; // cx
  unsigned int v15; // ecx
  __int64 i; // rbx
  __int64 v18; // rsi
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  v5 = *a2;
  v7 = a3;
  if ( !a1 )
  {
    v18 = a5;
    for ( i = 0; ; i = v21 + 1 )
    {
      if ( *v5 )
        v19 = v5[1] ? (v5[2] != 0) + 3LL : 2LL;
      else
        v19 = 1;
      v20 = sub_1E5DD0E1A74(0, v5, v19, a4, v18);
      if ( v20 == -1 )
        break;
      if ( !v20 )
        return i;
      v21 = i + 1;
      v5 += v20;
      if ( v20 != 4 )
        v21 = i;
    }
    *(_BYTE *)(v18 + 48) = 1;
    *(_DWORD *)(v18 + 44) = 42;
    return -1;
  }
  v10 = a1;
  if ( a3 )
  {
    v11 = a5;
    while ( 1 )
    {
      if ( *v5 )
        v12 = v5[1] ? (v5[2] != 0) + 3LL : 2LL;
      else
        v12 = 1;
      v22 = 0;
      v13 = sub_1E5DD0E1A74((__int64)&v22, v5, v12, a4, v11);
      if ( v13 == -1 )
        break;
      if ( !v13 )
      {
        v5 = nullptr;
        *v10 = 0;
        goto LABEL_15;
      }
      v14 = v22;
      if ( v22 > 0xFFFF )
      {
        if ( v7 <= 1 )
          goto LABEL_15;
        v15 = v22 - 0x10000;
        v22 = v15;
        --v7;
        *v10++ = (v15 >> 10) | 0xD800;
        v14 = v15 & 0x3FF | 0xDC00;
      }
      *v10 = v14;
      v5 += v13;
      ++v10;
      if ( !--v7 )
        goto LABEL_15;
    }
    *a2 = v5;
    *(_BYTE *)(v11 + 48) = 1;
    *(_DWORD *)(v11 + 44) = 42;
    return -1;
  }
LABEL_15:
  *a2 = v5;
  return v10 - a1;
}


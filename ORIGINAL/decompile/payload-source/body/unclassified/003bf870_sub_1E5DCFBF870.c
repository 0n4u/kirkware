// RVA 0x3bf870  size 336 B  kind function
// class -
// symbol sub_1E5DCFBF870  category unclassified
// body is Hex-Rays output, unmodified: 003bf870.c
// RVA 0x3BF870  EA 0x1E5DCFBF870  size 336
// name sub_1E5DCFBF870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF870(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, __int64 a6)
{
  __int64 v6; // rax
  unsigned int *v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v11; // r14
  __int64 result; // rax
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 v15; // rbx
  _BYTE *v16; // rbx
  int v17; // r9d
  _BYTE *v18; // r10
  int i; // r11d
  char v20; // cl
  _BYTE *v21; // rax
  int v22; // ecx
  bool v23; // zf
  _BYTE *v24; // rcx
  int v25; // edx
  __int64 v26; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(unsigned int *)(a1 + 16);
  v7 = (unsigned int *)(a1 + 16);
  v8 = a3;
  if ( (_DWORD)v6 )
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24 * v6 - 8) = a5;
  v11 = a6;
  result = sub_1E5DCFC0490(v7, a6, &v26);
  if ( !(_DWORD)result )
  {
    v13 = *v7;
    if ( (_DWORD)v13 )
    {
      v15 = *((_QWORD *)v7 + 1) - 24LL + 24 * v13;
    }
    else
    {
      v14 = sub_1E5DCFC0490(v7, v11, &v26);
      if ( v14 )
        return v14;
      v15 = v26;
    }
    v14 = sub_1E5DCFC0400(v15, a4, v11);
    if ( !v14 )
    {
      *(_DWORD *)v15 = a4;
      v16 = *(_BYTE **)(v15 + 8);
      v17 = 128 >> (v8 & 7);
      v18 = (_BYTE *)(a2 + (v8 >> 3));
      for ( i = 128; a4; --a4 )
      {
        v20 = i | ~(_BYTE)i & *v16;
        if ( ((unsigned __int8)v17 & *v18) == 0 )
          v20 = ~(_BYTE)i & *v16;
        v17 >>= 1;
        *v16 = v20;
        v21 = v18 + 1;
        v22 = v17;
        if ( !v17 )
          v17 = 128;
        v23 = v22 == 0;
        v24 = v16 + 1;
        if ( !v23 )
          v21 = v18;
        i >>= 1;
        v25 = i;
        v18 = v21;
        if ( !i )
          i = 128;
        if ( v25 )
          v24 = v16;
        v16 = v24;
      }
    }
    return v14;
  }
  return result;
}


// RVA 0x41d890  size 471 B  kind function
// class -
// symbol sub_1E5DD01D890  category unclassified
// body is Hex-Rays output, unmodified: 0041d890.c
// RVA 0x41D890  EA 0x1E5DD01D890  size 471
// name sub_1E5DD01D890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D890(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v5; // r15d
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  char *v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v13; // rax
  __int16 v14; // ax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  v6 = sub_1E5DCC0EAB0(v2 + 1784);
  if ( a2 != 42 )
  {
    if ( a2 != 43 )
      *(_BYTE *)(v2 + 1920) |= 1u;
    if ( !*(_BYTE *)(a1 + 2612) || (unsigned __int8)sub_1E5DD002DB0(v2, 0) )
    {
      v16 = a1;
    }
    else
    {
      if ( a2 == 43 && *(_BYTE *)(v2 + 1923) )
      {
        v15 = sub_1E5DD03E590(a1, v2 + 1688, "%s", "STLS");
        if ( !v15 )
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 3;
        return v15;
      }
      v16 = a1;
      if ( *(_BYTE *)(a1 + 2612) > 1u )
      {
        sub_1E5DCFE90A0(a1, "STLS not supported.");
        return 64;
      }
    }
    return (unsigned int)sub_1E5DD01D620(v16, v2);
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1824LL);
  if ( v7 >= 4 )
  {
    if ( *(_DWORD *)v6 == 1397511251 )
    {
      *(_BYTE *)(v2 + 1923) = 1;
      return v5;
    }
    if ( *(_DWORD *)v6 == 1380275029 )
    {
      *(_BYTE *)(v2 + 1920) |= 1u;
      return v5;
    }
  }
  if ( v7 >= 5 && *(_DWORD *)v6 == 1280524627 && *(_BYTE *)(v6 + 4) == 32 )
  {
    *(_BYTE *)(v2 + 1920) |= 4u;
    v8 = (char *)(v6 + 5);
    v9 = v7 - 5;
    v10 = 0x100002600LL;
    while ( v9 )
    {
      while ( 1 )
      {
        v11 = *v8;
        if ( (unsigned __int8)v11 > 0x20u || !_bittest64(&v10, v11) )
          break;
        ++v8;
        if ( !--v9 )
          return v5;
      }
      for ( i = 0; i < v9; ++i )
      {
        v13 = v8[i];
        if ( (unsigned __int8)v13 <= 0x20u && _bittest64(&v10, v13) )
          break;
      }
      v14 = sub_1E5DD03F170(v8, i, &v18);
      if ( v14 && v18 == i )
        *(_WORD *)(v2 + 1896) |= v14;
      v8 += i;
      v9 -= i;
    }
  }
  return v5;
}


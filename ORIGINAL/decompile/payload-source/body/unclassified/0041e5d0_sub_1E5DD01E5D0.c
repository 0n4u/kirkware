// RVA 0x41e5d0  size 169 B  kind function
// class -
// symbol sub_1E5DD01E5D0  category unclassified
// body is Hex-Rays output, unmodified: 0041e5d0.c
// RVA 0x41E5D0  EA 0x1E5DD01E5D0  size 169
// name sub_1E5DD01E5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E5D0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  _BYTE *i; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8

  v4 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 24) + 1784LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1824LL);
  if ( v5 <= 4 )
  {
    i = byte_1E5DD243C45;
    v10 = 0;
  }
  else
  {
    v6 = v5 - 4;
    for ( i = (_BYTE *)(v4 + 4); *i == 32 || *i == 9; ++i )
      --v6;
    if ( v6 )
    {
      v8 = 0x100002600LL;
      while ( 1 )
      {
        v9 = (char)i[--v6];
        if ( (unsigned __int8)v9 > 0x20u || !_bittest64(&v8, v9) )
          break;
        if ( !v6 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      --v6;
    }
    v10 = v6 + 1;
    i[v10] = 0;
  }
  sub_1E5DD03EB70(a2, i, v10, 0);
  return 0;
}


// RVA 0x538a80  size 92 B  kind function
// class -
// symbol sub_1E5DD138A80  category unclassified
// body is Hex-Rays output, unmodified: 00538a80.c
// RVA 0x538A80  EA 0x1E5DD138A80  size 92
// name sub_1E5DD138A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138A80(int a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // eax
  int v6; // ecx
  __int64 result; // rax

  v3 = 0;
  v4 = sub_1E5DD12B670(*(unsigned __int8 *)(a2 + 16));
  if ( v4 )
  {
    v5 = (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4;
    if ( v5 == 2 )
    {
      v3 = 1;
    }
    else if ( v5 <= 0xB )
    {
      v6 = 2368;
      if ( _bittest(&v6, v5) )
        v3 = 3;
    }
  }
  if ( a1 != 1 )
    return v3;
  result = 2;
  if ( v3 != 1 )
    return v3;
  return result;
}


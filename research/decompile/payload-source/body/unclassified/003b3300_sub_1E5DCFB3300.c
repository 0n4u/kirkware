// RVA 0x3b3300  size 89 B  kind function
// class -
// symbol sub_1E5DCFB3300  category unclassified
// body is Hex-Rays output, unmodified: 003b3300.c
// RVA 0x3B3300  EA 0x1E5DCFB3300  size 89
// name sub_1E5DCFB3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3300(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _BYTE *v2; // rax
  int v3; // r10d
  unsigned int v4; // r8d

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 < v1 )
  {
    v3 = 13825;
    do
    {
      v4 = (unsigned __int8)*v2;
      if ( (_BYTE)v4 != 32 && ((unsigned __int8)v4 > 0xDu || !_bittest(&v3, v4)) )
      {
        if ( (_BYTE)v4 != 37 )
          break;
        do
        {
          if ( *v2 == 13 )
            break;
          if ( *v2 == 10 )
            break;
          ++v2;
        }
        while ( (unsigned __int64)v2 < v1 );
      }
      ++v2;
    }
    while ( (unsigned __int64)v2 < v1 );
  }
  *(_QWORD *)a1 = v2;
  return sub_1E5DCFB5AE0(a1);
}


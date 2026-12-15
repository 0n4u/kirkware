// RVA 0x100d40  size 104 B  kind function
// class -
// symbol sub_1E5DCD00D40  category unclassified
// body is Hex-Rays output, unmodified: 00100d40.c
// RVA 0x100D40  EA 0x1E5DCD00D40  size 104
// name sub_1E5DCD00D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD00D40(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rcx

  if ( a2 != a3 )
  {
    do
    {
      if ( *(_QWORD *)a2 == *(_QWORD *)a4 && *(_DWORD *)(a2 + 8) == *(_DWORD *)(a4 + 8) )
        break;
      a2 += 16;
    }
    while ( a2 != a3 );
    if ( a2 != a3 )
    {
      for ( i = a2 + 16; i != a3; i += 16 )
      {
        if ( *(_QWORD *)i != *(_QWORD *)a4 || *(_DWORD *)(i + 8) != *(_DWORD *)(a4 + 8) )
        {
          *(_QWORD *)a2 = *(_QWORD *)i;
          *(_DWORD *)(a2 + 8) = *(_DWORD *)(i + 8);
          a2 += 16;
        }
      }
    }
  }
  *a1 = a2;
  return a1;
}


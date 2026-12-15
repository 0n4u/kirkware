// RVA 0x48a6d0  size 63 B  kind function
// class -
// symbol sub_1E5DD08A6D0  category unclassified
// body is Hex-Rays output, unmodified: 0048a6d0.c
// RVA 0x48A6D0  EA 0x1E5DD08A6D0  size 63
// name sub_1E5DD08A6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A6D0(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rcx
  __int64 j; // rax

  result = *(_QWORD *)(a1 + 32);
  if ( result )
  {
    for ( i = *(_QWORD *)(result + 24); i; i = *(_QWORD *)(i + 24) )
      result = i;
  }
  else
  {
    for ( j = *(_QWORD *)(a1 + 16); j; j = *(_QWORD *)(j + 16) )
    {
      if ( *(_QWORD *)(j + 32) != a1 )
        break;
      a1 = j;
    }
    return *(_QWORD *)(a1 + 16);
  }
  return result;
}


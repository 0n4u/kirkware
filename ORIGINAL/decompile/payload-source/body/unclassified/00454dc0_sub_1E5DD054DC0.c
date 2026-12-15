// RVA 0x454dc0  size 162 B  kind function
// class -
// symbol sub_1E5DD054DC0  category unclassified
// body is Hex-Rays output, unmodified: 00454dc0.c
// RVA 0x454DC0  EA 0x1E5DD054DC0  size 162
// name sub_1E5DD054DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054DC0(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int64 v8; // rbp

  v5 = a5;
  v8 = a2;
  if ( !a5 )
    return 0;
  while ( *a3 < v8 )
  {
    a2 = (unsigned int)*(char *)(*a3 + a1);
    if ( (_DWORD)a2 == 61 )
    {
      --v5;
    }
    else if ( !a4 || !sub_1E5DD0BDD7C(a4, a2) )
    {
      *(_DWORD *)sub_1E5DD0C5C70(a1, a2, a3, a4) = 22;
      return 0xFFFFFFFFLL;
    }
    ++*a3;
    if ( !v5 )
      return 0;
  }
  *(_DWORD *)sub_1E5DD0C5C70(a1, a2, a3, a4) = 34;
  return 0xFFFFFFFFLL;
}


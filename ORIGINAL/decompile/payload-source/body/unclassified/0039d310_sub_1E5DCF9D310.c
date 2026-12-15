// RVA 0x39d310  size 46 B  kind function
// class -
// symbol sub_1E5DCF9D310  category unclassified
// body is Hex-Rays output, unmodified: 0039d310.c
// RVA 0x39D310  EA 0x1E5DCF9D310  size 46
// name sub_1E5DCF9D310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D310(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  unsigned int v5; // edx

  LODWORD(v2) = *a2;
  if ( *a2 >= 0xFFu )
    return 0;
  v4 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v5 = *(unsigned __int16 *)(v4 + 2 * v2);
    if ( *(_WORD *)(v4 + 2 * v2) )
      break;
    if ( (unsigned int)v2 >= 0xFF )
      return *(unsigned __int16 *)(v4 + 2 * v2);
  }
  *a2 = v2;
  return v5;
}


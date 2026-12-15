// RVA 0x318760  size 76 B  kind function
// class -
// symbol sub_1E5DCF18760  category unclassified
// body is Hex-Rays output, unmodified: 00318760.c
// RVA 0x318760  EA 0x1E5DCF18760  size 76
// name sub_1E5DCF18760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18760(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r9
  _DWORD *i; // rdx

  result = 0;
  v4 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) - **(_QWORD **)a1) >> 5);
  if ( !v4 )
    return 0xFFFFFFFFLL;
  for ( i = (_DWORD *)(**(_QWORD **)a1 + 412LL); *i != a2; i += 104 )
  {
    if ( ++result >= v4 )
      return 0xFFFFFFFFLL;
  }
  return result;
}


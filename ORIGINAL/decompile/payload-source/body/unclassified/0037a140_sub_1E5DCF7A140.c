// RVA 0x37a140  size 54 B  kind function
// class -
// symbol sub_1E5DCF7A140  category unclassified
// body is Hex-Rays output, unmodified: 0037a140.c
// RVA 0x37A140  EA 0x1E5DCF7A140  size 54
// name sub_1E5DCF7A140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCF7A140(__int64 a1)
{
  _WORD *v1; // r9
  _WORD *v2; // rdx
  __int16 result; // ax

  v1 = *(_WORD **)(a1 + 56);
  v2 = v1;
  if ( (unsigned __int64)v1 + 1 >= *(_QWORD *)(a1 + 64) )
  {
    result = 0;
  }
  else
  {
    v2 = v1 + 1;
    result = *v1;
  }
  *(_QWORD *)(a1 + 56) = v2;
  return result;
}


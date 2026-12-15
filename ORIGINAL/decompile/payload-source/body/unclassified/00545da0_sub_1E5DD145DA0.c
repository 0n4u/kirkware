// RVA 0x545da0  size 34 B  kind function
// class -
// symbol sub_1E5DD145DA0  category unclassified
// body is Hex-Rays output, unmodified: 00545da0.c
// RVA 0x545DA0  EA 0x1E5DD145DA0  size 34
// name sub_1E5DD145DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD145DA0(int a1)
{
  _DWORD *result; // rax
  int v2; // edx

  result = &unk_1E5DD21B9B0;
  v2 = 4866;
  while ( v2 != a1 )
  {
    v2 = result[6];
    result += 6;
    if ( !v2 )
      return nullptr;
  }
  return result;
}


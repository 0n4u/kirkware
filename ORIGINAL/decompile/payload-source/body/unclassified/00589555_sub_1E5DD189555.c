// RVA 0x589555  size 35 B  kind function
// class -
// symbol sub_1E5DD189555  category unclassified
// body is Hex-Rays output, unmodified: 00589555.c
// RVA 0x589555  EA 0x1E5DD189555  size 35
// name sub_1E5DD189555
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD189555()
{
  __int64 result; // rax

  result = sub_1E5DD0BE3E4();
  if ( *(int *)(result + 48) > 0 )
  {
    result = sub_1E5DD0BE3E4();
    --*(_DWORD *)(result + 48);
  }
  return result;
}


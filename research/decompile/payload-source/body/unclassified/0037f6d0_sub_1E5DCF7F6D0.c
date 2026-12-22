// RVA 0x37f6d0  size 28 B  kind function
// class -
// symbol sub_1E5DCF7F6D0  category unclassified
// body is Hex-Rays output, unmodified: 0037f6d0.c
// RVA 0x37F6D0  EA 0x1E5DCF7F6D0  size 28
// name sub_1E5DCF7F6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F6D0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = *(unsigned int *)(a1 + 784);
    *a2 = result;
  }
  if ( a3 )
  {
    result = *(unsigned int *)(a1 + 268);
    *a3 = result;
  }
  return result;
}


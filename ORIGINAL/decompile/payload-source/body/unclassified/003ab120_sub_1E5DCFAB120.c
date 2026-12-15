// RVA 0x3ab120  size 17 B  kind function
// class -
// symbol sub_1E5DCFAB120  category unclassified
// body is Hex-Rays output, unmodified: 003ab120.c
// RVA 0x3AB120  EA 0x1E5DCFAB120  size 17
// name sub_1E5DCFAB120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB120(__int64 a1, int a2)
{
  unsigned int v2; // edx
  __int64 result; // rax

  v2 = a2 - *(_DWORD *)(a1 + 24);
  result = v2 + 1;
  if ( v2 >= *(_DWORD *)(a1 + 28) )
    return 0;
  return result;
}


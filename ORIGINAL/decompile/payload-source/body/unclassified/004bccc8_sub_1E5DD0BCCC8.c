// RVA 0x4bccc8  size 98 B  kind function
// class -
// symbol sub_1E5DD0BCCC8  category unclassified
// body is Hex-Rays output, unmodified: 004bccc8.c
// RVA 0x4BCCC8  EA 0x1E5DD0BCCC8  size 98
// name sub_1E5DD0BCCC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BCCC8(__int64 a1, int a2)
{
  int v2; // edi
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 12);
  if ( !v2 )
    return 0;
  while ( 1 )
  {
    result = *(_QWORD *)(sub_1E5DD0BE3E4() + 96) + 20LL * (unsigned int)--v2 + *(int *)(a1 + 16);
    if ( a2 > *(_DWORD *)(result + 4) && a2 <= *(_DWORD *)(result + 8) )
      break;
    if ( !v2 )
      return 0;
  }
  return result;
}


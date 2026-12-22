// RVA 0x4944d0  size 46 B  kind function
// class -
// symbol sub_1E5DD0944D0  category unclassified
// body is Hex-Rays output, unmodified: 004944d0.c
// RVA 0x4944D0  EA 0x1E5DD0944D0  size 46
// name sub_1E5DD0944D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0944D0(_DWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || *a1 )
    return -1;
  result = -1;
  if ( (unsigned int)(a1[1] - 1) <= 0xFF )
    return 352;
  return result;
}


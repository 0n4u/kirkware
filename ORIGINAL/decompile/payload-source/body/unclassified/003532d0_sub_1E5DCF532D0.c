// RVA 0x3532d0  size 116 B  kind function
// class -
// symbol sub_1E5DCF532D0  category unclassified
// body is Hex-Rays output, unmodified: 003532d0.c
// RVA 0x3532D0  EA 0x1E5DCF532D0  size 116
// name sub_1E5DCF532D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF532D0(__int64 a1, int a2, int a3)
{
  int i; // eax
  int v5; // eax
  char v6; // cl
  __int64 result; // rax

  for ( i = *(_DWORD *)(a1 + 644); i >= 8; *(_DWORD *)(a1 + 644) = i )
  {
    *(_BYTE *)(*(int *)(a1 + 116) + *(_QWORD *)(a1 + 80)) = *(_BYTE *)(a1 + 643);
    v5 = *(_DWORD *)(a1 + 644);
    ++*(_DWORD *)(a1 + 116);
    i = v5 - 8;
    *(_DWORD *)(a1 + 640) <<= 8;
  }
  v6 = 32 - i;
  result = (unsigned int)(a2 + i);
  *(_DWORD *)(a1 + 644) = result;
  *(_DWORD *)(a1 + 640) |= a3 << (v6 - a2);
  return result;
}


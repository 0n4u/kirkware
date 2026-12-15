// RVA 0x1f7850  size 58 B  kind function
// class -
// symbol sub_1E5DCDF7850  category unclassified
// body is Hex-Rays output, unmodified: 001f7850.c
// RVA 0x1F7850  EA 0x1E5DCDF7850  size 58
// name sub_1E5DCDF7850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7850(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(int *)(a1 + 104);
  *(_DWORD *)(a1 + 104) = v2 - 1;
  if ( (_DWORD)v2 == 1 )
    *(_QWORD *)(a1 + 152) = 0;
  else
    *(_QWORD *)(a1 + 152) = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v2 - 16);
  return sub_1E5DCDF7510((int *)a1);
}


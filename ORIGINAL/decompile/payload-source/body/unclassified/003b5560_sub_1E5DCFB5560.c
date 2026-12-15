// RVA 0x3b5560  size 49 B  kind function
// class -
// symbol sub_1E5DCFB5560  category unclassified
// body is Hex-Rays output, unmodified: 003b5560.c
// RVA 0x3B5560  EA 0x1E5DCFB5560  size 49
// name sub_1E5DCFB5560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5560(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  v1 = *a1;
  v2 = *(_QWORD *)(*a1 + 664LL);
  *((_DWORD *)a1 + 10) = *(_DWORD *)(*a1 + 576LL);
  a1[6] = *(_QWORD *)(v1 + 584);
  a1[4] = *(_QWORD *)(v2 + 40);
  a1[3] = *(_QWORD *)(v2 + 48);
  return 0;
}


// RVA 0x3ab0f0  size 35 B  kind function
// class -
// symbol sub_1E5DCFAB0F0  category unclassified
// body is Hex-Rays output, unmodified: 003ab0f0.c
// RVA 0x3AB0F0  EA 0x1E5DCFAB0F0  size 35
// name sub_1E5DCFAB0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB0F0(_DWORD *a1)
{
  __int64 v1; // rdx
  int v2; // eax
  int v3; // r8d

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  v2 = *(unsigned __int8 *)(v1 + 104);
  a1[6] = v2;
  v3 = *(unsigned __int8 *)(v1 + 105) - v2;
  a1[7] = v3 + 1;
  return 0;
}


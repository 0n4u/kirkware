// RVA 0x22c830  size 64 B  kind function
// class -
// symbol sub_1E5DCE2C830  category unclassified
// body is Hex-Rays output, unmodified: 0022c830.c
// RVA 0x22C830  EA 0x1E5DCE2C830  size 64
// name sub_1E5DCE2C830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE2C830(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 40 )
    sub_1E5DCE28510((LPVOID *)i, *(_DWORD *)(i + 32));
}


// RVA 0x4bcbd0  size 77 B  kind function
// class -
// symbol sub_1E5DD0BCBD0  category unclassified
// body is Hex-Rays output, unmodified: 004bcbd0.c
// RVA 0x4BCBD0  EA 0x1E5DD0BCBD0  size 77
// name sub_1E5DD0BCBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0BCBD0(_QWORD *a1)
{
  __int64 v1; // rax
  const void *v2; // r9
  size_t v3; // r8

  v1 = -1;
  do
    ++v1;
  while ( *(_BYTE *)(off_1E5DD2F8F68 + v1) );
  v2 = a1 + 8;
  if ( a1[11] > 0xFu )
    v2 = (const void *)a1[8];
  v3 = a1[10];
  return v3 == v1 && !memcmp(v2, off_1E5DD2F8F68, v3);
}


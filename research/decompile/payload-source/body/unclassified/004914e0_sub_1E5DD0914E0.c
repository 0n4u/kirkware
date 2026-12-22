// RVA 0x4914e0  size 49 B  kind function
// class -
// symbol sub_1E5DD0914E0  category unclassified
// body is Hex-Rays output, unmodified: 004914e0.c
// RVA 0x4914E0  EA 0x1E5DD0914E0  size 49
// name sub_1E5DD0914E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0914E0(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 v2; // rdx

  v1 = 0;
  v2 = 0;
  while ( *(_QWORD *)((char *)&unk_1E5DD1CB940 + v2) != a1 )
  {
    ++v1;
    v2 += 56LL;
    if ( v2 >= 0x2A0 )
      return nullptr;
  }
  return (char *)&unk_1E5DD1CB940 + 56 * v1;
}


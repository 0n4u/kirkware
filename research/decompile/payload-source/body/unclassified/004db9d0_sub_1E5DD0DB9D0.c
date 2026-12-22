// RVA 0x4db9d0  size 72 B  kind function
// class -
// symbol sub_1E5DD0DB9D0  category unclassified
// body is Hex-Rays output, unmodified: 004db9d0.c
// RVA 0x4DB9D0  EA 0x1E5DD0DB9D0  size 72
// name sub_1E5DD0DB9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0DB9D0()
{
  __int64 v0; // rbx

  v0 = 0;
  while ( InitializeCriticalSectionEx((LPCRITICAL_SECTION)&unk_1E5DD3E5A30 + v0, 0xFA0u, 0) )
  {
    ++dword_1E5DD3E5C88;
    v0 = (unsigned int)(v0 + 1);
    if ( (unsigned int)v0 >= 0xF )
      return 1;
  }
  sub_1E5DD0DBA34(0);
  return 0;
}


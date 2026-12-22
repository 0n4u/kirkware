// RVA 0x4c1760  size 70 B  kind function
// class -
// symbol sub_1E5DD0C1760  category unclassified
// body is Hex-Rays output, unmodified: 004c1760.c
// RVA 0x4C1760  EA 0x1E5DD0C1760  size 70
// name sub_1E5DD0C1760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0C1760()
{
  __int64 v0; // rbx

  v0 = 0;
  while ( (unsigned int)sub_1E5DD0C1A5C((LPCRITICAL_SECTION)&unk_1E5DD3E57F8 + v0, 0xFA0u) )
  {
    ++dword_1E5DD3E5820;
    v0 = (unsigned int)(v0 + 1);
    if ( (_DWORD)v0 )
      return 1;
  }
  sub_1E5DD0C17A8();
  return 0;
}


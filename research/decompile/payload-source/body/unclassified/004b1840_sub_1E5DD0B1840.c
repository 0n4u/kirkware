// RVA 0x4b1840  size 140 B  kind function
// class -
// symbol sub_1E5DD0B1840  category unclassified
// body is Hex-Rays output, unmodified: 004b1840.c
// RVA 0x4B1840  EA 0x1E5DD0B1840  size 140
// name sub_1E5DD0B1840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1840(__int64 a1, size_t *a2)
{
  __int64 v4; // rbx
  const void *v5; // rdx

  v4 = a1 + 496;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 496) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( (size_t *)(a1 + 464) != a2 )
  {
    v5 = a2;
    if ( a2[3] > 0xF )
      v5 = (const void *)*a2;
    sub_1E5DCC2A700(a1 + 464, v5, a2[2]);
  }
  return sub_1E5DD0A02D0(v4);
}


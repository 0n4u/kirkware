// RVA 0x4aaa30  size 166 B  kind function
// class -
// symbol sub_1E5DD0AAA30  category unclassified
// body is Hex-Rays output, unmodified: 004aaa30.c
// RVA 0x4AAA30  EA 0x1E5DD0AAA30  size 166
// name sub_1E5DD0AAA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AAA30(__int64 a1, size_t *a2, unsigned int a3)
{
  __int64 v6; // rbx
  const void *v7; // rdx

  v6 = a1 + 1336;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1336) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v6 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( (size_t *)(a1 + 1760) != a2 )
  {
    v7 = a2;
    if ( a2[3] > 0xF )
      v7 = (const void *)*a2;
    sub_1E5DCC2A700(a1 + 1760, v7, a2[2]);
  }
  sub_1E5DD0B18E0(a1, a1 + 1760, a3);
  return sub_1E5DD0A02D0(v6);
}


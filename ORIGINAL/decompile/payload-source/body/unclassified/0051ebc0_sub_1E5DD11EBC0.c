// RVA 0x51ebc0  size 136 B  kind function
// class -
// symbol sub_1E5DD11EBC0  category unclassified
// body is Hex-Rays output, unmodified: 0051ebc0.c
// RVA 0x51EBC0  EA 0x1E5DD11EBC0  size 136
// name sub_1E5DD11EBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11EBC0(__int64 a1, _DWORD *a2)
{
  char **v3; // rbx
  char **v5; // rcx
  size_t v6; // rdi

  v3 = &off_1E5DD210F10;
  v5 = &off_1E5DD210F10;
  if ( !a1 || !"+en" )
    return 4294967250LL;
  v6 = *(_QWORD *)(a1 + 8);
  while ( v5[1] != (char *)v6 || memcmp(*v5, *(const void **)(a1 + 16), v6) )
  {
    v3 += 5;
    v5 = v3;
    if ( !*v3 )
      return 4294967250LL;
  }
  if ( !v3 )
    return 4294967250LL;
  *a2 = *((_DWORD *)v3 + 8);
  return 0;
}


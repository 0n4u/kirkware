// RVA 0x51ef80  size 136 B  kind function
// class -
// symbol sub_1E5DD11EF80  category unclassified
// body is Hex-Rays output, unmodified: 0051ef80.c
// RVA 0x51EF80  EA 0x1E5DD11EF80  size 136
// name sub_1E5DD11EF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11EF80(__int64 a1, _DWORD *a2)
{
  const void **v3; // rbx
  const void **v5; // rcx
  size_t v6; // rdi

  v3 = (const void **)&off_1E5DD210C90;
  v5 = (const void **)&off_1E5DD210C90;
  if ( !a1 || !&unk_1E5DD211D90 )
    return 4294967250LL;
  v6 = *(_QWORD *)(a1 + 8);
  while ( v5[1] != (const void *)v6 || memcmp(*v5, *(const void **)(a1 + 16), v6) )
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


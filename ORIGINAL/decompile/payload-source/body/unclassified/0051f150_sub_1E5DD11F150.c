// RVA 0x51f150  size 137 B  kind function
// class -
// symbol sub_1E5DD11F150  category unclassified
// body is Hex-Rays output, unmodified: 0051f150.c
// RVA 0x51F150  EA 0x1E5DD11F150  size 137
// name sub_1E5DD11F150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F150(__int64 a1, _QWORD *a2)
{
  const void **v3; // rbx
  const void **v5; // rcx
  size_t v6; // rdi

  v3 = (const void **)&off_1E5DD210A60;
  v5 = (const void **)&off_1E5DD210A60;
  if ( !a1 || !&unk_1E5DD211BC8 )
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
  *a2 = v3[3];
  return 0;
}


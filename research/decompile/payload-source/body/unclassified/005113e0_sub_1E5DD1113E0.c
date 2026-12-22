// RVA 0x5113e0  size 84 B  kind function
// class -
// symbol sub_1E5DD1113E0  category unclassified
// body is Hex-Rays output, unmodified: 005113e0.c
// RVA 0x5113E0  EA 0x1E5DD1113E0  size 84
// name sub_1E5DD1113E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1113E0(_DWORD *a1, char **a2, unsigned __int64 a3)
{
  char v4; // r8
  char *v5; // rax
  __int16 v6; // cx
  _WORD *v7; // rax

  if ( a3 < 3 )
    return 4294946944LL;
  v4 = **a2;
  v5 = *a2 + 1;
  *a2 = v5;
  if ( v4 != 3 )
    return 4294946944LL;
  v6 = __ROR2__(*(_WORD *)v5, 8);
  *a2 = v5 + 2;
  v7 = &unk_1E5DD205D50;
  while ( v7[2] != v6 )
  {
    v7 += 8;
    if ( !*(_DWORD *)v7 )
      return 4294947200LL;
  }
  *a1 = *(_DWORD *)v7;
  return 0;
}


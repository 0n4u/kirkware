// RVA 0x4b2620  size 105 B  kind function
// class -
// symbol sub_1E5DD0B2620  category unclassified
// body is Hex-Rays output, unmodified: 004b2620.c
// RVA 0x4B2620  EA 0x1E5DD0B2620  size 105
// name sub_1E5DD0B2620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0B2620(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = 0;
  v3 = sub_1E5DD09BEE4(16480);
  if ( v3 )
    v4 = sub_1E5DD0B8F10(v3);
  else
    v4 = 0;
  *a1 = v4;
  v5 = sub_1E5DD09BEE4(16480);
  if ( v5 )
    v2 = sub_1E5DD0B8F10(v5);
  a1[1] = v2;
  return a1;
}


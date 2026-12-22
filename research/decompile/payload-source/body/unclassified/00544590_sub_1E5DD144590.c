// RVA 0x544590  size 63 B  kind function
// class -
// symbol sub_1E5DD144590  category unclassified
// body is Hex-Rays output, unmodified: 00544590.c
// RVA 0x544590  EA 0x1E5DD144590  size 63
// name sub_1E5DD144590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD144590(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 112);
  if ( v1 )
  {
    v2 = (void *)v1[231];
    if ( v2 )
    {
      v1[217] -= v1[232];
      result = sub_1E5DD0C58E0(v2);
      v1[231] = 0;
    }
  }
  return result;
}


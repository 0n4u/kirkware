// RVA 0x425d30  size 51 B  kind function
// class -
// symbol sub_1E5DD025D30  category unclassified
// body is Hex-Rays output, unmodified: 00425d30.c
// RVA 0x425D30  EA 0x1E5DD025D30  size 51
// name sub_1E5DD025D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025D30(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ecx

  v2 = off_1E5DD2F6DB8(1);
  v3 = 0;
  *(_QWORD *)(a1 + 456) = v2;
  if ( !v2 )
    return 27;
  return v3;
}


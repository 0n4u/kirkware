// RVA 0x3a2340  size 85 B  kind function
// class -
// symbol sub_1E5DCFA2340  category unclassified
// body is Hex-Rays output, unmodified: 003a2340.c
// RVA 0x3A2340  EA 0x1E5DCFA2340  size 85
// name sub_1E5DCFA2340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA2340(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ecx
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = *(_QWORD *)(a1 + 1000);
  v3 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 1240) + 2LL * a2);
  if ( v3 == 0xFFFF )
    return 0;
  if ( v3 > 0x186 )
  {
    v5 = v3 - 391;
    if ( (unsigned int)v5 < *(_DWORD *)(v2 + 1472) )
      return *(_QWORD *)(*(_QWORD *)(v2 + 1480) + 8 * v5);
    return 0;
  }
  v6 = *(_QWORD *)(v2 + 4320);
  if ( !v6 )
    return 0;
  return (*(__int64 (**)(void))(v6 + 40))();
}


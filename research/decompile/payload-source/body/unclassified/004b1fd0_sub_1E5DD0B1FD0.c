// RVA 0x4b1fd0  size 31 B  kind function
// class -
// symbol sub_1E5DD0B1FD0  category unclassified
// body is Hex-Rays output, unmodified: 004b1fd0.c
// RVA 0x4B1FD0  EA 0x1E5DD0B1FD0  size 31
// name sub_1E5DD0B1FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1FD0(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9

  if ( *(_DWORD *)(a1 + 8) == -1 )
    return 3;
  v3 = *(unsigned int *)(a1 + 8);
  v4 = a1 + 96;
  LOBYTE(a1) = 1;
  return sub_1E5DD0B2080(a1, a2, v3, v4);
}


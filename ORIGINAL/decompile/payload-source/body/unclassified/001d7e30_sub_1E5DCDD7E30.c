// RVA 0x1d7e30  size 72 B  kind function
// class -
// symbol sub_1E5DCDD7E30  category unclassified
// body is Hex-Rays output, unmodified: 001d7e30.c
// RVA 0x1D7E30  EA 0x1E5DCDD7E30  size 72
// name sub_1E5DCDD7E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD7E30()
{
  __int64 v0; // rax
  __int64 i; // r8

  LODWORD(v0) = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) - 1;
  if ( (int)v0 < 0 )
    return 0;
  v0 = (int)v0;
  for ( i = *(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL + 56LL * (int)v0;
        !*(_QWORD *)i || (*(_DWORD *)(*(_QWORD *)i + 20LL) & 0x8000000) == 0;
        i -= 56 )
  {
    if ( --v0 < 0 )
      return 0;
  }
  return *(_QWORD *)i;
}


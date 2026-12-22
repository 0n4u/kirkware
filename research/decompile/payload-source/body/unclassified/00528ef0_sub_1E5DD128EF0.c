// RVA 0x528ef0  size 82 B  kind function
// class -
// symbol sub_1E5DD128EF0  category unclassified
// body is Hex-Rays output, unmodified: 00528ef0.c
// RVA 0x528EF0  EA 0x1E5DD128EF0  size 82
// name sub_1E5DD128EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD128EF0(__int64 a1, int a2)
{
  int v2; // edx
  __int64 v4; // rax
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx

  v2 = a2 - 1;
  v4 = v2;
  if ( v2 < 0 )
    return 0;
  while ( !*(_QWORD *)(a1 + 8 * v4) )
  {
    --v2;
    if ( --v4 < 0 )
      return 0;
  }
  v6 = v2;
  v7 = 0x8000000000000000uLL;
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 8LL * v2);
  do
  {
    if ( (v9 & v7) != 0 )
      break;
    v7 >>= 1;
    ++v8;
  }
  while ( v8 < 0x40 );
  return ((v6 + 1) << 6) - v8;
}


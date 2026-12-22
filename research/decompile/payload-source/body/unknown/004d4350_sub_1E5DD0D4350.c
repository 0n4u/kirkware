// RVA 0x4d4350  size 142 B  kind function
// class -
// symbol sub_1E5DD0D4350  category unknown
// body is Hex-Rays output, unmodified: 004d4350.c
// RVA 0x4D4350  EA 0x1E5DD0D4350  size 142
// name sub_1E5DD0D4350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4350(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rsi

  if ( !a1 )
    return 0;
  v1 = -1;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  v2 = v1 + 1;
  v3 = sub_1E5DD0CB000(2 * v2);
  v4 = v3;
  if ( !v3 )
    return 0;
  if ( (unsigned int)sub_1E5DD0E6670(v3, v2) )
    invalid_parameter_noinfo_noreturn();
  return v4;
}


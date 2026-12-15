// RVA 0x4ded50  size 130 B  kind function
// class -
// symbol sub_1E5DD0DED50  category unknown
// body is Hex-Rays output, unmodified: 004ded50.c
// RVA 0x4DED50  EA 0x1E5DD0DED50  size 130
// name sub_1E5DD0DED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DED50(_WORD *a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( !a1 )
    return 0;
  v2 = sub_1E5DD0DE230(a1, 0x55u);
  v3 = v2;
  if ( v2 >= 0x55 )
    return 0;
  v4 = sub_1E5DD0E0740(2 * v2 + 2);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( (unsigned int)sub_1E5DD0EBCF0(v4, v3 + 1, a1, v3 + 1) )
    invalid_parameter_noinfo_noreturn();
  return v5;
}


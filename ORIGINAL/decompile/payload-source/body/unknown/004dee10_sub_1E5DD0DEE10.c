// RVA 0x4dee10  size 162 B  kind function
// class -
// symbol sub_1E5DD0DEE10  category unknown
// body is Hex-Rays output, unmodified: 004dee10.c
// RVA 0x4DEE10  EA 0x1E5DD0DEE10  size 162
// name sub_1E5DD0DEE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DEE10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned int)sub_1E5DD0E6670(a1, a2) )
    invalid_parameter_noinfo_noreturn();
  if ( *(_WORD *)(a3 + 128) )
    sub_1E5DD0DF55C(a1, a2, 2, L"_", a3 + 128);
  result = a3 + 256;
  if ( *(_WORD *)(a3 + 256) )
    return sub_1E5DD0DF55C(a1, a2, 2, L".", a3 + 256);
  return result;
}


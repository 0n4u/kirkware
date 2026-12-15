// RVA 0x4ebe98  size 165 B  kind function
// class -
// symbol sub_1E5DD0EBE98  category unknown
// body is Hex-Rays output, unmodified: 004ebe98.c
// RVA 0x4EBE98  EA 0x1E5DD0EBE98  size 165
// name sub_1E5DD0EBE98
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBE98(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r9
  _WORD v4[88]; // [rsp+30h] [rbp-C8h] BYREF

  *(_DWORD *)(a1 + 16) |= 0x104u;
  result = sub_1E5DD0E2B54((__int64)v4, 0x55u);
  if ( (int)result > 1 )
  {
    v3 = -1;
    do
      ++v3;
    while ( v4[v3] );
    result = sub_1E5DD0EBCF0((_WORD *)(a1 + 600), 85, (__int64)v4, v3 + 1);
    if ( (_DWORD)result )
      invalid_parameter_noinfo_noreturn();
  }
  return result;
}


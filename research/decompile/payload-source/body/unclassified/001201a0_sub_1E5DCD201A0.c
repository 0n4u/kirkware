// RVA 0x1201a0  size 45 B  kind function
// class -
// symbol sub_1E5DCD201A0  category unclassified
// body is Hex-Rays output, unmodified: 001201a0.c
// RVA 0x1201A0  EA 0x1E5DCD201A0  size 45
// name sub_1E5DCD201A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD201A0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DCD0DD80(a1 + 56);
  if ( *(_QWORD *)(a1 + 32) )
    return (**(__int64 (__fastcall ***)(__int64))(a1 + 24))(a1);
  return result;
}


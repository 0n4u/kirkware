// RVA 0x5658f0  size 68 B  kind function
// class -
// symbol sub_1E5DD1658F0  category unclassified
// body is Hex-Rays output, unmodified: 005658f0.c
// RVA 0x5658F0  EA 0x1E5DD1658F0  size 68
// name sub_1E5DD1658F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1658F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LODWORD(result) = sub_1E5DD1054C0(a1, a2);
  if ( (_DWORD)result )
    return (unsigned int)(result - 13696);
  result = sub_1E5DD1054C0(a1 + 16, a3);
  if ( (_DWORD)result )
    return (unsigned int)(result - 13696);
  return result;
}


// RVA 0x5100d0  size 66 B  kind function
// class -
// symbol sub_1E5DD1100D0  category unclassified
// body is Hex-Rays output, unmodified: 005100d0.c
// RVA 0x5100D0  EA 0x1E5DD1100D0  size 66
// name sub_1E5DD1100D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1100D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1E5DD1054C0(a1, a2);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD1054C0(a1 + 16, a2 + 16);
    if ( !(_DWORD)result )
      return sub_1E5DD1054C0(a1 + 32, a2 + 32);
  }
  return result;
}


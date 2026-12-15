// RVA 0x3eb2d0  size 70 B  kind function
// class -
// symbol sub_1E5DCFEB2D0  category unclassified
// body is Hex-Rays output, unmodified: 003eb2d0.c
// RVA 0x3EB2D0  EA 0x1E5DCFEB2D0  size 70
// name sub_1E5DCFEB2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB2D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1E5DCFED810(0);
  if ( !(_DWORD)result )
    return (*((__int64 (__fastcall **)(__int64, __int64, __int64))off_1E5DD2F6FC8 + 13))(a1, a2, a3);
  return result;
}


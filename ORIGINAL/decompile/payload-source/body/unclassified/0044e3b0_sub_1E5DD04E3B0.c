// RVA 0x44e3b0  size 73 B  kind function
// class -
// symbol sub_1E5DD04E3B0  category unclassified
// body is Hex-Rays output, unmodified: 0044e3b0.c
// RVA 0x44E3B0  EA 0x1E5DD04E3B0  size 73
// name sub_1E5DD04E3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E3B0(__int64 a1, __int64 a2, char a3, char a4, char a5, unsigned __int8 a6)
{
  __int64 result; // rax

  if ( a1 && a2 )
  {
    result = a6;
    *(_BYTE *)(a2 + 128) = a3;
    *(_BYTE *)(a2 + 129) = a4;
    *(_BYTE *)(a2 + 130) = a5;
    *(_BYTE *)(a2 + 131) = a6;
    if ( a5 )
      return sub_1E5DD045270(a1, "Invalid cICP matrix coefficients");
    else
      *(_DWORD *)(a2 + 8) |= 0x20000u;
  }
  return result;
}


// RVA 0x44e8a0  size 43 B  kind function
// class -
// symbol sub_1E5DD04E8A0  category unclassified
// body is Hex-Rays output, unmodified: 0044e8a0.c
// RVA 0x44E8A0  EA 0x1E5DD04E8A0  size 43
// name sub_1E5DD04E8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E8A0(__int64 a1, __int64 a2, int a3, int a4, unsigned __int8 a5)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      *(_DWORD *)(a2 + 8) |= 0x80u;
      *(_BYTE *)(a2 + 240) = a5;
      *(_DWORD *)(a2 + 232) = a3;
      *(_DWORD *)(a2 + 236) = a4;
      return a5;
    }
  }
  return result;
}


// RVA 0x44e5a0  size 43 B  kind function
// class -
// symbol sub_1E5DD04E5A0  category unclassified
// body is Hex-Rays output, unmodified: 0044e5a0.c
// RVA 0x44E5A0  EA 0x1E5DD04E5A0  size 43
// name sub_1E5DD04E5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E5A0(__int64 a1, __int64 a2, int a3, int a4, unsigned __int8 a5)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      *(_DWORD *)(a2 + 8) |= 0x100u;
      *(_BYTE *)(a2 + 228) = a5;
      *(_DWORD *)(a2 + 220) = a3;
      *(_DWORD *)(a2 + 224) = a4;
      return a5;
    }
  }
  return result;
}


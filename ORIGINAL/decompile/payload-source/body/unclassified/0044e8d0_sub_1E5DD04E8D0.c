// RVA 0x44e8d0  size 40 B  kind function
// class -
// symbol sub_1E5DD04E8D0  category unclassified
// body is Hex-Rays output, unmodified: 0044e8d0.c
// RVA 0x44E8D0  EA 0x1E5DD04E8D0  size 40
// name sub_1E5DD04E8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04E8D0(__int64 a1, __int64 a2, int *a3)
{
  int v3; // eax
  __int64 result; // rax

  if ( a1 && a2 )
  {
    if ( a3 )
    {
      v3 = *a3;
      *(_DWORD *)(a2 + 8) |= 2u;
      *(_DWORD *)(a2 + 184) = v3;
      result = *((unsigned __int8 *)a3 + 4);
      *(_BYTE *)(a2 + 188) = result;
    }
  }
  return result;
}


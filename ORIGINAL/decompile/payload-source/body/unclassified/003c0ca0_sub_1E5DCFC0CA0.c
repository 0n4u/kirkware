// RVA 0x3c0ca0  size 52 B  kind function
// class -
// symbol sub_1E5DCFC0CA0  category unclassified
// body is Hex-Rays output, unmodified: 003c0ca0.c
// RVA 0x3C0CA0  EA 0x1E5DCFC0CA0  size 52
// name sub_1E5DCFC0CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0CA0(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 212) = 0;
    *(_DWORD *)(a1 + 416) = 0;
    *(_DWORD *)(a1 + 932) = 0;
    *(_DWORD *)(a1 + 1448) = 0;
    *(_DWORD *)(a1 + 1964) = 0;
    return sub_1E5DCF7CD10(*(_QWORD *)a1, a1);
  }
  return result;
}


// RVA 0x4ccc34  size 155 B  kind function
// class -
// symbol sub_1E5DD0CCC34  category crt-stl
// body is Hex-Rays output, unmodified: 004ccc34.c
// RVA 0x4CCC34  EA 0x1E5DD0CCC34  size 155
// name sub_1E5DD0CCC34
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CCC34(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v9; // edi

  if ( a1 && a3 <= 2 )
  {
    sub_1E5DD0CC078(a1);
    v9 = sub_1E5DD0CCDCC(a1, a2, a3, a4);
    sub_1E5DD0CC084(a1);
    return v9;
  }
  else
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a4);
    return 0xFFFFFFFFLL;
  }
}


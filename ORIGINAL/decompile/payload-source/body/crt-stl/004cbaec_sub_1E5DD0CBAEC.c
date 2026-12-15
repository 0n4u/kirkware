// RVA 0x4cbaec  size 122 B  kind function
// class -
// symbol sub_1E5DD0CBAEC  category crt-stl
// body is Hex-Rays output, unmodified: 004cbaec.c
// RVA 0x4CBAEC  EA 0x1E5DD0CBAEC  size 122
// name sub_1E5DD0CBAEC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CBAEC(__int64 a1, __int64 a2)
{
  unsigned int v5; // edi

  if ( !a1 )
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a2);
    return 0xFFFFFFFFLL;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x1000) != 0 )
  {
    sub_1E5DD0E4920();
    return 0xFFFFFFFFLL;
  }
  sub_1E5DD0CC078(a1);
  v5 = sub_1E5DD0CBB68(a1, a2);
  sub_1E5DD0CC084(a1);
  return v5;
}


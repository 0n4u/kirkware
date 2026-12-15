// RVA 0x38d9c0  size 155 B  kind function
// class -
// symbol sub_1E5DCF8D9C0  category unclassified
// body is Hex-Rays output, unmodified: 0038d9c0.c
// RVA 0x38D9C0  EA 0x1E5DCF8D9C0  size 155
// name sub_1E5DCF8D9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8D9C0(__int64 a1)
{
  __int64 v1; // r9
  int v4; // ecx

  v1 = *(_QWORD *)(a1 + 288);
  if ( (unsigned __int64)(v1 + 10) > *(_QWORD *)(a1 + 296) )
    return 20;
  *(_WORD *)(a1 + 52) = _byteswap_ushort(*(_WORD *)v1);
  *(_DWORD *)(a1 + 56) = *(unsigned __int8 *)(v1 + 3) | (__int16)(*(unsigned __int8 *)(v1 + 2) << 8);
  *(_DWORD *)(a1 + 60) = *(unsigned __int8 *)(v1 + 5) | (__int16)(*(unsigned __int8 *)(v1 + 4) << 8);
  *(_DWORD *)(a1 + 64) = *(unsigned __int8 *)(v1 + 7) | (__int16)(*(unsigned __int8 *)(v1 + 6) << 8);
  v4 = *(unsigned __int8 *)(v1 + 9) | (__int16)(*(unsigned __int8 *)(v1 + 8) << 8);
  *(_QWORD *)(a1 + 288) = v1 + 10;
  *(_DWORD *)(a1 + 68) = v4;
  return 0;
}


// RVA 0x3ac690  size 76 B  kind function
// class -
// symbol sub_1E5DCFAC690  category unclassified
// body is Hex-Rays output, unmodified: 003ac690.c
// RVA 0x3AC690  EA 0x1E5DCFAC690  size 76
// name sub_1E5DCFAC690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC690(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)a1;
  sub_1E5DCF79AE0(*(_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(v2 + 336) << 6;
  *(_DWORD *)(a1 + 40) = -64 * *(_DWORD *)(v2 + 340);
  *(_DWORD *)(a1 + 48) = *(__int16 *)(v2 + 368) << 6;
  return 0;
}


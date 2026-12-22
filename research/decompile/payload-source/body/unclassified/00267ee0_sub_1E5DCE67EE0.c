// RVA 0x267ee0  size 103 B  kind function
// class -
// symbol sub_1E5DCE67EE0  category unclassified
// body is Hex-Rays output, unmodified: 00267ee0.c
// RVA 0x267EE0  EA 0x1E5DCE67EE0  size 103
// name sub_1E5DCE67EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67EE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    sub_1E5DCC0F400(a3, a1);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 32);
    a3 += 40;
    a1 += 40;
  }
  return a3;
}


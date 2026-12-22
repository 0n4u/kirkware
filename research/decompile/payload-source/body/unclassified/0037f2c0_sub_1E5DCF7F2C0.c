// RVA 0x37f2c0  size 110 B  kind function
// class -
// symbol sub_1E5DCF7F2C0  category unclassified
// body is Hex-Rays output, unmodified: 0037f2c0.c
// RVA 0x37F2C0  EA 0x1E5DCF7F2C0  size 110
// name sub_1E5DCF7F2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F2C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi

  v3 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)(a1 + 56) = *(unsigned __int16 *)(a2 + 104);
  if ( !(unsigned int)sub_1E5DCF79A70(a2, 1970170211) )
  {
    sub_1E5DCF81CD0(a1, a2);
    sub_1E5DCF817E0(a1, a2);
    sub_1E5DCF816F0(a1, a2);
  }
  *(_QWORD *)(a2 + 136) = v3;
  return 0;
}


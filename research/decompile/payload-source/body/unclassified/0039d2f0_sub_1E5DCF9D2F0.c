// RVA 0x39d2f0  size 22 B  kind function
// class -
// symbol sub_1E5DCF9D2F0  category unclassified
// body is Hex-Rays output, unmodified: 0039d2f0.c
// RVA 0x39D2F0  EA 0x1E5DCF9D2F0  size 22
// name sub_1E5DCF9D2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D2F0(__int64 a1, unsigned int a2)
{
  if ( a2 >= 0x100 )
    return 0;
  else
    return *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 2LL * a2);
}


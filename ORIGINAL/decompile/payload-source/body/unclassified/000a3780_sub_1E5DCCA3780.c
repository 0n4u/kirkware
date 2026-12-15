// RVA 0xa3780  size 166 B  kind function
// class -
// symbol sub_1E5DCCA3780  category unclassified
// body is Hex-Rays output, unmodified: 000a3780.c
// RVA 0xA3780  EA 0x1E5DCCA3780  size 166
// name sub_1E5DCCA3780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA3780(__int64 a1, unsigned int a2, __int64 a3, bool *a4)
{
  bool v5; // [rsp+21h] [rbp-27h]

  qword_1E5DD3EA120(a1, a2, a3);
  v5 = sub_1E5DCC55B50(a1, 0xFFFFFFFF, 1);
  if ( v5 )
    *a4 = (unsigned int)qword_1E5DD3EA160(a1, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a1, 1u);
  return v5;
}


// RVA 0x27f530  size 116 B  kind function
// class -
// symbol sub_1E5DCE7F530  category unclassified
// body is Hex-Rays output, unmodified: 0027f530.c
// RVA 0x27F530  EA 0x1E5DCE7F530  size 116
// name sub_1E5DCE7F530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7F530(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  sub_1E5DCC0F400(a1, a2);
  sub_1E5DCC0F400(a1 + 32, a2 + 32);
  *(_QWORD *)(a1 + 120) = 0;
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 120);
  if ( v4 )
    *(_QWORD *)(a1 + 120) = (**v4)(v4, a1 + 64);
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 128);
  return a1;
}


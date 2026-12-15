// RVA 0xba570  size 96 B  kind function
// class -
// symbol sub_1E5DCCBA570  category unclassified
// body is Hex-Rays output, unmodified: 000ba570.c
// RVA 0xBA570  EA 0x1E5DCCBA570  size 96
// name sub_1E5DCCBA570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA570(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // [rsp+20h] [rbp-28h]

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 24);
  if ( v2 )
    (**v2)(v2, 1);
  return sub_1E5DCC0E8A0(a1);
}


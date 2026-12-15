// RVA 0xba1b0  size 139 B  kind function
// class -
// symbol sub_1E5DCCBA1B0  category unclassified
// body is Hex-Rays output, unmodified: 000ba1b0.c
// RVA 0xBA1B0  EA 0x1E5DCCBA1B0  size 139
// name sub_1E5DCCBA1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA1B0(__int64 a1)
{
  unsigned __int8 v2; // [rsp+21h] [rbp-27h]

  v2 = *(_BYTE *)qword_1E5DD3EA7E8;
  if ( sub_1E5DCC55C00(a1, 1u) )
    *(_BYTE *)qword_1E5DD3EA7E8 = (unsigned int)qword_1E5DD3EA160(a1, 1) != 0;
  qword_1E5DD3EA598(a1, v2);
  return 1;
}


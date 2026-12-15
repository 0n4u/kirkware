// RVA 0x565020  size 111 B  kind function
// class -
// symbol sub_1E5DD165020  category unclassified
// body is Hex-Rays output, unmodified: 00565020.c
// RVA 0x565020  EA 0x1E5DD165020  size 111
// name sub_1E5DD165020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165020(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DD108220((__int64)v6);
  v4 = sub_1E5DD10B3C0((__int64)v6, a2, 2);
  if ( !v4 && ((int)sub_1E5DD105390(a1, 2) < 0 || (int)sub_1E5DD1053E0(a1, (__int64)v6) > 0) )
    v4 = -12416;
  sub_1E5DD107710((__int64)v6);
  return v4;
}


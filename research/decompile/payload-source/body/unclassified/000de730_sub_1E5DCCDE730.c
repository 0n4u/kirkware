// RVA 0xde730  size 87 B  kind function
// class -
// symbol sub_1E5DCCDE730  category unclassified
// body is Hex-Rays output, unmodified: 000de730.c
// RVA 0xDE730  EA 0x1E5DCCDE730  size 87
// name sub_1E5DCCDE730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDE730(__int64 a1)
{
  __int128 v2; // [rsp+8h] [rbp-30h] BYREF
  __int128 v3; // [rsp+18h] [rbp-20h]

  v2 = 0;
  strcpy((char *)&v2, "Found");
  *(_WORD *)a1 = 302;
  *(_QWORD *)&v3 = 5;
  *((_QWORD *)&v3 + 1) = 15;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v3;
  return a1;
}


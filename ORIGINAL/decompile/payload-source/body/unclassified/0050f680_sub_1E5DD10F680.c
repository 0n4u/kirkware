// RVA 0x50f680  size 137 B  kind function
// class -
// symbol sub_1E5DD10F680  category unclassified
// body is Hex-Rays output, unmodified: 0050f680.c
// RVA 0x50F680  EA 0x1E5DD10F680  size 137
// name sub_1E5DD10F680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10F680(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rsi
  bool v7; // bl
  unsigned int v8; // edi
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DD108220((__int64)v10);
  v6 = a2 + 16;
  v7 = (unsigned int)sub_1E5DD105390(v6, 0) != 0;
  v8 = sub_1E5DD10B510((__int64)v10, a1 + 8, v6);
  if ( !v8 )
    v8 = sub_1E5DD10AD30(v6, (__int64)v10, a3 & v7);
  sub_1E5DD107710((__int64)v10);
  return v8;
}


// RVA 0x505390  size 74 B  kind function
// class -
// symbol sub_1E5DD105390  category unclassified
// body is Hex-Rays output, unmodified: 00505390.c
// RVA 0x505390  EA 0x1E5DD105390  size 74
// name sub_1E5DD105390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD105390(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 *v4; // [rsp+20h] [rbp-18h] BYREF
  __int16 v5; // [rsp+28h] [rbp-10h]
  __int16 v6; // [rsp+2Ah] [rbp-Eh]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = -a2;
  v6 = 1;
  if ( a2 > 0 )
    v2 = a2;
  v7 = v2;
  v5 = 1 - 2 * ((unsigned __int64)a2 >> 63);
  v4 = &v7;
  return sub_1E5DD1053E0(a1, &v4);
}


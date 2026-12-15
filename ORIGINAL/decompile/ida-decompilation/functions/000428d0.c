// RVA 0x428D0  EA 0x1E5DCC428D0  size 74
// name sub_1E5DCC428D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC428D0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  sub_1E5DCC0CA90((__int64 *)&v5, a2, v3);
  return sub_1E5DCC45C00(a1, &v5);
}


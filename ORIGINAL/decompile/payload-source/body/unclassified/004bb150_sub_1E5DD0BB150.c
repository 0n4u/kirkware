// RVA 0x4bb150  size 184 B  kind function
// class -
// symbol sub_1E5DD0BB150  category unclassified
// body is Hex-Rays output, unmodified: 004bb150.c
// RVA 0x4BB150  EA 0x1E5DD0BB150  size 184
// name sub_1E5DD0BB150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BB150(__int64 a1)
{
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 3820) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 3820) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD139440(a1 + 104);
  sub_1E5DD137C00(a1 + 672);
  sub_1E5DD0F9730(a1 + 1896);
  sub_1E5DD0F9180(a1 + 1064);
  sub_1E5DD15FDD0(a1 + 2240);
  sub_1E5DD15FDD0(a1 + 2984);
  sub_1E5DD0F7F70(a1 + 3728);
  sub_1E5DD0FA170();
  return sub_1E5DD0A02D0(a1 + 3744);
}


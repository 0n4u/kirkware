// RVA 0x5bed0  size 126 B  kind function
// class -
// symbol sub_1E5DCC5BED0  category unclassified
// body is Hex-Rays output, unmodified: 0005bed0.c
// RVA 0x5BED0  EA 0x1E5DCC5BED0  size 126
// name sub_1E5DCC5BED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5BED0(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-28h]
  __int64 v3; // [rsp+28h] [rbp-20h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( !v3 )
    return 0;
  v2 = 1;
  if ( !sub_1E5DCC55BA0(a1, 2u) )
    v2 = (int)qword_1E5DD3EA108(a1, 2);
  sub_1E5DCC55E80(v3, v2);
  return 0;
}


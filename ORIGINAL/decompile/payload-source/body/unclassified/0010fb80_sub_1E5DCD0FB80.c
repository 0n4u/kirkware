// RVA 0x10fb80  size 104 B  kind function
// class -
// symbol sub_1E5DCD0FB80  category unclassified
// body is Hex-Rays output, unmodified: 0010fb80.c
// RVA 0x10FB80  EA 0x1E5DCD0FB80  size 104
// name sub_1E5DCD0FB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0FB80(_QWORD *a1)
{
  llhttp_reset(a1 + 40);
  sub_1E5DCCE24A0((__int64)(a1 + 52));
  sub_1E5DCD12490(a1);
  if ( a1[97] )
    return sub_1E5DCD12690(a1, a1[93] + a1[96]);
  else
    return sub_1E5DCD12730(a1);
}


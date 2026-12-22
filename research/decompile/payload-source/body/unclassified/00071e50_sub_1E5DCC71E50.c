// RVA 0x71e50  size 245 B  kind function
// class -
// symbol sub_1E5DCC71E50  category unclassified
// body is Hex-Rays output, unmodified: 00071e50.c
// RVA 0x71E50  EA 0x1E5DCC71E50  size 245
// name sub_1E5DCC71E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71E50(__int64 a1)
{
  double v1; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-48h]

  sub_1E5DCC52E20(a1, 1u);
  v1 = qword_1E5DD3EA108(a1, 2);
  if ( v1 >= 9.223372036854776e18 )
    v1 = v1 - 9.223372036854776e18;
  qword_1E5DD3EA268(a1, 3);
  qword_1E5DD3EA168(a1, 3);
  v3 = qword_1E5DD3EA368(a1, 1, (unsigned int)(int)v1);
  if ( !v3 )
    return 0;
  qword_1E5DD3EA3C8(a1, v3);
  return 1;
}


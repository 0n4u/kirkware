// RVA 0xc1ed0  size 121 B  kind function
// class -
// symbol sub_1E5DCCC1ED0  category unclassified
// body is Hex-Rays output, unmodified: 000c1ed0.c
// RVA 0xC1ED0  EA 0x1E5DCCC1ED0  size 121
// name sub_1E5DCCC1ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC1ED0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned __int8 v3; // [rsp+20h] [rbp-38h]
  _QWORD v4[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  __m128 (__fastcall *v6)(_QWORD, _QWORD); // [rsp+40h] [rbp-18h]

  v4[0] = 0;
  v4[1] = qword_1E5DD3EA2D8;
  v5 = qword_1E5DD3EA2D8(a1, 1, v4);
  v3 = sub_1E5DCD9D190(v5);
  if ( v3 )
    sub_1E5DCD96F40(v1);
  v6 = qword_1E5DD3EA598;
  qword_1E5DD3EA598(a1, v3);
  return 1;
}


// RVA 0xa1a90  size 189 B  kind function
// class -
// symbol sub_1E5DCCA1A90  category unclassified
// body is Hex-Rays output, unmodified: 000a1a90.c
// RVA 0xA1A90  EA 0x1E5DCCA1A90  size 189
// name sub_1E5DCCA1A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA1A90(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  float *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  float v9[6]; // [rsp+40h] [rbp-18h] BYREF

  sub_1E5DCC29AA0(&v8, a1);
  v6 = (_QWORD *)sub_1E5DCCCDCB0(a1 + 616, a2);
  if ( a3 >= sub_1E5DCC79490(v6) )
  {
    v4 = sub_1E5DCC3E330(v9, 0.0, 0.0);
    sub_1E5DCCCDDD0(v6, a3 + 1, v4);
  }
  v7 = *a4;
  *(_QWORD *)sub_1E5DCCCDDC0(v6, a3) = v7;
  return sub_1E5DCC29A90(&v8);
}


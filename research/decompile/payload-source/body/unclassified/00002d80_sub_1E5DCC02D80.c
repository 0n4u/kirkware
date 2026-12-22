// RVA 0x2d80  size 97 B  kind function
// class -
// symbol sub_1E5DCC02D80  category unclassified
// body is Hex-Rays output, unmodified: 00002d80.c
// RVA 0x2D80  EA 0x1E5DCC02D80  size 97
// name sub_1E5DCC02D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC02D80()
{
  void *v1; // [rsp+20h] [rbp-28h]
  __int64 v2; // [rsp+28h] [rbp-20h]

  v1 = (void *)sub_1E5DD09BEE4(680);
  if ( v1 )
  {
    memset(v1, 0, 0x2A8u);
    v2 = sub_1E5DCCA20F0(v1);
  }
  else
  {
    v2 = 0;
  }
  qword_1E5DD769650 = v2;
  return v2;
}


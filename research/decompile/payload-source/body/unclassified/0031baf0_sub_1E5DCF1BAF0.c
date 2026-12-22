// RVA 0x31baf0  size 68 B  kind function
// class -
// symbol sub_1E5DCF1BAF0  category unclassified
// body is Hex-Rays output, unmodified: 0031baf0.c
// RVA 0x31BAF0  EA 0x1E5DCF1BAF0  size 68
// name sub_1E5DCF1BAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF1BAF0()
{
  unsigned __int8 v0; // bl
  bool v1; // al
  unsigned __int8 v2; // cl

  v0 = qword_1E5DD40A9C0();
  if ( !byte_1E5DD76BC70 || !sub_1E5DCC1D4B0() )
    return v0;
  v1 = sub_1E5DCF1B870();
  v2 = v0;
  if ( v1 )
    return 1;
  return v2;
}


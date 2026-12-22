// RVA 0x142040  size 139 B  kind function
// class -
// symbol sub_1E5DCD42040  category unclassified
// body is Hex-Rays output, unmodified: 00142040.c
// RVA 0x142040  EA 0x1E5DCD42040  size 139
// name sub_1E5DCD42040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD42040(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-18h]
  unsigned int v3; // [rsp+24h] [rbp-14h]

  if ( sub_1E5DCC55B50(a1, 1u, 3) )
  {
    v3 = (int)qword_1E5DD3EA128(a1, 1);
    for ( i = 0; i < v3; ++i )
      sub_1E5DCD3D4B0(qword_1E5DD769870);
  }
  else
  {
    sub_1E5DCD3D4B0(qword_1E5DD769870);
  }
  return 0;
}


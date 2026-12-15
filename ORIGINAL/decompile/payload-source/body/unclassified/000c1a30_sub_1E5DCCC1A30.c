// RVA 0xc1a30  size 170 B  kind function
// class -
// symbol sub_1E5DCCC1A30  category unclassified
// body is Hex-Rays output, unmodified: 000c1a30.c
// RVA 0xC1A30  EA 0x1E5DCCC1A30  size 170
// name sub_1E5DCCC1A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC1A30(__int64 a1)
{
  int *v1; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h]

  v4 = sub_1E5DCD97620();
  sub_1E5DCC55E50(a1);
  for ( i = 0; i < sub_1E5DCCCF4D0(v4); ++i )
  {
    qword_1E5DD3EA420(a1, (int)i + 1);
    v1 = (int *)sub_1E5DCCCF4C0(v4, i);
    sub_1E5DCCBCD40(a1, v1);
    qword_1E5DD3EA468(a1, 4294967293LL);
  }
  return 1;
}


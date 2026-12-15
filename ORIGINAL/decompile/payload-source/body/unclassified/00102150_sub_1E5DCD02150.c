// RVA 0x102150  size 64 B  kind function
// class -
// symbol sub_1E5DCD02150  category unclassified
// body is Hex-Rays output, unmodified: 00102150.c
// RVA 0x102150  EA 0x1E5DCD02150  size 64
// name sub_1E5DCD02150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD02150(_QWORD *a1)
{
  __int64 result; // rax

  result = sub_1E5DCCE9C60(*(_QWORD *)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL))));
  if ( a1[4]-- == 1 )
    a1[3] = 0;
  else
    ++a1[3];
  return result;
}


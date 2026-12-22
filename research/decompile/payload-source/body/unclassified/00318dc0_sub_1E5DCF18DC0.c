// RVA 0x318dc0  size 24 B  kind function
// class -
// symbol sub_1E5DCF18DC0  category unclassified
// body is Hex-Rays output, unmodified: 00318dc0.c
// RVA 0x318DC0  EA 0x1E5DCF18DC0  size 24
// name sub_1E5DCF18DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF18DC0()
{
  __int64 result; // rax

  result = qword_1E5DD76BA10;
  if ( qword_1E5DD76BA10 != (_QWORD)xmmword_1E5DD76BA18 )
    *(_QWORD *)&xmmword_1E5DD76BA18 = qword_1E5DD76BA10;
  return result;
}


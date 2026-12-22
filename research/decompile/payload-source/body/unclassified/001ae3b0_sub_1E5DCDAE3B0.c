// RVA 0x1ae3b0  size 92 B  kind function
// class -
// symbol sub_1E5DCDAE3B0  category unclassified
// body is Hex-Rays output, unmodified: 001ae3b0.c
// RVA 0x1AE3B0  EA 0x1E5DCDAE3B0  size 92
// name sub_1E5DCDAE3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCDAE3B0(__int64 a1, __int64 *a2)
{
  if ( &qword_1E5DD76B650 != a2 )
  {
    sub_1E5DCCD29D0(&qword_1E5DD76B650);
    qword_1E5DD76B650 = *a2;
    qword_1E5DD76B658 = a2[1];
    qword_1E5DD76B660 = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  return &qword_1E5DD76B650;
}


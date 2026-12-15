// RVA 0x584e10  size 144 B  kind function
// class -
// symbol sub_1E5DD184E10  category unclassified
// body is Hex-Rays output, unmodified: 00584e10.c
// RVA 0x584E10  EA 0x1E5DD184E10  size 144
// name sub_1E5DD184E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD184E10(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 *v6; // r8
  __int64 *v7; // rcx
  __int64 **v8; // rbx

  v3 = (_QWORD *)a2[21];
  a2[8] = v3;
  v4 = (__int64 *)a2[5];
  a2[9] = v4;
  v5 = a2[23];
  a2[10] = &v3[3 * v5];
  sub_1E5DCD8BAE0(&v3[3 * v5], &v3[6 * v5], v3);
  a2[7] = 0;
  v6 = &v3[3 * v5];
  v7 = &v3[6 * v5];
  v8 = (__int64 **)a2[6];
  sub_1E5DCEEACF0(v7, *v8, v6);
  sub_1E5DCD8BAA0(v4, *v8);
  *v8 = v4;
  sub_1E5DD0BE040(nullptr, nullptr);
  return sub_1E5DD184EA0();
}


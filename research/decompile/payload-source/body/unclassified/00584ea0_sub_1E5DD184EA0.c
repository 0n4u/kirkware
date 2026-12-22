// RVA 0x584ea0  size 93 B  kind function
// class -
// symbol sub_1E5DD184EA0  category unclassified
// body is Hex-Rays output, unmodified: 00584ea0.c
// RVA 0x584EA0  EA 0x1E5DD184EA0  size 93
// name sub_1E5DD184EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD184EA0(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r8
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 **v6; // rbx

  v3 = (_QWORD *)a2[21];
  a2[8] = v3;
  v4 = (__int64 *)a2[5];
  a2[9] = v4;
  v5 = (__int64 *)a2[20];
  a2[10] = v5;
  v6 = (__int64 **)a2[6];
  sub_1E5DCD8BAE0(v5, *v6, v3);
  a2[7] = 0;
  sub_1E5DCD8BAA0(v5, *v6);
  *v6 = v4;
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD184EFDLL);
}


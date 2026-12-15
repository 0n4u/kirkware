// RVA 0x2ef550  size 92 B  kind function
// class -
// symbol sub_1E5DCEEF550  category unknown
// body is Hex-Rays output, unmodified: 002ef550.c
// RVA 0x2EF550  EA 0x1E5DCEEF550  size 92
// name sub_1E5DCEEF550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEEF550(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // rbx

  for ( i = a1; i != a2; i += 160 )
  {
    sub_1E5DCEF12C0(a3, i);
    a3 += 20;
  }
  sub_1E5DCC3BF40(a3, a3);
  return a3;
}


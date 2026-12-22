// RVA 0x490ca0  size 140 B  kind function
// class -
// symbol sub_1E5DD090CA0  category unclassified
// body is Hex-Rays output, unmodified: 00490ca0.c
// RVA 0x490CA0  EA 0x1E5DD090CA0  size 140
// name sub_1E5DD090CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD090CA0(__int64 *a1, __int64 a2, unsigned int *a3, _QWORD *a4)
{
  __int64 v7; // rax

  if ( !*a1 )
  {
    v7 = sub_1E5DD087470(28352, a2);
    *a1 = v7;
    if ( !v7 )
      return 5;
    a1[1] = (__int64)sub_1E5DD08C8F0;
    a1[2] = (__int64)sub_1E5DD090390;
    a1[3] = (__int64)sub_1E5DD090C90;
  }
  *a4 = *a3;
  a4[1] = *((_QWORD *)a3 + 1);
  a4[2] = a3[4];
  return 0;
}


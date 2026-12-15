// RVA 0x104700  size 120 B  kind function
// class -
// symbol sub_1E5DCD04700  category unclassified
// body is Hex-Rays output, unmodified: 00104700.c
// RVA 0x104700  EA 0x1E5DCD04700  size 120
// name sub_1E5DCD04700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD04700(_QWORD *a1, _QWORD *a2)
{
  if ( a2[4] )
  {
    a1[3] = a2[3];
    a1[5] = a2[5];
    a2[3] = 0;
    a2[5] = 0;
    (*(void (**)(void))(a1[3] + 16LL))();
    a2[4] = 0;
  }
  else
  {
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
  }
  a1[6] = a2[6];
  a2[6] = off_1E5DD266DF0;
  return a1;
}


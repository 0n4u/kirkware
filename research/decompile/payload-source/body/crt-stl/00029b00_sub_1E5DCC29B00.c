// RVA 0x29b00  size 122 B  kind function
// class -
// symbol sub_1E5DCC29B00  category crt-stl
// body is Hex-Rays output, unmodified: 00029b00.c
// RVA 0x29B00  EA 0x1E5DCC29B00  size 122
// name sub_1E5DCC29B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC29B00(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v4 = (char *)operator_new(a2);
    *a1 = v4;
    v5 = v4;
    a1[2] = &v4[a2];
    memset(v4, 0, a2);
    a1[1] = &v5[a2];
  }
  return a1;
}


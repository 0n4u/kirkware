// RVA 0x103ff0  size 179 B  kind function
// class -
// symbol sub_1E5DCD03FF0  category unclassified
// body is Hex-Rays output, unmodified: 00103ff0.c
// RVA 0x103FF0  EA 0x1E5DCD03FF0  size 179
// name sub_1E5DCD03FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD03FF0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx

  v4 = *a1;
  result = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - v4) >> 3);
  if ( a2 > result )
  {
    if ( a2 > 0x492492492492492LL )
      sub_1E5DCC21F50();
    v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - v4) >> 3);
    v7 = operator_new(56 * a2);
    sub_1E5DCD0B3D0(*a1, a1[1], v7, a1, a1, v7, a2);
    return sub_1E5DCD0E030(a1, v7, v6, a2);
  }
  return result;
}


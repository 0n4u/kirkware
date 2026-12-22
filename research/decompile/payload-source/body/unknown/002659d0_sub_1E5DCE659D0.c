// RVA 0x2659d0  size 148 B  kind function
// class -
// symbol sub_1E5DCE659D0  category unknown
// body is Hex-Rays output, unmodified: 002659d0.c
// RVA 0x2659D0  EA 0x1E5DCE659D0  size 148
// name sub_1E5DCE659D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE659D0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *v6; // rbx

  v4 = *a1;
  if ( a2 > (a1[2] - v4) >> 5 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = (a1[1] - v4) >> 5;
    v6 = (_OWORD *)operator_new(32 * a2);
    sub_1E5DCC2AE10(*a1, a1[1], v6);
    sub_1E5DCC2AFE0(a1, (__int64)v6, v5, a2);
  }
}


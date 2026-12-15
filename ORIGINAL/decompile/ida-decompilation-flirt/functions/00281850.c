// RVA 0x281850  EA 0x1E5DCE81850  size 248
// name sub_1E5DCE81850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE81850(_QWORD *a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 i; // rbp

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v2 = ((_QWORD)xmmword_1E5DD76E4B0 - *((_QWORD *)&xmmword_1E5DD76E4A0 + 1)) / 136LL;
  if ( v2 )
  {
    if ( v2 > 0x1E1E1E1E1E1E1E1LL )
      unknown_libname_69();
    v3 = 17 * v2;
    v4 = sub_1E5DCC108E0(136 * v2);
    *a1 = v4;
    a1[1] = v4;
    a1[2] = &v4[v3];
    v5 = *((_QWORD *)&xmmword_1E5DD76E4A0 + 1);
    for ( i = xmmword_1E5DD76E4B0; v5 != i; v5 += 136 )
    {
      sub_1E5DCE7F530((__int64)v4, v5);
      v4 += 17;
    }
    a1[1] = v4;
  }
  return a1;
}


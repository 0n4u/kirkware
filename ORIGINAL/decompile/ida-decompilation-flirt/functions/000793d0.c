// RVA 0x793D0  EA 0x1E5DCC793D0  size 191
// name sub_1E5DCC793D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC793D0(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  __int64 i; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = (a2[1] - *a2) >> 5;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v5 = 4 * v4;
    v6 = sub_1E5DCC108E0(v5 * 8);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[v5];
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 32 )
    {
      sub_1E5DCC0F400((__int64)v6, i);
      v6 += 4;
    }
    a1[1] = v6;
  }
  return a1;
}


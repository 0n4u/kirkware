// RVA 0x1025B0  EA 0x1E5DCD025B0  size 225
// name sub_1E5DCD025B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD025B0(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  __int64 i; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = (a2[1] - *a2) >> 6;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v5 = v4 << 6;
    v6 = sub_1E5DCC108E0(v5);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = (char *)v6 + v5;
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 64 )
    {
      sub_1E5DCC0F400((__int64)v6, i);
      sub_1E5DCC0F400((__int64)(v6 + 4), i + 32);
      v6 += 8;
    }
    a1[1] = v6;
  }
  return a1;
}


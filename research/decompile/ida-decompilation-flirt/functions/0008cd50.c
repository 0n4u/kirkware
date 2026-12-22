// RVA 0x8CD50  EA 0x1E5DCC8CD50  size 142
// name sub_1E5DCC8CD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8CD50(_QWORD *a1, _BYTE *a2, _BYTE *a3)
{
  size_t v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rdi

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v5 = a3 - a2;
  if ( a3 != a2 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v6 = sub_1E5DCC108E0(a3 - a2);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = (char *)v6 + v5;
    memcpy(v6, a2, v5);
    a1[1] = (char *)v7 + v5;
  }
  return a1;
}


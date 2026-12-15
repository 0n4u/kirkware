// RVA 0x2A060  EA 0x1E5DCC2A060  size 42
// name sub_1E5DCC2A060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2A060(_QWORD *a1, _QWORD *a2)
{
  size_t v3; // r8

  if ( a1 != a2 )
  {
    v3 = a2[2];
    if ( a2[3] > 0xFu )
      a2 = (_QWORD *)*a2;
    sub_1E5DCC2A700(a1, a2, v3);
  }
  return a1;
}


// RVA 0x52060  size 120 B  kind function
// class -
// symbol sub_1E5DCC52060  category unclassified
// body is Hex-Rays output, unmodified: 00052060.c
// RVA 0x52060  EA 0x1E5DCC52060  size 120
// name sub_1E5DCC52060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC52060(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  void *v5; // rcx

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_1E5DCC525A0(v3 + 3);
      v5 = (void *)v3[3];
      v3[3] = 0;
      operator_delete(v5);
      result = (_QWORD *)operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}


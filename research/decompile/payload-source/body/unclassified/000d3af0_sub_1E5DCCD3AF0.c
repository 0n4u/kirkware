// RVA 0xd3af0  size 93 B  kind function
// class -
// symbol sub_1E5DCCD3AF0  category unclassified
// body is Hex-Rays output, unmodified: 000d3af0.c
// RVA 0xD3AF0  EA 0x1E5DCCD3AF0  size 93
// name sub_1E5DCCD3AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD3AF0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_1E5DCC0E9C0((__int64)(v3 + 6));
      std::string::_Tidy_deallocate((__int64)(v3 + 2));
      result = (_QWORD *)operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}


// RVA 0x10b5a0  size 102 B  kind function
// class -
// symbol sub_1E5DCD0B5A0  category unclassified
// body is Hex-Rays output, unmodified: 0010b5a0.c
// RVA 0x10B5A0  EA 0x1E5DCD0B5A0  size 102
// name sub_1E5DCD0B5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0B5A0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  LPVOID *v3; // rbx
  LPVOID *v4; // rsi

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(LPVOID **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (LPVOID *)*v3;
      sub_1E5DCC0E9C0((__int64)(v3 + 9));
      sub_1E5DCC0EC00(v3 + 7);
      std::string::_Tidy_deallocate((__int64)(v3 + 2));
      result = (_QWORD *)operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}


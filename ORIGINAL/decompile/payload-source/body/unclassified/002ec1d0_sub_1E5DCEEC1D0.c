// RVA 0x2ec1d0  size 111 B  kind function
// class -
// symbol sub_1E5DCEEC1D0  category unclassified
// body is Hex-Rays output, unmodified: 002ec1d0.c
// RVA 0x2EC1D0  EA 0x1E5DCEEC1D0  size 111
// name sub_1E5DCEEC1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEEC1D0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::string::_Tidy_deallocate((__int64)(v3 + 15));
      std::string::_Tidy_deallocate((__int64)(v3 + 11));
      std::string::_Tidy_deallocate((__int64)(v3 + 7));
      std::string::_Tidy_deallocate((__int64)(v3 + 3));
      result = (_QWORD *)operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}


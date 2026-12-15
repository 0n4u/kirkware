// RVA 0x12cff0  size 142 B  kind function
// class -
// symbol sub_1E5DCD2CFF0  category unknown
// body is Hex-Rays output, unmodified: 0012cff0.c
// RVA 0x12CFF0  EA 0x1E5DCD2CFF0  size 142
// name sub_1E5DCD2CFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD2CFF0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // r14
  _QWORD *v4; // rsi

  result = *(_QWORD **)(a2 + 8);
  *result = 0;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::string::_Tidy_deallocate((__int64)(v3 + 18));
      std::string::_Tidy_deallocate((__int64)(v3 + 14));
      std::string::_Tidy_deallocate((__int64)(v3 + 10));
      std::string::_Tidy_deallocate((__int64)(v3 + 6));
      std::string::_Tidy_deallocate((__int64)(v3 + 2));
      result = (_QWORD *)operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}


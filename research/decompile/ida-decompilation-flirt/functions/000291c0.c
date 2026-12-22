// RVA 0x291C0  EA 0x1E5DCC291C0  size 142
// name sub_1E5DCC291C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC291C0(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  int v5; // eax
  _QWORD *v6; // rbp
  _QWORD *i; // rsi

  v2 = a1 + 11;
  __ExceptionPtrDestroy(a1 + 11);
  if ( v5 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)v2 + 19) == 0x7FFFFFFF )
  {
    *((_DWORD *)v2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v6 = (_QWORD *)a1[9];
  for ( i = (_QWORD *)a1[8]; i != v6; i += 5 )
  {
    if ( *i == a2 )
      break;
  }
  Mtx_unlock((_Mtx_t)v2);
  return i != v6;
}


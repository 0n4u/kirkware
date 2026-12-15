// RVA 0x29250  EA 0x1E5DCC29250  size 186
// name sub_1E5DCC29250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29250(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rdx
  _QWORD *v9; // rax

  v6 = a1 + 11;
  __ExceptionPtrDestroy(a1 + 11);
  if ( v7 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)v6 + 19) == 0x7FFFFFFF )
  {
    *((_DWORD *)v6 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v8 = (_QWORD *)a1[8];
  v9 = (_QWORD *)a1[9];
  if ( v8 == v9 )
  {
LABEL_6:
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)a2 = 0;
  }
  else
  {
    while ( *v8 != a3 )
    {
      v8 += 5;
      if ( v8 == v9 )
        goto LABEL_6;
    }
    sub_1E5DCC0F400(a2, (__int64)(v8 + 1));
  }
  Mtx_unlock((_Mtx_t)v6);
  return a2;
}


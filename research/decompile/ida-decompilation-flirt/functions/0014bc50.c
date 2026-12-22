// RVA 0x14BC50  EA 0x1E5DCD4BC50  size 372
// name sub_1E5DCD4BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD4BC50(__int64 a1)
{
  int v2; // eax
  _BYTE *v3; // rbx
  signed __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r14
  const void *v9; // rdx
  _QWORD *v10; // rcx
  char *v11; // r8

  __ExceptionPtrDestroy(&unk_1E5DD2FA230);
  if ( v2 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA27C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA27C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v3 = xmmword_1E5DD76B518;
  if ( xmmword_1E5DD76B518 == *(&xmmword_1E5DD76B518 + 1) )
  {
    v4 = ((_BYTE *)xmmword_1E5DD76B518 - (_BYTE *)qword_1E5DD76B510) >> 3;
    if ( v4 == 0x1FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v5 = ((_BYTE *)*(&xmmword_1E5DD76B518 + 1) - (_BYTE *)qword_1E5DD76B510) >> 3;
    v6 = v5 >> 1;
    if ( v5 <= 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) )
    {
      v7 = v4 + 1;
      if ( v6 + v5 >= v4 + 1 )
        v7 = v6 + v5;
      if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v7 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v8 = sub_1E5DCC108E0(8 * v7);
    v8[v4] = a1;
    v9 = qword_1E5DD76B510;
    v10 = v8;
    if ( v3 == xmmword_1E5DD76B518 )
    {
      v11 = (char *)((_BYTE *)xmmword_1E5DD76B518 - (_BYTE *)qword_1E5DD76B510);
    }
    else
    {
      memcpy(v8, qword_1E5DD76B510, v3 - (_BYTE *)qword_1E5DD76B510);
      v11 = (char *)((_BYTE *)xmmword_1E5DD76B518 - v3);
      v10 = &v8[v4 + 1];
      v9 = v3;
    }
    memcpy(v10, v9, (size_t)v11);
    sub_1E5DCC50890((__int64)&qword_1E5DD76B510, (__int64)v8, v4 + 1, v7);
  }
  else
  {
    *(_QWORD *)xmmword_1E5DD76B518 = a1;
    xmmword_1E5DD76B518 = (char *)xmmword_1E5DD76B518 + 8;
  }
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2FA230);
}


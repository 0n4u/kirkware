// RVA 0x14C2D0  EA 0x1E5DCD4C2D0  size 366
// name sub_1E5DCD4C2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4C2D0(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  char *v4; // rdi
  __int64 traits; // rax
  char *v6; // rax
  char *v7; // rbp
  signed __int64 v8; // rbx
  int v9; // eax
  char *v10; // rdi
  __int64 v11; // rax
  char *v12; // rax
  char *v13; // rbp
  signed __int64 v14; // rbx

  v2 = *(_QWORD **)(a1 + 8);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
    sub_1E5DCD4DB00(a1, i[2]);
  v4 = (char *)xmmword_1E5DD76B530;
  traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
             qword_1E5DD76B528,
             xmmword_1E5DD76B530,
             a1);
  if ( (char *)traits != v4 )
  {
    v6 = (char *)_std_remove_8(traits, v4, a1);
    v7 = v6;
    if ( v6 != v4 )
    {
      v8 = (_BYTE *)xmmword_1E5DD76B530 - v4;
      memcpy(v6, v4, (_BYTE *)xmmword_1E5DD76B530 - v4);
      xmmword_1E5DD76B530 = &v7[v8];
    }
  }
  __ExceptionPtrDestroy(&unk_1E5DD2FA230);
  if ( v9 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA27C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA27C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v10 = (char *)xmmword_1E5DD76B518;
  v11 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
          qword_1E5DD76B510,
          xmmword_1E5DD76B518,
          a1);
  if ( (char *)v11 != v10 )
  {
    v12 = (char *)_std_remove_8(v11, v10, a1);
    v13 = v12;
    if ( v12 != v10 )
    {
      v14 = (_BYTE *)xmmword_1E5DD76B518 - v10;
      memcpy(v12, v10, (_BYTE *)xmmword_1E5DD76B518 - v10);
      xmmword_1E5DD76B518 = &v13[v14];
    }
  }
  Mtx_unlock((_Mtx_t)&unk_1E5DD2FA230);
  sub_1E5DCC0E9C0(a1 + 24);
  return sub_1E5DCD4E930(a1 + 8);
}


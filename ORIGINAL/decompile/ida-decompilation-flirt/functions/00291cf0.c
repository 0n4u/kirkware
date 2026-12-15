// RVA 0x291CF0  EA 0x1E5DCE91CF0  size 825
// name sub_1E5DCE91CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE91CF0()
{
  int v0; // eax
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  unsigned __int8 *v5; // rbx
  __int64 v6; // rax
  unsigned __int8 **v7; // rcx
  unsigned __int8 *i; // rax
  unsigned __int8 *j; // rcx
  _QWORD *v10; // rbx
  void *v11; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  void *v14; // rcx
  _BYTE *v15; // rcx
  _QWORD **v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rbx
  _BYTE v20[16]; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+40h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  _QWORD *v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  __int64 v27; // [rsp+78h] [rbp-8h]
  __int64 v28; // [rsp+A0h] [rbp+20h] BYREF
  void *v29; // [rsp+A8h] [rbp+28h]

  v29 = &unk_1E5DD2FA9F0;
  __ExceptionPtrDestroy(&unk_1E5DD2FA9F0);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  sub_1E5DCC57130((__int64)&v28);
  v23 = 0;
  v1 = operator new(0x18u);
  *v1 = v1;
  v1[1] = v1;
  lpMem = v1;
  v26 = 7;
  v27 = 8;
  v21 = 1065353216;
  v2 = operator new(0x80u);
  v24 = v2;
  v3 = v2 + 16;
  *(_QWORD *)&v25 = v2 + 16;
  *((_QWORD *)&v25 + 1) = v2 + 16;
  do
    *v2++ = v1;
  while ( v2 != v3 );
  v4 = qword_1E5DD769DB0;
  v5 = *(unsigned __int8 **)qword_1E5DD769DB0;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769DB0 + 25LL) )
  {
    do
    {
      if ( *((_QWORD *)v5 + 5) )
      {
        sub_1E5DCC37F40((__int64)&v21, (__int64)v20, v5 + 40);
        if ( v20[8] )
        {
          v6 = *((_QWORD *)v5 + 5);
          v28 = v6;
          if ( v6 )
          {
            if ( (_QWORD)xmmword_1E5DD76B800 == *((_QWORD *)&xmmword_1E5DD76B800 + 1) )
            {
              sub_1E5DCC20BC0(&qword_1E5DD76B7F8, (_BYTE *)xmmword_1E5DD76B800, &v28);
            }
            else
            {
              *(_QWORD *)xmmword_1E5DD76B800 = v6;
              *(_QWORD *)&xmmword_1E5DD76B800 = xmmword_1E5DD76B800 + 8;
            }
          }
        }
      }
      v7 = *((unsigned __int8 ***)v5 + 2);
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = *((unsigned __int8 **)v5 + 1); !i[25]; i = *((unsigned __int8 **)i + 1) )
        {
          if ( v5 != *((unsigned __int8 **)i + 2) )
            break;
          v5 = i;
        }
        v5 = i;
      }
      else
      {
        v5 = *((unsigned __int8 **)v5 + 2);
        for ( j = *v7; !j[25]; j = *(unsigned __int8 **)j )
          v5 = j;
      }
    }
    while ( !v5[25] );
    v4 = qword_1E5DD769DB0;
  }
  v10 = (_QWORD *)v4[1];
  while ( !*((_BYTE *)v10 + 25) )
  {
    sub_1E5DCC63080((__int64)&qword_1E5DD769DB0, (__int64)&qword_1E5DD769DB0, v10[2]);
    v11 = v10;
    v10 = (_QWORD *)*v10;
    j_j_j__free_base(v11);
  }
  v4[1] = v4;
  *v4 = v4;
  v4[2] = v4;
  qword_1E5DD769DB8 = 0;
  v12 = qword_1E5DD769DA0;
  v13 = *((_QWORD **)qword_1E5DD769DA0 + 1);
  while ( !*((_BYTE *)v13 + 25) )
  {
    sub_1E5DCC63080((__int64)&qword_1E5DD769DA0, (__int64)&qword_1E5DD769DA0, v13[2]);
    v14 = v13;
    v13 = (_QWORD *)*v13;
    j_j_j__free_base(v14);
  }
  v12[1] = v12;
  *v12 = v12;
  v12[2] = v12;
  qword_1E5DD769DA8 = 0;
  v15 = v24;
  if ( v24 )
  {
    if ( ((*((_QWORD *)&v25 + 1) - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v15 = (_BYTE *)*(v24 - 1);
      if ( (unsigned __int64)((char *)v24 - v15 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
    v24 = nullptr;
    v25 = 0;
  }
  v16 = (_QWORD **)lpMem;
  **((_QWORD **)lpMem + 1) = 0;
  v17 = *v16;
  if ( v17 )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      j_j_j__free_base(v17);
      v17 = v18;
    }
    while ( v18 );
  }
  j_j_j__free_base(lpMem);
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2FA9F0);
}


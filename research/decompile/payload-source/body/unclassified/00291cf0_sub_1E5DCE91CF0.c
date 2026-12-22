// RVA 0x291cf0  size 825 B  kind function
// class -
// symbol sub_1E5DCE91CF0  category unclassified
// body is Hex-Rays output, unmodified: 00291cf0.c
// RVA 0x291CF0  EA 0x1E5DCE91CF0  size 825
// name sub_1E5DCE91CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE91CF0()
{
  _QWORD *v0; // rdi
  _QWORD *v1; // rbx
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  unsigned __int8 *v4; // rbx
  __int64 v5; // rax
  unsigned __int8 **v6; // rcx
  unsigned __int8 *i; // rax
  unsigned __int8 *j; // rcx
  _QWORD *v9; // rbx
  void *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  void *v13; // rcx
  _BYTE *v14; // rcx
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  _BYTE v19[16]; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+40h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-38h]
  __int64 v22; // [rsp+50h] [rbp-30h]
  _QWORD *v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+70h] [rbp-10h]
  __int64 v26; // [rsp+78h] [rbp-8h]
  __int64 v27; // [rsp+A0h] [rbp+20h] BYREF
  void *v28; // [rsp+A8h] [rbp+28h]

  v28 = &unk_1E5DD2FA9F0;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA9F0) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DCC57130((__int64)&v27);
  v22 = 0;
  v0 = (_QWORD *)sub_1E5DD09BEE4(24);
  *v0 = v0;
  v0[1] = v0;
  lpMem = v0;
  v25 = 7;
  v26 = 8;
  v20 = 1065353216;
  v1 = (_QWORD *)sub_1E5DD09BEE4(128);
  v23 = v1;
  v2 = v1 + 16;
  *(_QWORD *)&v24 = v1 + 16;
  *((_QWORD *)&v24 + 1) = v1 + 16;
  do
    *v1++ = v0;
  while ( v1 != v2 );
  v3 = qword_1E5DD769DB0;
  v4 = *(unsigned __int8 **)qword_1E5DD769DB0;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769DB0 + 25LL) )
  {
    do
    {
      if ( *((_QWORD *)v4 + 5) )
      {
        sub_1E5DCC37F40((__int64)&v20, (__int64)v19, v4 + 40);
        if ( v19[8] )
        {
          v5 = *((_QWORD *)v4 + 5);
          v27 = v5;
          if ( v5 )
          {
            if ( (_QWORD)xmmword_1E5DD76B800 == *((_QWORD *)&xmmword_1E5DD76B800 + 1) )
            {
              sub_1E5DCC20BC0(&qword_1E5DD76B7F8, (_BYTE *)xmmword_1E5DD76B800, &v27);
            }
            else
            {
              *(_QWORD *)xmmword_1E5DD76B800 = v5;
              *(_QWORD *)&xmmword_1E5DD76B800 = xmmword_1E5DD76B800 + 8;
            }
          }
        }
      }
      v6 = *((unsigned __int8 ***)v4 + 2);
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = *((unsigned __int8 **)v4 + 1); !i[25]; i = *((unsigned __int8 **)i + 1) )
        {
          if ( v4 != *((unsigned __int8 **)i + 2) )
            break;
          v4 = i;
        }
        v4 = i;
      }
      else
      {
        v4 = *((unsigned __int8 **)v4 + 2);
        for ( j = *v6; !j[25]; j = *(unsigned __int8 **)j )
          v4 = j;
      }
    }
    while ( !v4[25] );
    v3 = qword_1E5DD769DB0;
  }
  v9 = (_QWORD *)v3[1];
  while ( !*((_BYTE *)v9 + 25) )
  {
    sub_1E5DCC63080((__int64)&qword_1E5DD769DB0, (__int64)&qword_1E5DD769DB0, v9[2]);
    v10 = v9;
    v9 = (_QWORD *)*v9;
    operator_delete(v10);
  }
  v3[1] = v3;
  *v3 = v3;
  v3[2] = v3;
  qword_1E5DD769DB8 = 0;
  v11 = qword_1E5DD769DA0;
  v12 = *((_QWORD **)qword_1E5DD769DA0 + 1);
  while ( !*((_BYTE *)v12 + 25) )
  {
    sub_1E5DCC63080((__int64)&qword_1E5DD769DA0, (__int64)&qword_1E5DD769DA0, v12[2]);
    v13 = v12;
    v12 = (_QWORD *)*v12;
    operator_delete(v13);
  }
  v11[1] = v11;
  *v11 = v11;
  v11[2] = v11;
  qword_1E5DD769DA8 = 0;
  v14 = v23;
  if ( v23 )
  {
    if ( ((*((_QWORD *)&v24 + 1) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v14 = (_BYTE *)*(v23 - 1);
      if ( (unsigned __int64)((char *)v23 - v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
    v23 = nullptr;
    v24 = 0;
  }
  v15 = (_QWORD **)lpMem;
  **((_QWORD **)lpMem + 1) = 0;
  v16 = *v15;
  if ( v16 )
  {
    do
    {
      v17 = (_QWORD *)*v16;
      operator_delete(v16);
      v16 = v17;
    }
    while ( v17 );
  }
  operator_delete(lpMem);
  return sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
}


// RVA 0x14c2d0  size 366 B  kind function
// class -
// symbol sub_1E5DCD4C2D0  category unclassified
// body is Hex-Rays output, unmodified: 0014c2d0.c
// RVA 0x14C2D0  EA 0x1E5DCD4C2D0  size 366
// name sub_1E5DCD4C2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4C2D0(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  char *v4; // rdi
  __int64 trivial_8; // rax
  char *v6; // rax
  char *v7; // rbp
  __int64 v8; // rbx
  char *v9; // rdi
  __int64 v10; // rax
  char *v11; // rax
  char *v12; // rbp
  __int64 v13; // rbx

  v2 = *(_QWORD **)(a1 + 8);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
    sub_1E5DCD4DB00(a1, i[2]);
  v4 = (char *)xmmword_1E5DD76B530;
  trivial_8 = _std_find_trivial_8(qword_1E5DD76B528, xmmword_1E5DD76B530, a1);
  if ( (char *)trivial_8 != v4 )
  {
    v6 = (char *)sub_1E5DD09F9B0(trivial_8, v4, a1);
    v7 = v6;
    if ( v6 != v4 )
    {
      v8 = xmmword_1E5DD76B530 - (_QWORD)v4;
      memmove(v6, v4, xmmword_1E5DD76B530 - (_QWORD)v4);
      *(_QWORD *)&xmmword_1E5DD76B530 = &v7[v8];
    }
  }
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA230) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA27C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA27C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v9 = (char *)xmmword_1E5DD76B518;
  v10 = _std_find_trivial_8(qword_1E5DD76B510, xmmword_1E5DD76B518, a1);
  if ( (char *)v10 != v9 )
  {
    v11 = (char *)sub_1E5DD09F9B0(v10, v9, a1);
    v12 = v11;
    if ( v11 != v9 )
    {
      v13 = xmmword_1E5DD76B518 - (_QWORD)v9;
      memmove(v11, v9, xmmword_1E5DD76B518 - (_QWORD)v9);
      *(_QWORD *)&xmmword_1E5DD76B518 = &v12[v13];
    }
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA230);
  sub_1E5DCC0E9C0(a1 + 24);
  return sub_1E5DCD4E930(a1 + 8);
}


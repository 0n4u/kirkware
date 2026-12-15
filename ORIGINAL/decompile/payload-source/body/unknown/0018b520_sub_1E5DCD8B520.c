// RVA 0x18b520  size 443 B  kind function
// class -
// symbol sub_1E5DCD8B520  category unknown
// body is Hex-Rays output, unmodified: 0018b520.c
// RVA 0x18B520  EA 0x1E5DCD8B520  size 443
// name sub_1E5DCD8B520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD8B520(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  _QWORD *v14; // r14
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 *v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  _QWORD *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v5 = (a2 - (__int64)xmmword_1E5DD76B550) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B550 + 1) - xmmword_1E5DD76B550) >> 3);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((qword_1E5DD76B560 - (__int64)xmmword_1E5DD76B550) >> 3);
  v8 = v6 + 1;
  v9 = v7 >> 1;
  if ( v7 <= 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 - 0x5555555555555555LL * ((qword_1E5DD76B560 - (__int64)xmmword_1E5DD76B550) >> 3) >= v8 )
      v10 = v9 - 0x5555555555555555LL * ((qword_1E5DD76B560 - (__int64)xmmword_1E5DD76B550) >> 3);
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v7, v9);
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  v11 = operator_new(24 * v10);
  v12 = a3[2];
  v22 = v10;
  a3[2] = 0;
  v13 = v11;
  v14 = (_QWORD *)(v11 + 24 * v5);
  v15 = (_QWORD *)v11;
  v16 = a3[1];
  a3[1] = 0;
  v21 = &xmmword_1E5DD76B550;
  v17 = *a3;
  *a3 = 0;
  *v14 = v17;
  v14[1] = v16;
  v14[2] = v12;
  v18 = *((_QWORD *)&xmmword_1E5DD76B550 + 1);
  v19 = xmmword_1E5DD76B550;
  v24 = v14 + 3;
  v23 = v14;
  if ( a2 != *((_QWORD *)&xmmword_1E5DD76B550 + 1) )
  {
    sub_1E5DCD8BAE0(xmmword_1E5DD76B550, a2, v15);
    v18 = *((_QWORD *)&xmmword_1E5DD76B550 + 1);
    v15 = v14 + 3;
    v19 = a2;
    v23 = (_QWORD *)v13;
  }
  sub_1E5DCD8BAE0(v19, v18, v15);
  sub_1E5DCD8BDF0(&xmmword_1E5DD76B550, v13, v8, v10, v21, 0, v22, v23, v24);
  sub_1E5DCD8BD50(&v21);
  return v14;
}


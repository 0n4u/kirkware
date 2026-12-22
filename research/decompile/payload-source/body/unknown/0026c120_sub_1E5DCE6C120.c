// RVA 0x26c120  size 960 B  kind function
// class -
// symbol sub_1E5DCE6C120  category unknown
// body is Hex-Rays output, unmodified: 0026c120.c
// RVA 0x26C120  EA 0x1E5DCE6C120  size 960
// name sub_1E5DCE6C120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE6C120(unsigned __int64 *a1, _QWORD *a2, __int64 a3, unsigned __int64 a4, __int128 *a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v7; // r9
  __int64 v8; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // r8
  bool v12; // r13
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 v17; // r12
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int128 v22; // xmm0
  char v23; // r14
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 i; // rdi
  __int64 v27; // r9
  __int64 v28; // r10
  __int128 *v29; // r8
  __int128 v30; // xmm0
  _BYTE *v31; // rcx
  unsigned __int64 v32; // rsi
  _BYTE *v33; // rcx
  __int64 v34; // rax
  _BYTE *v35; // rbx
  __int128 v37; // [rsp+38h] [rbp-50h]
  unsigned __int64 v38; // [rsp+90h] [rbp+8h]
  unsigned __int64 v40; // [rsp+A0h] [rbp+18h]

  v5 = a1[1];
  v7 = (_QWORD *)*a1;
  v8 = a3 - *a1;
  v40 = *a1;
  v10 = a3;
  v11 = a1[2];
  v38 = 0xAAAAAAAAAAAAAAABuLL * (v8 >> 3);
  if ( a4 == 1 )
  {
    v12 = v10 == v5;
  }
  else
  {
    v12 = 0;
    if ( !a4 )
      goto LABEL_39;
  }
  if ( a4 <= (__int64)(a1[2] - v5) / 24 )
  {
    v22 = *a5;
    if ( v12 )
    {
      *(_OWORD *)v5 = v22;
      *(_BYTE *)(v5 + 16) = *((_BYTE *)a5 + 16);
      a1[1] += 24LL;
    }
    else
    {
      v23 = *((_BYTE *)a5 + 16);
      v24 = a1[1];
      v25 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 - v10) >> 3);
      v37 = *a5;
      if ( a4 <= v25 )
      {
        v32 = v5 - 24 * a4;
        a1[1] = sub_1E5DCE6CBB0(v32, v5, v5);
        if ( v32 != v10 )
        {
          v33 = (_BYTE *)(v5 + 16);
          do
          {
            v34 = *(_QWORD *)(v32 - 24);
            v33 -= 24;
            v32 -= 24LL;
            *((_QWORD *)v33 - 2) = v34;
            *((_QWORD *)v33 - 1) = *(_QWORD *)&v33[-8LL - 24 * a4];
            *v33 = v33[-24 * a4];
          }
          while ( v32 != v10 );
        }
        v35 = (_BYTE *)(v10 + 16);
        do
        {
          *((_OWORD *)v35 - 1) = v37;
          *v35 = v23;
          v35 += 24;
          --a4;
        }
        while ( a4 );
      }
      else
      {
        for ( i = a4 - v25; i; --i )
        {
          *(_OWORD *)v24 = v22;
          *(_BYTE *)(v24 + 16) = v23;
          v24 += 24LL;
        }
        a1[1] = v24;
        if ( v10 != v5 )
        {
          v27 = v10 - v24;
          v28 = v24 - v10 + 16;
          v29 = (__int128 *)v10;
          do
          {
            v30 = *v29;
            v31 = (char *)v29 + v28;
            v29 = (__int128 *)((char *)v29 + 24);
            *(_OWORD *)v24 = v30;
            v24 += 24LL;
            *v31 = v31[v27];
          }
          while ( v29 != (__int128 *)v5 );
          a1[1] = v24;
          do
          {
            *(_OWORD *)v10 = v37;
            *(_BYTE *)(v10 + 16) = v23;
            v10 += 24;
          }
          while ( v10 != v5 );
        }
      }
    }
  }
  else
  {
    v13 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 - (_QWORD)v7) >> 3);
    if ( a4 > 0xAAAAAAAAAAAAAAALL - v13 )
      sub_1E5DCC21F50();
    v14 = v13 + a4;
    v15 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 - (_QWORD)v7) >> 3);
    if ( v15 <= 0xAAAAAAAAAAAAAAALL - (v15 >> 1) )
    {
      v16 = v13 + a4;
      if ( (v15 >> 1) + v15 >= v14 )
        v16 = (v15 >> 1) + v15;
      if ( v16 > 0xAAAAAAAAAAAAAAALL )
        sub_1E5DCC05B10(v16, 0xAAAAAAAAAAAAAAALL);
    }
    else
    {
      v16 = 0xAAAAAAAAAAAAAAALL;
    }
    v17 = 24 * v16;
    v18 = operator_new(24 * v16);
    v19 = a4;
    v20 = v18 + 24 * v38;
    do
    {
      v20 += 24LL;
      *(_OWORD *)(v20 - 24) = *a5;
      *(_BYTE *)(v20 - 8) = *((_BYTE *)a5 + 16);
      --v19;
    }
    while ( v19 );
    if ( v12 )
    {
      sub_1E5DCE6CBB0(v40, v5, v18);
    }
    else
    {
      sub_1E5DCE6CBB0(v40, v10, v18);
      sub_1E5DCE6CBB0(v10, v5, v18 + 24 * (a4 + v38));
    }
    v21 = (_QWORD *)*a1;
    if ( *a1 )
    {
      if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v21) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v21 = (_QWORD *)*(v21 - 1);
      }
      operator_delete(v21);
    }
    *a1 = v18;
    a1[1] = v18 + 24 * v14;
    a1[2] = v17 + v18;
  }
LABEL_39:
  *a2 = *a1 + 24 * v38;
  return a2;
}


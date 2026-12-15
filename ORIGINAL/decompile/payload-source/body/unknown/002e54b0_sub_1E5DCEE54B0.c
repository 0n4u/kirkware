// RVA 0x2e54b0  size 788 B  kind function
// class -
// symbol sub_1E5DCEE54B0  category unknown
// body is Hex-Rays output, unmodified: 002e54b0.c
// RVA 0x2E54B0  EA 0x1E5DCEE54B0  size 788
// name sub_1E5DCEE54B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE54B0(__int64 **a1, __int64 *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 **v7; // r15
  __int64 *v8; // rsi
  __int64 *v9; // r14
  __int64 *v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r13
  _QWORD *v15; // r15
  _QWORD *v16; // rsi
  _QWORD *v17; // r8
  __int64 *v18; // rcx
  __int64 v19; // r13
  __int64 *v20; // rsi
  __int64 *j; // rsi
  __int64 *i; // rsi
  __int64 *v23; // [rsp+20h] [rbp-78h]
  __int64 **v24; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-58h]
  unsigned __int64 v26; // [rsp+48h] [rbp-50h]
  _QWORD *v27; // [rsp+50h] [rbp-48h]
  _QWORD *v28; // [rsp+58h] [rbp-40h]
  _QWORD *v30; // [rsp+A8h] [rbp+10h]
  __int64 v31; // [rsp+B8h] [rbp+20h]

  v7 = a1;
  v8 = *a1;
  v23 = *a1;
  v9 = a1[1];
  v10 = a1[2];
  if ( a4 )
  {
    if ( a4 <= ((char *)a1[2] - (char *)v9) / 24 )
    {
      v19 = 24 * a4;
      if ( a4 >= 0xAAAAAAAAAAAAAAABuLL * (v9 - a2) )
      {
        a1[1] = sub_1E5DCD8BAE0(a2, v9, &a2[(unsigned __int64)v19 / 8]);
        for ( i = a2; i != v9; i += 3 )
          sub_1E5DCC2A450(i);
      }
      else
      {
        v20 = &v9[v19 / 0xFFFFFFFFFFFFFFF8uLL];
        a1[1] = sub_1E5DCD8BAE0(&v9[v19 / 0xFFFFFFFFFFFFFFF8uLL], v9, v9);
        if ( &v9[v19 / 0xFFFFFFFFFFFFFFF8uLL] != a2 )
        {
          do
          {
            v20 -= 3;
            v9 -= 3;
            if ( v9 != v20 )
            {
              sub_1E5DCC2A450(v9);
              *v9 = *v20;
              v9[1] = v20[1];
              v9[2] = v20[2];
              *v20 = 0;
              v20[1] = 0;
              v20[2] = 0;
            }
          }
          while ( v20 != a2 );
          v7 = a1;
        }
        for ( j = a2; j != &a2[(unsigned __int64)v19 / 8]; j += 3 )
          sub_1E5DCC2A450(j);
      }
      sub_1E5DCEEAC80(a3, a4, a2, v7);
    }
    else
    {
      if ( a4 > 0xAAAAAAAAAAAAAAALL - 0xAAAAAAAAAAAAAAABuLL * (v9 - v8) )
        sub_1E5DCC21F50();
      v11 = a4 - 0x5555555555555555LL * (v9 - v8);
      v31 = v11;
      v12 = 0xAAAAAAAAAAAAAAABuLL * (v10 - v8);
      v13 = v12 >> 1;
      if ( v12 <= 0xAAAAAAAAAAAAAAALL - (v12 >> 1) )
      {
        v14 = a4 - 0x5555555555555555LL * (v9 - v8);
        if ( v13 + v12 >= v11 )
          v14 = v13 + v12;
        if ( v14 > 0xAAAAAAAAAAAAAAALL )
          sub_1E5DCC05B10(v11, v13);
      }
      else
      {
        v14 = 0xAAAAAAAAAAAAAAALL;
      }
      v15 = (_QWORD *)operator_new(24 * v14);
      v30 = &v15[3 * a4 + a2 - v8];
      v24 = a1;
      v25 = v15;
      v26 = v14;
      v28 = v30;
      v16 = &v15[a2 - v8];
      sub_1E5DCEEAC80(a3, a4, v16, a1);
      v27 = v16;
      if ( a4 == 1 && a2 == v9 )
      {
        v17 = v15;
        v18 = v23;
      }
      else
      {
        sub_1E5DCD8BAE0(v23, a2, v15);
        v27 = v15;
        v17 = v30;
        v18 = a2;
      }
      sub_1E5DCD8BAE0(v18, v9, v17);
      v25 = nullptr;
      sub_1E5DCD8BDF0((__int64)a1, (__int64)v15, v31, v14);
      sub_1E5DCD8BD50(&v24);
    }
  }
}


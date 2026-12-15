// RVA 0x2561f0  size 546 B  kind function
// class -
// symbol sub_1E5DCE561F0  category unknown
// body is Hex-Rays output, unmodified: 002561f0.c
// RVA 0x2561F0  EA 0x1E5DCE561F0  size 546
// name sub_1E5DCE561F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE561F0(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned __int8 v10; // si
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rax
  unsigned __int8 v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  size_t v18; // rbp
  size_t v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  char *v22; // rbx
  char *v23; // rdi
  _QWORD *v24; // rax
  __int128 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int128 v27; // [rsp+38h] [rbp-40h] BYREF
  __int128 v28; // [rsp+48h] [rbp-30h]

  v6 = a3[1];
  v7 = *a3;
  if ( *a3 != v6 )
  {
    do
    {
      std::string::_Tidy_deallocate(v7);
      v7 += 32;
    }
    while ( v7 != v6 );
    a3[1] = *a3;
  }
  if ( a2 && a2 <= a1[2] )
  {
    v25 = 0;
    v26 = 0;
    do
    {
      do
      {
        v8 = a1;
        if ( a1[3] > 0xFu )
          v8 = (_QWORD *)*a1;
        if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v8 + a2 - 1)) )
          break;
        --a2;
      }
      while ( a2 );
      if ( !a2 )
        break;
      v9 = a1;
      if ( a1[3] > 0xFu )
        v9 = (_QWORD *)*a1;
      v10 = *((_BYTE *)v9 + a2 - 1);
      if ( !(unsigned int)sub_1E5DD0CB010(v10) && v10 != 95 )
        break;
      v11 = a2;
      do
      {
        v12 = a1;
        if ( a1[3] > 0xFu )
          v12 = (_QWORD *)*a1;
        v13 = *((_BYTE *)v12 + a2 - 1);
        if ( !(unsigned int)sub_1E5DD0CB010(v13) && v13 != 95 )
          break;
        --a2;
      }
      while ( a2 );
      v27 = 0;
      v28 = 0;
      v17 = a1[2];
      if ( v17 < a2 )
        sub_1E5DCC20E30(v15, v14, v16);
      v18 = v11 - a2;
      v19 = v17 - a2;
      if ( v19 < v18 )
        v18 = v19;
      v20 = a1;
      if ( a1[3] > 0xFu )
        v20 = (_QWORD *)*a1;
      std::string::string(&v27, (char *)v20 + a2, v18);
      sub_1E5DCC384D0((__int64 *)&v25, &v27);
      if ( *((_QWORD *)&v28 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&v27, (void *)v27, *((__int64 *)&v28 + 1));
      if ( !a2 )
        break;
      while ( 1 )
      {
        v21 = a1;
        if ( a1[3] > 0xFu )
          v21 = (_QWORD *)*a1;
        if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v21 + a2 - 1)) )
          break;
        if ( !--a2 )
          goto LABEL_34;
      }
      v24 = a1;
      if ( a1[3] > 0xFu )
        v24 = (_QWORD *)*a1;
      if ( *((_BYTE *)v24 + a2 - 1) != 46 )
        break;
      --a2;
    }
    while ( a2 );
LABEL_34:
    sub_1E5DCE661E0(a3, *((_QWORD *)&v25 + 1), (__int64)(*((_QWORD *)&v25 + 1) - v25) >> 5);
    v22 = (char *)v25;
    if ( (_QWORD)v25 )
    {
      v23 = *((char **)&v25 + 1);
      if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
      {
        do
        {
          std::string::_Tidy_deallocate((__int64)v22);
          v22 += 32;
        }
        while ( v22 != v23 );
        v22 = (char *)v25;
      }
      sub_1E5DCC2AD30((__int64)&v25, v22, (v26 - (__int64)v22) >> 5);
    }
  }
}


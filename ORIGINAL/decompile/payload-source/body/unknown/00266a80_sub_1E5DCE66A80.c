// RVA 0x266a80  size 399 B  kind function
// class -
// symbol sub_1E5DCE66A80  category unknown
// body is Hex-Rays output, unmodified: 00266a80.c
// RVA 0x266A80  EA 0x1E5DCE66A80  size 399
// name sub_1E5DCE66A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE66A80(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 i; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  _OWORD *v10; // rax
  _OWORD *v11; // rdx
  __int64 v12; // r15
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1[1];
  v2 = *a1;
  v4 = (v1 - *a1) >> 5;
  if ( v4 <= 0xC8 )
  {
    if ( v4 < 0xC8 )
    {
      v7 = (a1[2] - v2) >> 5;
      if ( v7 >= 0xC8 )
      {
        v15 = 200 - v4;
        if ( 200 != v4 )
        {
          do
          {
            *(_OWORD *)v1 = 0;
            *(_QWORD *)(v1 + 16) = 0;
            *(_QWORD *)(v1 + 24) = 15;
            *(_BYTE *)v1 = 0;
            v1 += 32;
            --v15;
          }
          while ( v15 );
        }
        a1[1] = v1;
      }
      else
      {
        v8 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v9 = v7 + v8;
          if ( v7 + v8 >= 0xC8 )
          {
            if ( v9 > 0x7FFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v7, v8);
          }
          else
          {
            v9 = 200;
          }
        }
        else
        {
          v9 = 0x7FFFFFFFFFFFFFFLL;
        }
        v10 = (_OWORD *)operator_new(32 * v9);
        v16[0] = a1;
        v11 = &v10[2 * v4];
        v16[2] = v9;
        v16[3] = v11;
        v12 = (__int64)v10;
        v13 = 200 - v4;
        do
        {
          *v11 = 0;
          *((_QWORD *)v11 + 2) = 0;
          *((_QWORD *)v11 + 3) = 15;
          *(_BYTE *)v11 = 0;
          v11 += 2;
          --v13;
        }
        while ( v13 );
        v14 = *a1;
        v16[4] = v11;
        sub_1E5DCC2AE10(v14, a1[1], v10);
        v16[1] = 0;
        sub_1E5DCC2AFE0(a1, v12, 200, v9);
        sub_1E5DCC2AF40(v16);
      }
    }
  }
  else
  {
    v5 = v2 + 6400;
    for ( i = v2 + 6400; i != v1; i += 32 )
      std::string::_Tidy_deallocate(i);
    a1[1] = v5;
  }
}


// RVA 0x447430  size 411 B  kind function
// class -
// symbol sub_1E5DD047430  category unclassified
// body is Hex-Rays output, unmodified: 00447430.c
// RVA 0x447430  EA 0x1E5DD047430  size 411
// name sub_1E5DD047430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD047430(_QWORD *a1)
{
  _BYTE *v2; // rsi
  int v3; // eax
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rbp
  __int64 v10; // rdi
  int v11; // r15d
  __int64 i; // rdi

  sub_1E5DD04DE40(a1, a1[89]);
  v2 = a1 + 88;
  a1[89] = 0;
  if ( a1[90] )
  {
    v3 = 1 << (8 - *v2);
    v4 = v3;
    if ( v3 > 0 )
    {
      v5 = 0;
      do
        sub_1E5DD04DE40(a1, *(_QWORD *)(a1[90] + 8 * v5++));
      while ( v5 < v4 );
    }
    sub_1E5DD04DE40(a1, a1[90]);
    a1[90] = 0;
  }
  sub_1E5DD04DE40(a1, a1[91]);
  v6 = a1[92];
  a1[91] = 0;
  result = sub_1E5DD04DE40(a1, v6);
  a1[92] = 0;
  if ( a1[93] )
  {
    v8 = 1 << (8 - *v2);
    v9 = v8;
    if ( v8 > 0 )
    {
      v10 = 0;
      do
        sub_1E5DD04DE40(a1, *(_QWORD *)(a1[93] + 8 * v10++));
      while ( v10 < v9 );
      v2 = a1 + 88;
    }
    result = sub_1E5DD04DE40(a1, a1[93]);
    a1[93] = 0;
  }
  if ( a1[94] )
  {
    v11 = 1 << (8 - *v2);
    if ( v11 > 0 )
    {
      for ( i = 0; i < v11; sub_1E5DD04DE40(a1, *(_QWORD *)(a1[94] + 8 * i++)) )
        ;
    }
    result = sub_1E5DD04DE40(a1, a1[94]);
    a1[94] = 0;
  }
  return result;
}


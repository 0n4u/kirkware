// RVA 0x121460  size 209 B  kind function
// class -
// symbol sub_1E5DCD21460  category unclassified
// body is Hex-Rays output, unmodified: 00121460.c
// RVA 0x121460  EA 0x1E5DCD21460  size 209
// name sub_1E5DCD21460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD21460(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  _QWORD *v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int128 v15; // [rsp+0h] [rbp-18h]

  v5 = a2;
  v6 = 16;
  do
  {
    *v5 = 0;
    v5[1] = 0;
    v5 += 2;
    --v6;
  }
  while ( v6 );
  a2[32] = 0;
  v7 = (_QWORD *)a1[1];
  v8 = a1[6];
  v9 = (_QWORD *)(*a1 + 16LL * a1[5]);
  if ( v9 != v7 )
  {
    v10 = 0;
    do
    {
      if ( !a3 || v10 >= 0x10 )
        break;
      v11 = v9[1];
      if ( v8 >= v11 )
        v8 = v9[1];
      v12 = v11 - v8;
      *(_QWORD *)&v15 = v8 + *v9;
      v8 = 0;
      if ( v12 >= a3 )
        v12 = a3;
      *((_QWORD *)&v15 + 1) = v12;
      *(_OWORD *)&a2[2 * v10] = v15;
      v10 = a2[32];
      v13 = a2[2 * v10 + 1];
      a3 -= v13;
      if ( v13 )
        a2[32] = ++v10;
      v9 += 2;
    }
    while ( v9 != v7 );
  }
  return a2;
}


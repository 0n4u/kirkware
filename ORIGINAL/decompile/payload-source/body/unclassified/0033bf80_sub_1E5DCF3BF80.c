// RVA 0x33bf80  size 312 B  kind function
// class -
// symbol sub_1E5DCF3BF80  category unclassified
// body is Hex-Rays output, unmodified: 0033bf80.c
// RVA 0x33BF80  EA 0x1E5DCF3BF80  size 312
// name sub_1E5DCF3BF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3BF80(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  const void **v7; // rbp
  _QWORD *v8; // rdi
  const void **v9; // r12
  unsigned __int64 v10; // r13
  const void **v11; // r15
  const void *v12; // rdx
  _QWORD *v13; // rcx
  size_t v14; // r8
  const void *v15; // rdx
  _QWORD *v16; // rcx
  size_t v17; // r8
  const void *v18; // rdx
  _QWORD *v19; // rcx
  size_t v20; // r8

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = (const void **)(a4 + 168);
    v8 = (_QWORD *)(a2 + 88);
    v9 = (const void **)(a4 + 32);
    v10 = *(_QWORD *)(a4 + 56);
    v11 = (const void **)(a4 + 64);
    do
    {
      v12 = v9;
      if ( v10 > 0xF )
        v12 = *v9;
      v13 = v8 - 7;
      v14 = *(v8 - 5);
      if ( *(v8 - 4) > 0xFu )
        v13 = (_QWORD *)*v13;
      if ( (const void *)v14 == v9[2] && (!v14 || !memcmp(v13, v12, v14)) )
      {
        v15 = v11;
        if ( (unsigned __int64)v11[3] > 0xF )
          v15 = *v11;
        v16 = v8 - 3;
        v17 = *(v8 - 1);
        if ( *v8 > 0xFu )
          v16 = (_QWORD *)*v16;
        if ( (const void *)v17 == v11[2] && (!v17 || !memcmp(v16, v15, v17)) )
        {
          v18 = v7;
          if ( (unsigned __int64)v7[3] > 0xF )
            v18 = *v7;
          v19 = v8 + 10;
          v20 = v8[12];
          if ( v8[13] > 0xFu )
            v19 = (_QWORD *)*v19;
          if ( (const void *)v20 == v7[2] && (!v20 || !memcmp(v19, v18, v20)) )
            break;
        }
      }
      v5 += 200;
      v8 += 25;
    }
    while ( v5 != a3 );
    *a1 = v5;
    return a1;
  }
}


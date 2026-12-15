// RVA 0x2f0920  size 442 B  kind function
// class -
// symbol sub_1E5DCEF0920  category crt-stl
// body is Hex-Rays output, unmodified: 002f0920.c
// RVA 0x2F0920  EA 0x1E5DCEF0920  size 442
// name sub_1E5DCEF0920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF0920(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r12
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *v8; // rcx
  const void **v9; // rax
  const void **v10; // rdi
  const void **i; // rsi
  __int64 **v12; // r14
  __int64 *v13; // rbp
  const void ***v14; // rbx
  const void **v15; // r8
  const void ***v16; // rdx
  const void ***v17; // rdx
  const void **v18; // r8
  const void ***v19; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = a1[1];
  v6 = 1LL << ((unsigned __int8)v4 + 1);
  v7 = a1 + 3;
  sub_1E5DCC11280((__int64)(a1 + 3), 2 * v6, v5);
  a1[7] = v6;
  LOBYTE(v9) = v6 - 1;
  a1[6] = v6 - 1;
  v10 = *(const void ***)a1[1];
  for ( i = v10; i != (const void **)v5; v10 = i )
  {
    i = (const void **)*i;
    v9 = (const void **)(16 * (a1[6] & sub_1E5DCEE7860((__int64)v8, (__int64)(v10 + 2))));
    v12 = (__int64 **)((char *)v9 + *v7);
    v13 = *v12;
    if ( *v12 == (__int64 *)v5 )
    {
      *v12 = (__int64 *)v10;
      v12[1] = (__int64 *)v10;
    }
    else
    {
      v14 = (const void ***)v12[1];
      LOBYTE(v9) = sub_1E5DCD8A500((size_t **)v10 + 2, v14 + 2);
      if ( (_BYTE)v9 )
      {
        v15 = *v14;
        if ( *v14 != v10 )
        {
          v16 = (const void ***)v10[1];
          *v16 = i;
          v8 = i[1];
          *v8 = v15;
          v9 = (const void **)v15[1];
          *v9 = v10;
          v15[1] = v8;
          i[1] = v16;
          v10[1] = v9;
        }
        v12[1] = (__int64 *)v10;
      }
      else if ( v13 == (__int64 *)v14 )
      {
LABEL_12:
        v17 = (const void ***)v10[1];
        *v17 = i;
        v8 = i[1];
        *v8 = v14;
        v9 = v14[1];
        *v9 = v10;
        v14[1] = (const void **)v8;
        i[1] = v17;
        v10[1] = v9;
        *v12 = (__int64 *)v10;
      }
      else
      {
        while ( 1 )
        {
          v14 = (const void ***)v14[1];
          if ( sub_1E5DCD8A500((size_t **)v10 + 2, v14 + 2) )
            break;
          if ( v13 == (__int64 *)v14 )
            goto LABEL_12;
        }
        v18 = *v14;
        v19 = (const void ***)v10[1];
        *v19 = i;
        v8 = i[1];
        *v8 = v18;
        v9 = (const void **)v18[1];
        *v9 = v10;
        v18[1] = v8;
        i[1] = v19;
        v10[1] = v9;
      }
    }
    v7 = a1 + 3;
  }
  return (char)v9;
}


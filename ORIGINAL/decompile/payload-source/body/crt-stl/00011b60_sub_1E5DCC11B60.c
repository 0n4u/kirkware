// RVA 0x11b60  size 703 B  kind function
// class -
// symbol sub_1E5DCC11B60  category crt-stl
// body is Hex-Rays output, unmodified: 00011b60.c
// RVA 0x11B60  EA 0x1E5DCC11B60  size 703
// name sub_1E5DCC11B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC11B60(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r13
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // r12
  unsigned __int64 result; // rax
  _QWORD *v9; // rdi
  _QWORD *i; // rsi
  unsigned __int64 v11; // r9
  _QWORD *v12; // r8
  size_t v13; // r14
  size_t v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // r10
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  const void *v20; // rcx
  unsigned __int64 v21; // r13
  int v22; // eax
  _QWORD *v23; // r12
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  const void *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // r8
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // r8
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  unsigned __int64 v39; // [rsp+78h] [rbp+10h]
  _QWORD *v40; // [rsp+80h] [rbp+18h]
  _QWORD *v41; // [rsp+88h] [rbp+20h]

  v2 = a1;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  v4 = v2[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  v7 = v2 + 3;
  v41 = v2 + 3;
  sub_1E5DCC11280((__int64)(v2 + 3), 2 * v6, v4);
  v2[7] = v6;
  result = v6 - 1;
  v2[6] = v6 - 1;
  v9 = *(_QWORD **)v2[1];
  for ( i = v9; i != (_QWORD *)v4; result = 0xCBF29CE484222325uLL )
  {
    v11 = v9[5];
    v12 = v9 + 2;
    i = (_QWORD *)*i;
    v13 = v9[4];
    v39 = v11;
    if ( v11 > 0xF )
      v12 = (_QWORD *)v9[2];
    v14 = 0;
    v15 = 0xCBF29CE484222325uLL;
    if ( v13 )
    {
      do
      {
        v16 = *((unsigned __int8 *)v12 + v14++);
        v15 = 0x100000001B3LL * (v16 ^ v15);
      }
      while ( v14 < v13 );
      v39 = v9[5];
    }
    v17 = (_QWORD *)(*v7 + 16 * (v15 & v2[6]));
    v40 = v17;
    if ( *v17 == v4 )
    {
      *v17 = v9;
    }
    else
    {
      v18 = (_QWORD *)v17[1];
      v19 = v18 + 2;
      if ( v18[5] > 0xFu )
        v19 = (_QWORD *)*v19;
      v20 = v9 + 2;
      v21 = v9[5];
      if ( v11 > 0xF )
        v20 = (const void *)v9[2];
      if ( v13 != v18[4] || v13 && (v22 = memcmp(v20, v19, v13), v17 = v40, v11 = v21, v39 = v21, v22) )
      {
        v23 = (_QWORD *)*v17;
        if ( (_QWORD *)*v17 == v18 )
        {
LABEL_28:
          v27 = (_QWORD *)v9[1];
          v2 = a1;
          v7 = v41;
          *v27 = i;
          v28 = (_QWORD *)i[1];
          *v28 = v18;
          v29 = (_QWORD *)v18[1];
          *v29 = v9;
          v18[1] = v28;
          i[1] = v27;
          v9[1] = v29;
          *v17 = v9;
          goto LABEL_34;
        }
        while ( 1 )
        {
          v24 = (_QWORD *)v18[1];
          v18 = v24;
          v25 = v24 + 2;
          if ( v24[5] > 0xFu )
            v25 = (_QWORD *)*v25;
          v26 = v9 + 2;
          if ( v11 > 0xF )
            v26 = (const void *)v9[2];
          if ( v13 == v24[4] )
          {
            if ( !v13 || !memcmp(v26, v25, v13) )
            {
              v30 = (_QWORD *)*v18;
              v31 = (_QWORD *)v9[1];
              v2 = a1;
              v7 = v41;
              *v31 = i;
              v32 = (_QWORD *)i[1];
              *v32 = v30;
              v33 = (_QWORD *)v30[1];
              *v33 = v9;
              v30[1] = v32;
              i[1] = v31;
              v9[1] = v33;
              goto LABEL_34;
            }
            v11 = v39;
          }
          if ( v23 == v18 )
          {
            v17 = v40;
            goto LABEL_28;
          }
        }
      }
      v34 = (_QWORD *)*v18;
      if ( (_QWORD *)*v18 != v9 )
      {
        v35 = (_QWORD *)v9[1];
        *v35 = i;
        v36 = (_QWORD *)i[1];
        *v36 = v34;
        v37 = (_QWORD *)v34[1];
        *v37 = v9;
        v34[1] = v36;
        i[1] = v35;
        v9[1] = v37;
      }
      v2 = a1;
      v7 = v41;
    }
    v17[1] = v9;
LABEL_34:
    v9 = i;
  }
  return result;
}


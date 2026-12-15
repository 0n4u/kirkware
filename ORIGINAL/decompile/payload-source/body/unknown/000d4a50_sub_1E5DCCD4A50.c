// RVA 0xd4a50  size 746 B  kind function
// class -
// symbol sub_1E5DCCD4A50  category unknown
// body is Hex-Rays output, unmodified: 000d4a50.c
// RVA 0xD4A50  EA 0x1E5DCCD4A50  size 746
// name sub_1E5DCCD4A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 **__fastcall sub_1E5DCCD4A50(__int128 **a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int128 *v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned __int64 v10; // rbp
  __int64 v11; // r8
  __int128 *v12; // rsi
  unsigned __int64 v13; // rdi
  __int128 *v14; // rdi
  __int128 *v15; // r14
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  bool v18; // zf
  __int128 *v19; // rbp
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int128 *v26; // rax
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3

  v5 = (__int128 *)(a2 + 32 * ((__int64)(a3 - a2) >> 6));
  v6 = (__int64)(a3 - 32 - a2) >> 5;
  v7 = a2;
  if ( v6 <= 40 )
  {
    v11 = a3 - 32;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = 32 * v8;
    v8 <<= 6;
    v10 = v9 + a2;
    sub_1E5DCCD5C80(a2, v9 + a2, v8 + a2);
    sub_1E5DCCD5C80(&v5[v9 / 0xFFFFFFFFFFFFFFF0uLL], v5, &v5[(unsigned __int64)v9 / 0x10]);
    sub_1E5DCCD5C80(a3 - 32 - v8, a3 - 32 - v9, a3 - 32);
    v11 = a3 - 32 - v9;
    v7 = v10;
  }
  sub_1E5DCCD5C80(v7, v5, v11);
  v12 = v5 + 2;
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v13 = (unsigned __int64)(v5 - 2);
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 4, v5) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 4) < 0 )
        break;
      v5 -= 2;
    }
    while ( a2 < v13 );
  }
  for ( ; (unsigned __int64)v12 < a3; v12 += 2 )
  {
    if ( sub_1E5DCC2E140(v12, v5) < 0 )
      break;
    if ( sub_1E5DCC2E140(v5, v12) < 0 )
      break;
  }
  v14 = v12;
  v15 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v14 < a3; v14 += 2 )
      {
        if ( sub_1E5DCC2E140(v5, v14) >= 0 )
        {
          if ( sub_1E5DCC2E140(v14, v5) < 0 )
            break;
          if ( v12 != v14 )
          {
            v16 = *v12;
            v17 = v12[1];
            *v12 = *v14;
            v12[1] = v14[1];
            *v14 = v16;
            v14[1] = v17;
          }
          v12 += 2;
        }
      }
      v18 = v15 == (__int128 *)a2;
      if ( (unsigned __int64)v15 > a2 )
      {
        v19 = v15 - 2;
        do
        {
          if ( sub_1E5DCC2E140(v19, v5) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v19) < 0 )
              break;
            v5 -= 2;
            if ( v5 != v19 )
            {
              v20 = *v5;
              v21 = v5[1];
              *v5 = *v19;
              v5[1] = v19[1];
              *v19 = v20;
              v19[1] = v21;
            }
          }
          v15 -= 2;
          v19 -= 2;
        }
        while ( a2 < (unsigned __int64)v15 );
        v18 = v15 == (__int128 *)a2;
      }
      if ( v18 )
        break;
      v26 = v15 - 2;
      v15 -= 2;
      if ( v14 == (__int128 *)a3 )
      {
        v5 -= 2;
        if ( v26 != v5 )
        {
          v27 = *v26;
          v28 = v26[1];
          *v26 = *v5;
          v26[1] = v5[1];
          *v5 = v27;
          v5[1] = v28;
        }
        v12 -= 2;
        if ( v5 != v12 )
        {
          v29 = *v5;
          v30 = v5[1];
          *v5 = *v12;
          v5[1] = v12[1];
          *v12 = v29;
          v12[1] = v30;
        }
      }
      else
      {
        if ( v14 != v26 )
        {
          v31 = *v14;
          v32 = v14[1];
          *v14 = *v26;
          v14[1] = v26[1];
          *v26 = v31;
          v26[1] = v32;
        }
        v14 += 2;
      }
    }
    if ( v14 == (__int128 *)a3 )
      break;
    if ( v12 != v14 && v5 != v12 )
    {
      v22 = *v5;
      v23 = v5[1];
      *v5 = *v12;
      v5[1] = v12[1];
      *v12 = v22;
      v12[1] = v23;
    }
    v12 += 2;
    if ( v5 != v14 )
    {
      v24 = *v5;
      v25 = v5[1];
      *v5 = *v14;
      v5[1] = v14[1];
      *v14 = v24;
      v14[1] = v25;
    }
    v5 += 2;
    v14 += 2;
  }
  *a1 = v5;
  a1[1] = v12;
  return a1;
}


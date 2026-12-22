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
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 *v14; // rsi
  unsigned __int64 v15; // rdi
  __int128 *v16; // rdi
  __int128 *v17; // r14
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  bool v20; // zf
  __int128 *v21; // rbp
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __int128 *v28; // rax
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm2
  __int128 v34; // xmm3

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
  v14 = v5 + 2;
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v15 = (unsigned __int64)(v5 - 2);
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 4, v5, v12, v13) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 4, v12, v13) < 0 )
        break;
      v5 -= 2;
    }
    while ( a2 < v15 );
  }
  for ( ; (unsigned __int64)v14 < a3; v14 += 2 )
  {
    if ( sub_1E5DCC2E140(v14, v5, v12, v13) < 0 )
      break;
    if ( sub_1E5DCC2E140(v5, v14, v12, v13) < 0 )
      break;
  }
  v16 = v14;
  v17 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v16 < a3; v16 += 2 )
      {
        if ( sub_1E5DCC2E140(v5, v16, v12, v13) >= 0 )
        {
          if ( sub_1E5DCC2E140(v16, v5, v12, v13) < 0 )
            break;
          if ( v14 != v16 )
          {
            v18 = *v14;
            v19 = v14[1];
            *v14 = *v16;
            v14[1] = v16[1];
            *v16 = v18;
            v16[1] = v19;
          }
          v14 += 2;
        }
      }
      v20 = v17 == (__int128 *)a2;
      if ( (unsigned __int64)v17 > a2 )
      {
        v21 = v17 - 2;
        do
        {
          if ( sub_1E5DCC2E140(v21, v5, v12, v13) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v21, v12, v13) < 0 )
              break;
            v5 -= 2;
            if ( v5 != v21 )
            {
              v22 = *v5;
              v23 = v5[1];
              *v5 = *v21;
              v5[1] = v21[1];
              *v21 = v22;
              v21[1] = v23;
            }
          }
          v17 -= 2;
          v21 -= 2;
        }
        while ( a2 < (unsigned __int64)v17 );
        v20 = v17 == (__int128 *)a2;
      }
      if ( v20 )
        break;
      v28 = v17 - 2;
      v17 -= 2;
      if ( v16 == (__int128 *)a3 )
      {
        v5 -= 2;
        if ( v28 != v5 )
        {
          v29 = *v28;
          v30 = v28[1];
          *v28 = *v5;
          v28[1] = v5[1];
          *v5 = v29;
          v5[1] = v30;
        }
        v14 -= 2;
        if ( v5 != v14 )
        {
          v31 = *v5;
          v32 = v5[1];
          *v5 = *v14;
          v5[1] = v14[1];
          *v14 = v31;
          v14[1] = v32;
        }
      }
      else
      {
        if ( v16 != v28 )
        {
          v33 = *v16;
          v34 = v16[1];
          *v16 = *v28;
          v16[1] = v28[1];
          *v28 = v33;
          v28[1] = v34;
        }
        v16 += 2;
      }
    }
    if ( v16 == (__int128 *)a3 )
      break;
    if ( v14 != v16 && v5 != v14 )
    {
      v24 = *v5;
      v25 = v5[1];
      *v5 = *v14;
      v5[1] = v14[1];
      *v14 = v24;
      v14[1] = v25;
    }
    v14 += 2;
    if ( v5 != v16 )
    {
      v26 = *v5;
      v27 = v5[1];
      *v5 = *v16;
      v5[1] = v16[1];
      *v16 = v26;
      v16[1] = v27;
    }
    v5 += 2;
    v16 += 2;
  }
  *a1 = v5;
  a1[1] = v14;
  return a1;
}


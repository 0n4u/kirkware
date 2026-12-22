// RVA 0x2EA8F0  EA 0x1E5DCEEA8F0  size 897
// name sub_1E5DCEEA8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEEA8F0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int128 *v5; // rbx
  signed __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  __int128 *v15; // rsi
  unsigned __int64 v16; // rdi
  __int128 *v17; // rdi
  __int128 *v18; // r14
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  __int64 v21; // rcx
  bool v22; // zf
  __int128 *v23; // rbp
  __int128 *v24; // r15
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int64 v27; // rcx
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int64 v30; // rcx
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int64 v33; // rcx
  __int128 *v34; // rax
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  __int64 v37; // rcx
  __int128 v38; // xmm2
  __int128 v39; // xmm3
  __int64 v40; // rcx
  __int128 v41; // xmm2
  __int128 v42; // xmm3
  __int64 v43; // rcx

  v5 = (__int128 *)(a2 + 40 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - a2) >> 3)) >> 1));
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - 40 - a2) >> 3);
  v7 = a2;
  if ( v6 <= 40 )
  {
    v12 = a3 - 40;
  }
  else
  {
    v8 = 5 * ((v6 + 1) >> 3);
    v9 = 16 * v8;
    v10 = 8 * v8;
    v11 = 8 * v8 + a2;
    sub_1E5DCEF1800(a2, v11, 16 * v8 + a2);
    sub_1E5DCEF1800((char *)v5 - v10, v5, (char *)v5 + v10);
    sub_1E5DCEF1800(a3 - 40 - v9, a3 - 40 - v10, a3 - 40);
    v12 = a3 - 40 - v10;
    v7 = v11;
  }
  sub_1E5DCEF1800(v7, v5, v12);
  v15 = (__int128 *)((char *)v5 + 40);
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v16 = (unsigned __int64)v5 - 40;
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 5, v5, v13, v14) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 5, v13, v14) < 0 )
        break;
      v5 = (__int128 *)((char *)v5 - 40);
    }
    while ( a2 < v16 );
  }
  for ( ; (unsigned __int64)v15 < a3; v15 = (__int128 *)((char *)v15 + 40) )
  {
    if ( sub_1E5DCC2E140(v15, v5, v13, v14) < 0 )
      break;
    if ( sub_1E5DCC2E140(v5, v15, v13, v14) < 0 )
      break;
  }
  v17 = v15;
  v18 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v17 < a3; v17 = (__int128 *)((char *)v17 + 40) )
      {
        if ( sub_1E5DCC2E140(v5, v17, v13, v14) >= 0 )
        {
          if ( sub_1E5DCC2E140(v17, v5, v13, v14) < 0 )
            break;
          if ( v15 != v17 )
          {
            v19 = *v15;
            v20 = v15[1];
            *v15 = *v17;
            v15[1] = v17[1];
            *v17 = v19;
            v17[1] = v20;
            v21 = *((_QWORD *)v15 + 4);
            *((_QWORD *)v15 + 4) = *((_QWORD *)v17 + 4);
            *((_QWORD *)v17 + 4) = v21;
          }
          v15 = (__int128 *)((char *)v15 + 40);
        }
      }
      v22 = v18 == (__int128 *)a2;
      if ( (unsigned __int64)v18 > a2 )
      {
        v23 = (__int128 *)((char *)v18 - 40);
        do
        {
          v24 = v5;
          if ( sub_1E5DCC2E140(v23, v5, v13, v14) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v23, v13, v14) < 0 )
              break;
            v5 = (__int128 *)((char *)v5 - 40);
            if ( (__int128 *)((char *)v24 - 40) != v23 )
            {
              v25 = *v5;
              v26 = v5[1];
              *v5 = *v23;
              v5[1] = v23[1];
              *v23 = v25;
              v23[1] = v26;
              v27 = *((_QWORD *)v5 + 4);
              *((_QWORD *)v5 + 4) = *((_QWORD *)v23 + 4);
              *((_QWORD *)v23 + 4) = v27;
            }
          }
          v18 = (__int128 *)((char *)v18 - 40);
          v23 = (__int128 *)((char *)v23 - 40);
        }
        while ( a2 < (unsigned __int64)v18 );
        v22 = v18 == (__int128 *)a2;
      }
      if ( v22 )
        break;
      v34 = (__int128 *)((char *)v18 - 40);
      v18 = (__int128 *)((char *)v18 - 40);
      if ( v17 == (__int128 *)a3 )
      {
        v5 = (__int128 *)((char *)v5 - 40);
        if ( v34 != v5 )
        {
          v35 = *v34;
          v36 = v34[1];
          *v34 = *v5;
          v34[1] = v5[1];
          *v5 = v35;
          v5[1] = v36;
          v37 = *((_QWORD *)v34 + 4);
          *((_QWORD *)v18 + 4) = *((_QWORD *)v5 + 4);
          *((_QWORD *)v5 + 4) = v37;
        }
        v15 = (__int128 *)((char *)v15 - 40);
        if ( v5 != v15 )
        {
          v38 = *v5;
          v39 = v5[1];
          *v5 = *v15;
          v5[1] = v15[1];
          *v15 = v38;
          v15[1] = v39;
        }
        v40 = *((_QWORD *)v5 + 4);
        *((_QWORD *)v5 + 4) = *((_QWORD *)v15 + 4);
        *((_QWORD *)v15 + 4) = v40;
      }
      else
      {
        if ( v17 != v34 )
        {
          v41 = *v17;
          v42 = v17[1];
          *v17 = *v34;
          v17[1] = v34[1];
          *v34 = v41;
          v34[1] = v42;
        }
        v43 = *((_QWORD *)v17 + 4);
        *((_QWORD *)v17 + 4) = *((_QWORD *)v34 + 4);
        v17 = (__int128 *)((char *)v17 + 40);
        *((_QWORD *)v18 + 4) = v43;
      }
    }
    if ( v17 == (__int128 *)a3 )
      break;
    if ( v15 != v17 )
    {
      if ( v5 != v15 )
      {
        v28 = *v5;
        v29 = v5[1];
        *v5 = *v15;
        v5[1] = v15[1];
        *v15 = v28;
        v15[1] = v29;
      }
      v30 = *((_QWORD *)v5 + 4);
      *((_QWORD *)v5 + 4) = *((_QWORD *)v15 + 4);
      *((_QWORD *)v15 + 4) = v30;
    }
    v15 = (__int128 *)((char *)v15 + 40);
    if ( v5 != v17 )
    {
      v31 = *v5;
      v32 = v5[1];
      *v5 = *v17;
      v5[1] = v17[1];
      *v17 = v31;
      v17[1] = v32;
    }
    v33 = *((_QWORD *)v5 + 4);
    *((_QWORD *)v5 + 4) = *((_QWORD *)v17 + 4);
    v5 = (__int128 *)((char *)v5 + 40);
    *((_QWORD *)v17 + 4) = v33;
    v17 = (__int128 *)((char *)v17 + 40);
  }
  *a1 = v5;
  a1[1] = v15;
  return a1;
}


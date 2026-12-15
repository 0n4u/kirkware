// RVA 0x2ea8f0  size 897 B  kind function
// class -
// symbol sub_1E5DCEEA8F0  category unknown
// body is Hex-Rays output, unmodified: 002ea8f0.c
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
  __int128 *v13; // rsi
  unsigned __int64 v14; // rdi
  __int128 *v15; // rdi
  __int128 *v16; // r14
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int64 v19; // rcx
  bool v20; // zf
  __int128 *v21; // rbp
  __int128 *v22; // r15
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  __int64 v25; // rcx
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __int64 v28; // rcx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int64 v31; // rcx
  __int128 *v32; // rax
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  __int64 v35; // rcx
  __int128 v36; // xmm2
  __int128 v37; // xmm3
  __int64 v38; // rcx
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int64 v41; // rcx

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
  v13 = (__int128 *)((char *)v5 + 40);
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v14 = (unsigned __int64)v5 - 40;
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 5, v5) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 5) < 0 )
        break;
      v5 = (__int128 *)((char *)v5 - 40);
    }
    while ( a2 < v14 );
  }
  for ( ; (unsigned __int64)v13 < a3; v13 = (__int128 *)((char *)v13 + 40) )
  {
    if ( sub_1E5DCC2E140(v13, v5) < 0 )
      break;
    if ( sub_1E5DCC2E140(v5, v13) < 0 )
      break;
  }
  v15 = v13;
  v16 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v15 < a3; v15 = (__int128 *)((char *)v15 + 40) )
      {
        if ( sub_1E5DCC2E140(v5, v15) >= 0 )
        {
          if ( sub_1E5DCC2E140(v15, v5) < 0 )
            break;
          if ( v13 != v15 )
          {
            v17 = *v13;
            v18 = v13[1];
            *v13 = *v15;
            v13[1] = v15[1];
            *v15 = v17;
            v15[1] = v18;
            v19 = *((_QWORD *)v13 + 4);
            *((_QWORD *)v13 + 4) = *((_QWORD *)v15 + 4);
            *((_QWORD *)v15 + 4) = v19;
          }
          v13 = (__int128 *)((char *)v13 + 40);
        }
      }
      v20 = v16 == (__int128 *)a2;
      if ( (unsigned __int64)v16 > a2 )
      {
        v21 = (__int128 *)((char *)v16 - 40);
        do
        {
          v22 = v5;
          if ( sub_1E5DCC2E140(v21, v5) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v21) < 0 )
              break;
            v5 = (__int128 *)((char *)v5 - 40);
            if ( (__int128 *)((char *)v22 - 40) != v21 )
            {
              v23 = *v5;
              v24 = v5[1];
              *v5 = *v21;
              v5[1] = v21[1];
              *v21 = v23;
              v21[1] = v24;
              v25 = *((_QWORD *)v5 + 4);
              *((_QWORD *)v5 + 4) = *((_QWORD *)v21 + 4);
              *((_QWORD *)v21 + 4) = v25;
            }
          }
          v16 = (__int128 *)((char *)v16 - 40);
          v21 = (__int128 *)((char *)v21 - 40);
        }
        while ( a2 < (unsigned __int64)v16 );
        v20 = v16 == (__int128 *)a2;
      }
      if ( v20 )
        break;
      v32 = (__int128 *)((char *)v16 - 40);
      v16 = (__int128 *)((char *)v16 - 40);
      if ( v15 == (__int128 *)a3 )
      {
        v5 = (__int128 *)((char *)v5 - 40);
        if ( v32 != v5 )
        {
          v33 = *v32;
          v34 = v32[1];
          *v32 = *v5;
          v32[1] = v5[1];
          *v5 = v33;
          v5[1] = v34;
          v35 = *((_QWORD *)v32 + 4);
          *((_QWORD *)v16 + 4) = *((_QWORD *)v5 + 4);
          *((_QWORD *)v5 + 4) = v35;
        }
        v13 = (__int128 *)((char *)v13 - 40);
        if ( v5 != v13 )
        {
          v36 = *v5;
          v37 = v5[1];
          *v5 = *v13;
          v5[1] = v13[1];
          *v13 = v36;
          v13[1] = v37;
        }
        v38 = *((_QWORD *)v5 + 4);
        *((_QWORD *)v5 + 4) = *((_QWORD *)v13 + 4);
        *((_QWORD *)v13 + 4) = v38;
      }
      else
      {
        if ( v15 != v32 )
        {
          v39 = *v15;
          v40 = v15[1];
          *v15 = *v32;
          v15[1] = v32[1];
          *v32 = v39;
          v32[1] = v40;
        }
        v41 = *((_QWORD *)v15 + 4);
        *((_QWORD *)v15 + 4) = *((_QWORD *)v32 + 4);
        v15 = (__int128 *)((char *)v15 + 40);
        *((_QWORD *)v16 + 4) = v41;
      }
    }
    if ( v15 == (__int128 *)a3 )
      break;
    if ( v13 != v15 )
    {
      if ( v5 != v13 )
      {
        v26 = *v5;
        v27 = v5[1];
        *v5 = *v13;
        v5[1] = v13[1];
        *v13 = v26;
        v13[1] = v27;
      }
      v28 = *((_QWORD *)v5 + 4);
      *((_QWORD *)v5 + 4) = *((_QWORD *)v13 + 4);
      *((_QWORD *)v13 + 4) = v28;
    }
    v13 = (__int128 *)((char *)v13 + 40);
    if ( v5 != v15 )
    {
      v29 = *v5;
      v30 = v5[1];
      *v5 = *v15;
      v5[1] = v15[1];
      *v15 = v29;
      v15[1] = v30;
    }
    v31 = *((_QWORD *)v5 + 4);
    *((_QWORD *)v5 + 4) = *((_QWORD *)v15 + 4);
    v5 = (__int128 *)((char *)v5 + 40);
    *((_QWORD *)v15 + 4) = v31;
    v15 = (__int128 *)((char *)v15 + 40);
  }
  *a1 = v5;
  a1[1] = v13;
  return a1;
}


// RVA 0x347f80  size 1075 B  kind function
// class -
// symbol sub_1E5DCF47F80  category unknown
// body is Hex-Rays output, unmodified: 00347f80.c
// RVA 0x347F80  EA 0x1E5DCF47F80  size 1075
// name sub_1E5DCF47F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF47F80(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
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
  __int128 *v16; // rbp
  __int128 *v17; // rax
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  bool v22; // zf
  __int128 *v23; // rbp
  __int128 *v24; // r15
  __int128 *v25; // rcx
  __int128 v26; // xmm2
  __int128 *v27; // rax
  __int128 v28; // xmm3
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 *v33; // rcx
  __int128 *v34; // rax
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  __int128 v37; // xmm2
  __int128 v38; // xmm3
  __int128 *v39; // rcx
  __int128 *v40; // rax
  __int128 v41; // xmm2
  __int128 v42; // xmm3
  __int128 *v43; // rax
  __int128 v44; // xmm2
  __int128 *v45; // rcx
  __int128 v46; // xmm3
  __int128 *v47; // rax
  __int128 v48; // xmm2
  __int128 v49; // xmm3
  __int128 v50; // xmm2
  __int128 v51; // xmm3
  __int128 *v52; // rcx
  __int128 *v53; // rax
  __int128 v54; // xmm2
  __int128 v55; // xmm3
  __int128 v56; // xmm2
  __int128 v57; // xmm3
  __int128 *v58; // rcx
  __int128 *v59; // rax
  __int128 v60; // xmm2
  __int128 v61; // xmm3

  v5 = (__int128 *)(a2 + ((__int64)(a3 - a2) >> 7 << 6));
  v6 = (__int64)(a3 - 64 - a2) >> 6;
  v7 = a2;
  if ( v6 <= 40 )
  {
    v11 = a3 - 64;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = v8 << 6;
    v8 <<= 7;
    v10 = v9 + a2;
    sub_1E5DCF48610(a2, v9 + a2, v8 + a2);
    sub_1E5DCF48610((char *)v5 - v9, v5, (char *)v5 + v9);
    sub_1E5DCF48610(a3 - 64 - v8, a3 - 64 - v9, a3 - 64);
    v11 = a3 - 64 - v9;
    v7 = v10;
  }
  sub_1E5DCF48610(v7, v5, v11);
  v12 = v5 + 4;
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v13 = (unsigned __int64)(v5 - 4);
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 8, v5) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 8) < 0 )
        break;
      v5 -= 4;
    }
    while ( a2 < v13 );
  }
  for ( ; (unsigned __int64)v12 < a3; v12 += 4 )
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
      if ( (unsigned __int64)v14 < a3 )
      {
        v16 = v12 + 2;
        do
        {
          if ( sub_1E5DCC2E140(v5, v14) >= 0 )
          {
            if ( sub_1E5DCC2E140(v14, v5) < 0 )
              break;
            if ( v12 != v14 )
            {
              v17 = v14 + 2;
              v18 = *v12;
              v19 = v12[1];
              *v12 = *v14;
              v12[1] = v14[1];
              *v14 = v18;
              v14[1] = v19;
              if ( v16 != v14 + 2 )
              {
                v20 = *v16;
                v21 = v16[1];
                *v16 = *v17;
                v16[1] = v14[3];
                *v17 = v20;
                v14[3] = v21;
              }
            }
            v12 += 4;
            v16 += 4;
          }
          v14 += 4;
        }
        while ( (unsigned __int64)v14 < a3 );
      }
      v22 = v15 == (__int128 *)a2;
      if ( (unsigned __int64)v15 > a2 )
      {
        v23 = v15 - 4;
        do
        {
          v24 = v5;
          if ( sub_1E5DCC2E140(v23, v5) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v23) < 0 )
              break;
            v5 -= 4;
            if ( v24 - 4 != v23 )
            {
              v25 = v23 + 2;
              v26 = *v5;
              v27 = v5 + 2;
              v28 = v5[1];
              *v5 = *v23;
              v5[1] = v23[1];
              *v23 = v26;
              v23[1] = v28;
              if ( v5 + 2 != v23 + 2 )
              {
                v29 = *v27;
                v30 = v5[3];
                *v27 = *v25;
                v5[3] = v23[3];
                *v25 = v29;
                v23[3] = v30;
              }
            }
          }
          v15 -= 4;
          v23 -= 4;
        }
        while ( a2 < (unsigned __int64)v15 );
        v22 = v15 == (__int128 *)a2;
      }
      if ( v22 )
        break;
      v43 = v15 - 4;
      v15 -= 4;
      if ( v14 == (__int128 *)a3 )
      {
        v5 -= 4;
        if ( v43 != v5 )
        {
          v44 = *v43;
          v45 = v5 + 2;
          v46 = v43[1];
          *v43 = *v5;
          v43[1] = v5[1];
          v47 = v43 + 2;
          *v5 = v44;
          v5[1] = v46;
          if ( v47 != v5 + 2 )
          {
            v48 = *v47;
            v49 = v47[1];
            *v47 = *v45;
            v47[1] = v5[3];
            *v45 = v48;
            v5[3] = v49;
          }
        }
        v12 -= 4;
        if ( v5 != v12 )
        {
          v50 = *v5;
          v51 = v5[1];
          *v5 = *v12;
          v5[1] = v12[1];
          *v12 = v50;
          v12[1] = v51;
        }
        v52 = v12 + 2;
        v53 = v5 + 2;
        if ( v5 + 2 != v12 + 2 )
        {
          v54 = *v53;
          v55 = v5[3];
          *v53 = *v52;
          v5[3] = v12[3];
          *v52 = v54;
          v12[3] = v55;
        }
      }
      else
      {
        if ( v14 != v43 )
        {
          v56 = *v14;
          v57 = v14[1];
          *v14 = *v43;
          v14[1] = v43[1];
          *v43 = v56;
          v43[1] = v57;
        }
        v58 = v43 + 2;
        v59 = v14 + 2;
        if ( v14 + 2 != v58 )
        {
          v60 = *v59;
          v61 = v14[3];
          *v59 = *v58;
          v14[3] = v58[1];
          *v58 = v60;
          v58[1] = v61;
        }
        v14 += 4;
      }
    }
    if ( v14 == (__int128 *)a3 )
      break;
    if ( v12 != v14 )
    {
      if ( v5 != v12 )
      {
        v31 = *v5;
        v32 = v5[1];
        *v5 = *v12;
        v5[1] = v12[1];
        *v12 = v31;
        v12[1] = v32;
      }
      v33 = v12 + 2;
      v34 = v5 + 2;
      if ( v5 + 2 != v12 + 2 )
      {
        v35 = *v34;
        v36 = v5[3];
        *v34 = *v33;
        v5[3] = v12[3];
        *v33 = v35;
        v12[3] = v36;
      }
    }
    v12 += 4;
    if ( v5 != v14 )
    {
      v37 = *v5;
      v38 = v5[1];
      *v5 = *v14;
      v5[1] = v14[1];
      *v14 = v37;
      v14[1] = v38;
    }
    v39 = v14 + 2;
    v40 = v5 + 2;
    if ( v5 + 2 != v14 + 2 )
    {
      v41 = *v40;
      v42 = v5[3];
      *v40 = *v39;
      v5[3] = v14[3];
      *v39 = v41;
      v14[3] = v42;
    }
    v5 += 4;
    v14 += 4;
  }
  *a1 = v5;
  a1[1] = v12;
  return a1;
}


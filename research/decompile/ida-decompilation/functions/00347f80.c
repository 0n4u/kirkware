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
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 *v14; // rsi
  unsigned __int64 v15; // rdi
  __int128 *v16; // rdi
  __int128 *v17; // r14
  __int128 *v18; // rbp
  __int128 *v19; // rax
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  bool v24; // zf
  __int128 *v25; // rbp
  __int128 *v26; // r15
  __int128 *v27; // rcx
  __int128 v28; // xmm2
  __int128 *v29; // rax
  __int128 v30; // xmm3
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  __int128 *v35; // rcx
  __int128 *v36; // rax
  __int128 v37; // xmm2
  __int128 v38; // xmm3
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 *v41; // rcx
  __int128 *v42; // rax
  __int128 v43; // xmm2
  __int128 v44; // xmm3
  __int128 *v45; // rax
  __int128 v46; // xmm2
  __int128 *v47; // rcx
  __int128 v48; // xmm3
  __int128 *v49; // rax
  __int128 v50; // xmm2
  __int128 v51; // xmm3
  __int128 v52; // xmm2
  __int128 v53; // xmm3
  __int128 *v54; // rcx
  __int128 *v55; // rax
  __int128 v56; // xmm2
  __int128 v57; // xmm3
  __int128 v58; // xmm2
  __int128 v59; // xmm3
  __int128 *v60; // rcx
  __int128 *v61; // rax
  __int128 v62; // xmm2
  __int128 v63; // xmm3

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
  v14 = v5 + 4;
  if ( a2 < (unsigned __int64)v5 )
  {
    do
    {
      v15 = (unsigned __int64)(v5 - 4);
      if ( sub_1E5DCC2E140((_QWORD *)v5 - 8, v5, v12, v13) < 0 )
        break;
      if ( sub_1E5DCC2E140(v5, (_QWORD *)v5 - 8, v12, v13) < 0 )
        break;
      v5 -= 4;
    }
    while ( a2 < v15 );
  }
  for ( ; (unsigned __int64)v14 < a3; v14 += 4 )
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
      if ( (unsigned __int64)v16 < a3 )
      {
        v18 = v14 + 2;
        do
        {
          if ( sub_1E5DCC2E140(v5, v16, v12, v13) >= 0 )
          {
            if ( sub_1E5DCC2E140(v16, v5, v12, v13) < 0 )
              break;
            if ( v14 != v16 )
            {
              v19 = v16 + 2;
              v20 = *v14;
              v21 = v14[1];
              *v14 = *v16;
              v14[1] = v16[1];
              *v16 = v20;
              v16[1] = v21;
              if ( v18 != v16 + 2 )
              {
                v22 = *v18;
                v23 = v18[1];
                *v18 = *v19;
                v18[1] = v16[3];
                *v19 = v22;
                v16[3] = v23;
              }
            }
            v14 += 4;
            v18 += 4;
          }
          v16 += 4;
        }
        while ( (unsigned __int64)v16 < a3 );
      }
      v24 = v17 == (__int128 *)a2;
      if ( (unsigned __int64)v17 > a2 )
      {
        v25 = v17 - 4;
        do
        {
          v26 = v5;
          if ( sub_1E5DCC2E140(v25, v5, v12, v13) >= 0 )
          {
            if ( sub_1E5DCC2E140(v5, v25, v12, v13) < 0 )
              break;
            v5 -= 4;
            if ( v26 - 4 != v25 )
            {
              v27 = v25 + 2;
              v28 = *v5;
              v29 = v5 + 2;
              v30 = v5[1];
              *v5 = *v25;
              v5[1] = v25[1];
              *v25 = v28;
              v25[1] = v30;
              if ( v5 + 2 != v25 + 2 )
              {
                v31 = *v29;
                v32 = v5[3];
                *v29 = *v27;
                v5[3] = v25[3];
                *v27 = v31;
                v25[3] = v32;
              }
            }
          }
          v17 -= 4;
          v25 -= 4;
        }
        while ( a2 < (unsigned __int64)v17 );
        v24 = v17 == (__int128 *)a2;
      }
      if ( v24 )
        break;
      v45 = v17 - 4;
      v17 -= 4;
      if ( v16 == (__int128 *)a3 )
      {
        v5 -= 4;
        if ( v45 != v5 )
        {
          v46 = *v45;
          v47 = v5 + 2;
          v48 = v45[1];
          *v45 = *v5;
          v45[1] = v5[1];
          v49 = v45 + 2;
          *v5 = v46;
          v5[1] = v48;
          if ( v49 != v5 + 2 )
          {
            v50 = *v49;
            v51 = v49[1];
            *v49 = *v47;
            v49[1] = v5[3];
            *v47 = v50;
            v5[3] = v51;
          }
        }
        v14 -= 4;
        if ( v5 != v14 )
        {
          v52 = *v5;
          v53 = v5[1];
          *v5 = *v14;
          v5[1] = v14[1];
          *v14 = v52;
          v14[1] = v53;
        }
        v54 = v14 + 2;
        v55 = v5 + 2;
        if ( v5 + 2 != v14 + 2 )
        {
          v56 = *v55;
          v57 = v5[3];
          *v55 = *v54;
          v5[3] = v14[3];
          *v54 = v56;
          v14[3] = v57;
        }
      }
      else
      {
        if ( v16 != v45 )
        {
          v58 = *v16;
          v59 = v16[1];
          *v16 = *v45;
          v16[1] = v45[1];
          *v45 = v58;
          v45[1] = v59;
        }
        v60 = v45 + 2;
        v61 = v16 + 2;
        if ( v16 + 2 != v60 )
        {
          v62 = *v61;
          v63 = v16[3];
          *v61 = *v60;
          v16[3] = v60[1];
          *v60 = v62;
          v60[1] = v63;
        }
        v16 += 4;
      }
    }
    if ( v16 == (__int128 *)a3 )
      break;
    if ( v14 != v16 )
    {
      if ( v5 != v14 )
      {
        v33 = *v5;
        v34 = v5[1];
        *v5 = *v14;
        v5[1] = v14[1];
        *v14 = v33;
        v14[1] = v34;
      }
      v35 = v14 + 2;
      v36 = v5 + 2;
      if ( v5 + 2 != v14 + 2 )
      {
        v37 = *v36;
        v38 = v5[3];
        *v36 = *v35;
        v5[3] = v14[3];
        *v35 = v37;
        v14[3] = v38;
      }
    }
    v14 += 4;
    if ( v5 != v16 )
    {
      v39 = *v5;
      v40 = v5[1];
      *v5 = *v16;
      v5[1] = v16[1];
      *v16 = v39;
      v16[1] = v40;
    }
    v41 = v16 + 2;
    v42 = v5 + 2;
    if ( v5 + 2 != v16 + 2 )
    {
      v43 = *v42;
      v44 = v5[3];
      *v42 = *v41;
      v5[3] = v16[3];
      *v41 = v43;
      v16[3] = v44;
    }
    v5 += 4;
    v16 += 4;
  }
  *a1 = v5;
  a1[1] = v14;
  return a1;
}


// RVA 0x2e9df0  size 755 B  kind function
// class -
// symbol sub_1E5DCEE9DF0  category unknown
// body is Hex-Rays output, unmodified: 002e9df0.c
// RVA 0x2E9DF0  EA 0x1E5DCEE9DF0  size 755
// name sub_1E5DCEE9DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE9DF0(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r13
  _QWORD *v4; // r12
  _QWORD **v5; // rbx
  __int64 v6; // r14
  _QWORD *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r14
  _QWORD *v10; // rbp
  __int64 v11; // r8
  _QWORD **v12; // rsi
  _QWORD *v13; // rbp
  _QWORD *v14; // rdi
  _QWORD **v15; // r14
  _QWORD *v16; // rbp
  _QWORD *v17; // rdi
  _QWORD **v18; // rdi
  _QWORD *v19; // r15
  _QWORD *v20; // rbp
  _QWORD *v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  bool v24; // zf
  _QWORD **v25; // r14
  _QWORD *v26; // r12
  _QWORD *v27; // rbp
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx

  v3 = a3;
  v4 = a2;
  v5 = (_QWORD **)&a2[2 * ((__int64)(a3 - (_QWORD)a2) >> 5)];
  v6 = (__int64)(a3 - 16 - (_QWORD)a2) >> 4;
  v7 = a2;
  if ( v6 <= 40 )
  {
    v11 = a3 - 16;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = 16 * v8;
    v8 *= 32;
    v10 = &a2[(unsigned __int64)v9 / 8];
    sub_1E5DCEF1730(a2, &a2[(unsigned __int64)v9 / 8], (char *)a2 + v8);
    sub_1E5DCEF1730(&v5[v9 / 0xFFFFFFFFFFFFFFF8uLL], v5, &v5[(unsigned __int64)v9 / 8]);
    sub_1E5DCEF1730(v3 - 16 - v8, v3 - 16 - v9, v3 - 16);
    v11 = v3 - 16 - v9;
    v7 = v10;
  }
  sub_1E5DCEF1730(v7, v5, v11);
  v12 = v5 + 2;
  if ( v4 < v5 )
  {
    v13 = *v5;
    do
    {
      v14 = *(v5 - 2);
      v15 = v5 - 2;
      if ( sub_1E5DCC2E140(v14, v13) < 0 )
        break;
      if ( sub_1E5DCC2E140(v13, v14) < 0 )
        break;
      v5 -= 2;
      v13 = v14;
    }
    while ( v4 < v15 );
  }
  if ( (unsigned __int64)v12 < v3 )
  {
    v16 = *v5;
    do
    {
      v17 = *v12;
      if ( sub_1E5DCC2E140(*v12, v16) < 0 )
        break;
      if ( sub_1E5DCC2E140(v16, v17) < 0 )
        break;
      v12 += 2;
    }
    while ( (unsigned __int64)v12 < v3 );
  }
  v18 = v12;
  v19 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v18 < v3; v18 += 2 )
      {
        v20 = *v18;
        v21 = *v5;
        if ( sub_1E5DCC2E140(*v5, *v18) >= 0 )
        {
          if ( sub_1E5DCC2E140(v20, v21) < 0 )
            break;
          if ( v12 != v18 )
          {
            v22 = *v12;
            *v12 = v20;
            *v18 = v22;
            v23 = v12[1];
            v12[1] = v18[1];
            v18[1] = v23;
          }
          v12 += 2;
        }
      }
      v24 = v19 == v4;
      if ( v19 > v4 )
      {
        v25 = (_QWORD **)(v19 - 2);
        do
        {
          v26 = *v5;
          v27 = *v25;
          if ( sub_1E5DCC2E140(*v25, *v5) >= 0 )
          {
            if ( sub_1E5DCC2E140(v26, v27) < 0 )
              break;
            v5 -= 2;
            if ( v5 != v25 )
            {
              v28 = *v5;
              *v5 = v27;
              *v25 = v28;
              v29 = v5[1];
              v5[1] = v25[1];
              v25[1] = v29;
            }
          }
          v19 -= 2;
          v25 -= 2;
        }
        while ( a2 < v19 );
        v4 = a2;
        v3 = a3;
        v24 = v19 == a2;
      }
      if ( v24 )
        break;
      v19 -= 2;
      if ( v18 == (_QWORD **)v3 )
      {
        v5 -= 2;
        if ( v19 != v5 )
        {
          v36 = (_QWORD *)*v19;
          *v19 = *v5;
          v37 = v5[1];
          *v5 = v36;
          v38 = (_QWORD *)v19[1];
          v19[1] = v37;
          v5[1] = v38;
        }
        v39 = *(v12 - 2);
        v12 -= 2;
        v40 = *v5;
        *v5 = v39;
        v41 = v12[1];
        *v12 = v40;
        v42 = v5[1];
        v5[1] = v41;
        v12[1] = v42;
      }
      else
      {
        v43 = *v18;
        *v18 = (_QWORD *)*v19;
        v44 = (_QWORD *)v19[1];
        *v19 = v43;
        v45 = v18[1];
        v18[1] = v44;
        v18 += 2;
        v19[1] = v45;
      }
    }
    if ( v18 == (_QWORD **)v3 )
      break;
    if ( v12 != v18 )
    {
      v30 = *v5;
      *v5 = *v12;
      v31 = v12[1];
      *v12 = v30;
      v32 = v5[1];
      v5[1] = v31;
      v12[1] = v32;
    }
    v12 += 2;
    v33 = *v5;
    *v5 = *v18;
    v34 = v18[1];
    *v18 = v33;
    v35 = v5[1];
    v5[1] = v34;
    v5 += 2;
    v18[1] = v35;
    v18 += 2;
  }
  *a1 = v5;
  a1[1] = v12;
  return a1;
}


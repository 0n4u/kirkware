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
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD **v14; // rsi
  _QWORD *v15; // rbp
  _QWORD *v16; // rdi
  _QWORD **v17; // r14
  _QWORD *v18; // rbp
  _QWORD *v19; // rdi
  _QWORD **v20; // rdi
  _QWORD *v21; // r15
  _QWORD *v22; // rbp
  _QWORD *v23; // r14
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  bool v26; // zf
  _QWORD **v27; // r14
  _QWORD *v28; // r12
  _QWORD *v29; // rbp
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rcx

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
  v14 = v5 + 2;
  if ( v4 < v5 )
  {
    v15 = *v5;
    do
    {
      v16 = *(v5 - 2);
      v17 = v5 - 2;
      if ( sub_1E5DCC2E140(v16, v15, v12, v13) < 0 )
        break;
      if ( sub_1E5DCC2E140(v15, v16, v12, v13) < 0 )
        break;
      v5 -= 2;
      v15 = v16;
    }
    while ( v4 < v17 );
  }
  if ( (unsigned __int64)v14 < v3 )
  {
    v18 = *v5;
    do
    {
      v19 = *v14;
      if ( sub_1E5DCC2E140(*v14, v18, v12, v13) < 0 )
        break;
      if ( sub_1E5DCC2E140(v18, v19, v12, v13) < 0 )
        break;
      v14 += 2;
    }
    while ( (unsigned __int64)v14 < v3 );
  }
  v20 = v14;
  v21 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; (unsigned __int64)v20 < v3; v20 += 2 )
      {
        v22 = *v20;
        v23 = *v5;
        if ( sub_1E5DCC2E140(*v5, *v20, v12, v13) >= 0 )
        {
          if ( sub_1E5DCC2E140(v22, v23, v12, v13) < 0 )
            break;
          if ( v14 != v20 )
          {
            v24 = *v14;
            *v14 = v22;
            *v20 = v24;
            v25 = v14[1];
            v14[1] = v20[1];
            v20[1] = v25;
          }
          v14 += 2;
        }
      }
      v26 = v21 == v4;
      if ( v21 > v4 )
      {
        v27 = (_QWORD **)(v21 - 2);
        do
        {
          v28 = *v5;
          v29 = *v27;
          if ( sub_1E5DCC2E140(*v27, *v5, v12, v13) >= 0 )
          {
            if ( sub_1E5DCC2E140(v28, v29, v12, v13) < 0 )
              break;
            v5 -= 2;
            if ( v5 != v27 )
            {
              v30 = *v5;
              *v5 = v29;
              *v27 = v30;
              v31 = v5[1];
              v5[1] = v27[1];
              v27[1] = v31;
            }
          }
          v21 -= 2;
          v27 -= 2;
        }
        while ( a2 < v21 );
        v4 = a2;
        v3 = a3;
        v26 = v21 == a2;
      }
      if ( v26 )
        break;
      v21 -= 2;
      if ( v20 == (_QWORD **)v3 )
      {
        v5 -= 2;
        if ( v21 != v5 )
        {
          v38 = (_QWORD *)*v21;
          *v21 = *v5;
          v39 = v5[1];
          *v5 = v38;
          v40 = (_QWORD *)v21[1];
          v21[1] = v39;
          v5[1] = v40;
        }
        v41 = *(v14 - 2);
        v14 -= 2;
        v42 = *v5;
        *v5 = v41;
        v43 = v14[1];
        *v14 = v42;
        v44 = v5[1];
        v5[1] = v43;
        v14[1] = v44;
      }
      else
      {
        v45 = *v20;
        *v20 = (_QWORD *)*v21;
        v46 = (_QWORD *)v21[1];
        *v21 = v45;
        v47 = v20[1];
        v20[1] = v46;
        v20 += 2;
        v21[1] = v47;
      }
    }
    if ( v20 == (_QWORD **)v3 )
      break;
    if ( v14 != v20 )
    {
      v32 = *v5;
      *v5 = *v14;
      v33 = v14[1];
      *v14 = v32;
      v34 = v5[1];
      v5[1] = v33;
      v14[1] = v34;
    }
    v14 += 2;
    v35 = *v5;
    *v5 = *v20;
    v36 = v20[1];
    *v20 = v35;
    v37 = v5[1];
    v5[1] = v36;
    v5 += 2;
    v20[1] = v37;
    v20 += 2;
  }
  *a1 = v5;
  a1[1] = v14;
  return a1;
}


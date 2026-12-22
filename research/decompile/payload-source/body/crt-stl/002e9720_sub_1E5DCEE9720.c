// RVA 0x2e9720  size 1744 B  kind function
// class -
// symbol sub_1E5DCEE9720  category crt-stl
// body is Hex-Rays output, unmodified: 002e9720.c
// RVA 0x2E9720  EA 0x1E5DCEE9720  size 1744
// name sub_1E5DCEE9720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t **__fastcall sub_1E5DCEE9720(size_t **a1, unsigned __int64 a2, size_t *a3)
{
  unsigned __int64 v4; // r15
  size_t *v5; // rdi
  signed __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rbp
  size_t *v11; // r14
  size_t *v12; // rbx
  const void *v13; // rdx
  size_t *v14; // rcx
  size_t v15; // r8
  _QWORD *v16; // rdx
  const void *v17; // rcx
  size_t v18; // r8
  size_t *v19; // rdx
  size_t *v20; // rcx
  size_t *v21; // rdx
  const void *v22; // rcx
  size_t v23; // r8
  const void *v24; // rdx
  const void *v25; // rcx
  size_t v26; // r8
  size_t *v27; // rdx
  size_t *v28; // rcx
  size_t v29; // rbp
  unsigned __int64 v30; // r15
  const void *v31; // rdx
  const void *v32; // rcx
  size_t v33; // r8
  const void *v34; // rdx
  const void *v35; // rcx
  size_t v36; // r8
  size_t *v37; // rdx
  size_t *v38; // rcx
  const void *v39; // rdx
  const void *v40; // rcx
  _QWORD *v41; // rdx
  const void *v42; // rcx
  size_t v43; // r8
  size_t *v44; // rdx
  size_t *v45; // rcx
  size_t *v46; // rsi
  size_t *v47; // rbp
  const void *v48; // rdx
  const void *v49; // rcx
  size_t v50; // r8
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  size_t v53; // r8
  size_t *v54; // rdx
  size_t *v55; // rcx
  const void *v56; // rdx
  const void *v57; // rcx
  size_t v58; // r8
  _QWORD *v59; // rdx
  const void *v60; // rcx
  size_t v61; // r8
  size_t *v62; // rdx
  size_t *v63; // rcx
  size_t *v64; // r12
  size_t *v65; // rbx
  const void *v66; // rdx
  size_t *v67; // rcx
  size_t v68; // r8
  _QWORD *v69; // rdx
  const void *v70; // rcx
  size_t v71; // r8
  size_t *v72; // rdx
  size_t *v73; // rcx
  size_t *v74; // rdx
  const void *v75; // rcx
  size_t v76; // r8
  const void *v77; // rdx
  const void *v78; // rcx
  size_t v79; // r8
  size_t *v80; // rdx
  size_t *v81; // rcx
  size_t *v82; // rbx

  v4 = a2;
  v5 = (size_t *)(a2 + 120 * ((__int64)(0xEEEEEEEEEEEEEEEFuLL * ((__int64)((__int64)a3 - a2) >> 3)) >> 1));
  v6 = 0xEEEEEEEEEEEEEEEFuLL * ((__int64)((__int64)a3 - a2 - 120) >> 3);
  if ( v6 <= 40 )
  {
    sub_1E5DCEF16B0(a2, v5, a3 - 15);
  }
  else
  {
    v7 = (v6 + 1) >> 3;
    v8 = 120 * v7;
    v9 = 240 * v7;
    v10 = 120 * v7 + a2;
    sub_1E5DCEF16B0(a2, v10, 240 * v7 + a2);
    sub_1E5DCEF16B0(&v5[v8 / 0xFFFFFFFFFFFFFFF8uLL], v5, &v5[(unsigned __int64)v8 / 8]);
    sub_1E5DCEF16B0(&a3[v9 / 0xFFFFFFFFFFFFFFF8uLL - 15], &a3[v8 / 0xFFFFFFFFFFFFFFF8uLL - 15], a3 - 15);
    sub_1E5DCEF16B0(v10, v5, &a3[v8 / 0xFFFFFFFFFFFFFFF8uLL - 15]);
    v4 = a2;
  }
  v11 = v5 + 15;
  if ( v4 < (unsigned __int64)v5 )
  {
    v12 = v5 - 7;
    do
    {
      v13 = v5;
      if ( v12[10] > 0xF )
        v13 = (const void *)*v5;
      v14 = v12 - 8;
      v15 = *(v12 - 6);
      if ( *(v12 - 5) > 0xF )
        v14 = (size_t *)*(v12 - 8);
      if ( v15 == v12[9] && (!v15 || !memcmp(v14, v13, v15)) )
      {
        v16 = v12 + 15;
        if ( v12[18] > 0xF )
          v16 = (_QWORD *)*v16;
        v17 = v12;
        v18 = v12[2];
        if ( v12[3] > 0xF )
          v17 = (const void *)*v12;
        if ( v18 == v12[17] && (!v18 || !memcmp(v17, v16, v18)) )
        {
          v19 = v12 + 11;
          v20 = v12 - 4;
        }
        else
        {
          v19 = v12 + 15;
          v20 = v12;
        }
      }
      else
      {
        v19 = v5;
        v20 = v12 - 8;
      }
      if ( sub_1E5DCC2E140(v20, v19) < 0 )
        break;
      v21 = v12 - 8;
      if ( *(v12 - 5) > 0xF )
        v21 = (size_t *)*(v12 - 8);
      v22 = v5;
      v23 = v12[9];
      if ( v12[10] > 0xF )
        v22 = (const void *)*v5;
      if ( v23 == *(v12 - 6) && (!v23 || !memcmp(v22, v21, v23)) )
      {
        v24 = v12;
        if ( v12[3] > 0xF )
          v24 = (const void *)*v12;
        v25 = v12 + 15;
        v26 = v12[17];
        if ( v12[18] > 0xF )
          v25 = (const void *)v12[15];
        if ( v26 == v12[2] && (!v26 || !memcmp(v25, v24, v26)) )
        {
          v27 = v12 - 4;
          v28 = v12 + 11;
        }
        else
        {
          v27 = v12;
          v28 = v12 + 15;
        }
      }
      else
      {
        v27 = v12 - 8;
        v28 = v5;
      }
      if ( sub_1E5DCC2E140(v28, v27) < 0 )
        break;
      v5 -= 15;
      v12 -= 15;
    }
    while ( v4 < (unsigned __int64)v5 );
  }
  if ( v11 < a3 )
  {
    v29 = v5[2];
    v30 = v5[3];
    do
    {
      v31 = v5;
      if ( v30 > 0xF )
        v31 = (const void *)*v5;
      v32 = v11;
      v33 = v11[2];
      if ( v11[3] > 0xF )
        v32 = (const void *)*v11;
      if ( v33 == v29 && (!v33 || !memcmp(v32, v31, v33)) )
      {
        v34 = v5 + 8;
        if ( v5[11] > 0xF )
          v34 = (const void *)v5[8];
        v35 = v11 + 8;
        v36 = v11[10];
        if ( v11[11] > 0xF )
          v35 = (const void *)v11[8];
        if ( v36 == v5[10] && (!v36 || !memcmp(v35, v34, v36)) )
        {
          v37 = v5 + 4;
          v38 = v11 + 4;
        }
        else
        {
          v37 = v5 + 8;
          v38 = v11 + 8;
        }
      }
      else
      {
        v37 = v5;
        v38 = v11;
      }
      if ( sub_1E5DCC2E140(v38, v37) < 0 )
        break;
      v39 = v11;
      if ( v11[3] > 0xF )
        v39 = (const void *)*v11;
      v40 = v5;
      if ( v30 > 0xF )
        v40 = (const void *)*v5;
      if ( v29 == v11[2] && (!v29 || !memcmp(v40, v39, v29)) )
      {
        v41 = v11 + 8;
        if ( v11[11] > 0xF )
          v41 = (_QWORD *)*v41;
        v42 = v5 + 8;
        v43 = v5[10];
        if ( v5[11] > 0xF )
          v42 = (const void *)v5[8];
        if ( v43 == v11[10] && (!v43 || !memcmp(v42, v41, v43)) )
        {
          v44 = v11 + 4;
          v45 = v5 + 4;
        }
        else
        {
          v44 = v11 + 8;
          v45 = v5 + 8;
        }
      }
      else
      {
        v44 = v11;
        v45 = v5;
      }
      if ( sub_1E5DCC2E140(v45, v44) < 0 )
        break;
      v11 += 15;
    }
    while ( v11 < a3 );
    v4 = a2;
  }
  v46 = v11;
  v47 = v5;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( v46 < a3 )
      {
        v48 = v46;
        if ( v46[3] > 0xF )
          v48 = (const void *)*v46;
        v49 = v5;
        v50 = v5[2];
        if ( v5[3] > 0xF )
          v49 = (const void *)*v5;
        if ( v50 == v46[2] && (!v50 || !memcmp(v49, v48, v50)) )
        {
          v51 = v5 + 8;
          v52 = v46 + 8;
          if ( v46[11] > 0xF )
            v52 = (_QWORD *)*v52;
          v53 = v5[10];
          if ( v5[11] > 0xF )
            v51 = (_QWORD *)*v51;
          if ( v53 == v46[10] && (!v53 || !memcmp(v51, v52, v53)) )
          {
            v54 = v46 + 4;
            v55 = v5 + 4;
          }
          else
          {
            v54 = v46 + 8;
            v55 = v5 + 8;
          }
        }
        else
        {
          v54 = v46;
          v55 = v5;
        }
        if ( sub_1E5DCC2E140(v55, v54) >= 0 )
        {
          v56 = v5;
          if ( v5[3] > 0xF )
            v56 = (const void *)*v5;
          v57 = v46;
          v58 = v46[2];
          if ( v46[3] > 0xF )
            v57 = (const void *)*v46;
          if ( v58 == v5[2] && (!v58 || !memcmp(v57, v56, v58)) )
          {
            v59 = v5 + 8;
            if ( v5[11] > 0xF )
              v59 = (_QWORD *)*v59;
            v60 = v46 + 8;
            v61 = v46[10];
            if ( v46[11] > 0xF )
              v60 = (const void *)v46[8];
            if ( v61 == v5[10] && (!v61 || !memcmp(v60, v59, v61)) )
            {
              v62 = v5 + 4;
              v63 = v46 + 4;
            }
            else
            {
              v62 = v5 + 8;
              v63 = v46 + 8;
            }
          }
          else
          {
            v62 = v5;
            v63 = v46;
          }
          if ( sub_1E5DCC2E140(v63, v62) < 0 )
            break;
          if ( v11 != v46 )
            sub_1E5DCEEFF20(v11, v46);
          v11 += 15;
        }
        v46 += 15;
      }
      v64 = v46;
      if ( v4 >= (unsigned __int64)v47 )
        goto LABEL_168;
      v65 = v47 - 7;
      while ( 1 )
      {
        v66 = v5;
        if ( v5[3] > 0xF )
          v66 = (const void *)*v5;
        v67 = v65 - 8;
        v68 = *(v65 - 6);
        if ( *(v65 - 5) > 0xF )
          v67 = (size_t *)*(v65 - 8);
        if ( v68 == v5[2] && (!v68 || !memcmp(v67, v66, v68)) )
        {
          v69 = v5 + 8;
          if ( v5[11] > 0xF )
            v69 = (_QWORD *)*v69;
          v70 = v65;
          v71 = v65[2];
          if ( v65[3] > 0xF )
            v70 = (const void *)*v65;
          if ( v71 == v5[10] && (!v71 || !memcmp(v70, v69, v71)) )
          {
            v72 = v5 + 4;
            v73 = v65 - 4;
          }
          else
          {
            v72 = v5 + 8;
            v73 = v65;
          }
        }
        else
        {
          v72 = v5;
          v73 = v65 - 8;
        }
        if ( sub_1E5DCC2E140(v73, v72) < 0 )
          goto LABEL_165;
        v74 = v65 - 8;
        if ( *(v65 - 5) > 0xF )
          v74 = (size_t *)*(v65 - 8);
        v75 = v5;
        v76 = v5[2];
        if ( v5[3] > 0xF )
          v75 = (const void *)*v5;
        if ( v76 == *(v65 - 6) && (!v76 || !memcmp(v75, v74, v76)) )
        {
          v77 = v65;
          if ( v65[3] > 0xF )
            v77 = (const void *)*v65;
          v78 = v5 + 8;
          v79 = v5[10];
          if ( v5[11] > 0xF )
            v78 = (const void *)v5[8];
          if ( v79 == v65[2] && (!v79 || !memcmp(v78, v77, v79)) )
          {
            v80 = v65 - 4;
            v81 = v5 + 4;
          }
          else
          {
            v80 = v65;
            v81 = v5 + 8;
          }
        }
        else
        {
          v80 = v65 - 8;
          v81 = v5;
        }
        if ( sub_1E5DCC2E140(v81, v80) < 0 )
          break;
        v5 -= 15;
        if ( v5 != v65 - 8 )
          sub_1E5DCEEFF20(v5, v65 - 8);
LABEL_165:
        v4 = a2;
        v47 -= 15;
        v65 -= 15;
        if ( a2 >= (unsigned __int64)v47 )
          goto LABEL_168;
      }
      v4 = a2;
LABEL_168:
      v82 = v5;
      if ( v47 != (size_t *)v4 )
      {
        v47 -= 15;
        if ( v46 == a3 )
        {
          v5 -= 15;
          if ( v47 != v5 )
            sub_1E5DCEEFF20(v47, v5);
          v11 -= 15;
          sub_1E5DCEEFF20(v5, v11);
        }
        else
        {
          v46 += 15;
          sub_1E5DCEEFF20(v64, v47);
        }
        continue;
      }
      break;
    }
    if ( v46 != a3 )
    {
      if ( v11 != v46 )
        sub_1E5DCEEFF20(v5, v11);
      v11 += 15;
      v5 += 15;
      v46 += 15;
      sub_1E5DCEEFF20(v82, v64);
      continue;
    }
    break;
  }
  *a1 = v5;
  a1[1] = v11;
  return a1;
}


// RVA 0x2E9720  EA 0x1E5DCEE9720  size 1744
// name sub_1E5DCEE9720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE9720(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // r15
  _QWORD *v5; // rdi
  signed __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rbp
  __int64 v11; // r9
  _QWORD *v12; // r14
  _QWORD *v13; // rbx
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rbp
  unsigned __int64 v29; // r15
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // rdx
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  _QWORD *v43; // rcx
  _QWORD *v44; // rsi
  _QWORD *v45; // rbp
  _QWORD *v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // r8
  _QWORD *v49; // rcx
  _QWORD *v50; // rdx
  _QWORD *v51; // rdx
  _QWORD *v52; // rcx
  _QWORD *v53; // rdx
  _QWORD *v54; // rcx
  __int64 v55; // r8
  _QWORD *v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  _QWORD *v59; // rcx
  _QWORD *v60; // r12
  _QWORD *v61; // rbx
  _QWORD *v62; // rdx
  _QWORD *v63; // rcx
  __int64 v64; // r8
  _QWORD *v65; // rdx
  _QWORD *v66; // rcx
  _QWORD *v67; // rdx
  _QWORD *v68; // rcx
  _QWORD *v69; // rdx
  _QWORD *v70; // rcx
  __int64 v71; // r8
  _QWORD *v72; // rdx
  _QWORD *v73; // rcx
  _QWORD *v74; // rdx
  _QWORD *v75; // rcx
  _QWORD *v76; // rbx

  v4 = a2;
  v5 = (_QWORD *)(a2 + 120 * ((__int64)(0xEEEEEEEEEEEEEEEFuLL * ((__int64)((__int64)a3 - a2) >> 3)) >> 1));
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
  v12 = v5 + 15;
  if ( v4 < (unsigned __int64)v5 )
  {
    v13 = v5 - 7;
    do
    {
      v14 = v5;
      if ( v13[10] > 0xFu )
        v14 = (_QWORD *)*v5;
      v15 = v13 - 8;
      v16 = *(v13 - 6);
      if ( *(v13 - 5) > 0xFu )
        v15 = (_QWORD *)*(v13 - 8);
      if ( v16 != v13[9] || v16 && (unsigned int)sub_1E5DD16BBF0(v15, v14, v16, v11) )
      {
        v19 = v5;
        v20 = v13 - 8;
      }
      else
      {
        v17 = v13 + 15;
        if ( v13[18] > 0xFu )
          v17 = (_QWORD *)*v17;
        v18 = v13;
        v16 = v13[2];
        if ( v13[3] > 0xFu )
          v18 = (_QWORD *)*v13;
        if ( v16 != v13[17] || v16 && (unsigned int)sub_1E5DD16BBF0(v18, v17, v16, v11) )
        {
          v19 = v13 + 15;
          v20 = v13;
        }
        else
        {
          v19 = v13 + 11;
          v20 = v13 - 4;
        }
      }
      if ( sub_1E5DCC2E140(v20, v19, v16, v11) < 0 )
        break;
      v21 = v13 - 8;
      if ( *(v13 - 5) > 0xFu )
        v21 = (_QWORD *)*(v13 - 8);
      v22 = v5;
      v23 = v13[9];
      if ( v13[10] > 0xFu )
        v22 = (_QWORD *)*v5;
      if ( v23 != *(v13 - 6) || v23 && (unsigned int)sub_1E5DD16BBF0(v22, v21, v23, v11) )
      {
        v26 = v13 - 8;
        v27 = v5;
      }
      else
      {
        v24 = v13;
        if ( v13[3] > 0xFu )
          v24 = (_QWORD *)*v13;
        v25 = v13 + 15;
        v23 = v13[17];
        if ( v13[18] > 0xFu )
          v25 = (_QWORD *)v13[15];
        if ( v23 != v13[2] || v23 && (unsigned int)sub_1E5DD16BBF0(v25, v24, v23, v11) )
        {
          v26 = v13;
          v27 = v13 + 15;
        }
        else
        {
          v26 = v13 - 4;
          v27 = v13 + 11;
        }
      }
      if ( sub_1E5DCC2E140(v27, v26, v23, v11) < 0 )
        break;
      v5 -= 15;
      v13 -= 15;
    }
    while ( v4 < (unsigned __int64)v5 );
  }
  if ( v12 < a3 )
  {
    v28 = v5[2];
    v29 = v5[3];
    do
    {
      v30 = v5;
      if ( v29 > 0xF )
        v30 = (_QWORD *)*v5;
      v31 = v12;
      v32 = v12[2];
      if ( v12[3] > 0xFu )
        v31 = (_QWORD *)*v12;
      if ( v32 != v28 || v32 && (unsigned int)sub_1E5DD16BBF0(v31, v30, v32, v11) )
      {
        v35 = v5;
        v36 = v12;
      }
      else
      {
        v33 = v5 + 8;
        if ( v5[11] > 0xFu )
          v33 = (_QWORD *)v5[8];
        v34 = v12 + 8;
        v32 = v12[10];
        if ( v12[11] > 0xFu )
          v34 = (_QWORD *)v12[8];
        if ( v32 != v5[10] || v32 && (unsigned int)sub_1E5DD16BBF0(v34, v33, v32, v11) )
        {
          v35 = v5 + 8;
          v36 = v12 + 8;
        }
        else
        {
          v35 = v5 + 4;
          v36 = v12 + 4;
        }
      }
      if ( sub_1E5DCC2E140(v36, v35, v32, v11) < 0 )
        break;
      v38 = v12;
      if ( v12[3] > 0xFu )
        v38 = (_QWORD *)*v12;
      v39 = v5;
      if ( v29 > 0xF )
        v39 = (_QWORD *)*v5;
      if ( v28 != v12[2] || v28 && (unsigned int)sub_1E5DD16BBF0(v39, v38, v28, v11) )
      {
        v42 = v12;
        v43 = v5;
      }
      else
      {
        v40 = v12 + 8;
        if ( v12[11] > 0xFu )
          v40 = (_QWORD *)*v40;
        v41 = v5 + 8;
        v37 = v5[10];
        if ( v5[11] > 0xFu )
          v41 = (_QWORD *)v5[8];
        if ( v37 != v12[10] || v37 && (unsigned int)sub_1E5DD16BBF0(v41, v40, v37, v11) )
        {
          v42 = v12 + 8;
          v43 = v5 + 8;
        }
        else
        {
          v42 = v12 + 4;
          v43 = v5 + 4;
        }
      }
      if ( sub_1E5DCC2E140(v43, v42, v37, v11) < 0 )
        break;
      v12 += 15;
    }
    while ( v12 < a3 );
    v4 = a2;
  }
  v44 = v12;
  v45 = v5;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( v44 < a3 )
      {
        v46 = v44;
        if ( v44[3] > 0xFu )
          v46 = (_QWORD *)*v44;
        v47 = v5;
        v48 = v5[2];
        if ( v5[3] > 0xFu )
          v47 = (_QWORD *)*v5;
        if ( v48 != v44[2] || v48 && (unsigned int)sub_1E5DD16BBF0(v47, v46, v48, v11) )
        {
          v51 = v44;
          v52 = v5;
        }
        else
        {
          v49 = v5 + 8;
          v50 = v44 + 8;
          if ( v44[11] > 0xFu )
            v50 = (_QWORD *)*v50;
          v48 = v5[10];
          if ( v5[11] > 0xFu )
            v49 = (_QWORD *)*v49;
          if ( v48 != v44[10] || v48 && (unsigned int)sub_1E5DD16BBF0(v49, v50, v48, v11) )
          {
            v51 = v44 + 8;
            v52 = v5 + 8;
          }
          else
          {
            v51 = v44 + 4;
            v52 = v5 + 4;
          }
        }
        if ( sub_1E5DCC2E140(v52, v51, v48, v11) >= 0 )
        {
          v53 = v5;
          if ( v5[3] > 0xFu )
            v53 = (_QWORD *)*v5;
          v54 = v44;
          v55 = v44[2];
          if ( v44[3] > 0xFu )
            v54 = (_QWORD *)*v44;
          if ( v55 != v5[2] || v55 && (unsigned int)sub_1E5DD16BBF0(v54, v53, v55, v11) )
          {
            v58 = v5;
            v59 = v44;
          }
          else
          {
            v56 = v5 + 8;
            if ( v5[11] > 0xFu )
              v56 = (_QWORD *)*v56;
            v57 = v44 + 8;
            v55 = v44[10];
            if ( v44[11] > 0xFu )
              v57 = (_QWORD *)v44[8];
            if ( v55 != v5[10] || v55 && (unsigned int)sub_1E5DD16BBF0(v57, v56, v55, v11) )
            {
              v58 = v5 + 8;
              v59 = v44 + 8;
            }
            else
            {
              v58 = v5 + 4;
              v59 = v44 + 4;
            }
          }
          if ( sub_1E5DCC2E140(v59, v58, v55, v11) < 0 )
            break;
          if ( v12 != v44 )
            sub_1E5DCEEFF20(v12, v44);
          v12 += 15;
        }
        v44 += 15;
      }
      v60 = v44;
      if ( v4 >= (unsigned __int64)v45 )
        goto LABEL_168;
      v61 = v45 - 7;
      while ( 1 )
      {
        v62 = v5;
        if ( v5[3] > 0xFu )
          v62 = (_QWORD *)*v5;
        v63 = v61 - 8;
        v64 = *(v61 - 6);
        if ( *(v61 - 5) > 0xFu )
          v63 = (_QWORD *)*(v61 - 8);
        if ( v64 != v5[2] || v64 && (unsigned int)sub_1E5DD16BBF0(v63, v62, v64, v11) )
        {
          v67 = v5;
          v68 = v61 - 8;
        }
        else
        {
          v65 = v5 + 8;
          if ( v5[11] > 0xFu )
            v65 = (_QWORD *)*v65;
          v66 = v61;
          v64 = v61[2];
          if ( v61[3] > 0xFu )
            v66 = (_QWORD *)*v61;
          if ( v64 != v5[10] || v64 && (unsigned int)sub_1E5DD16BBF0(v66, v65, v64, v11) )
          {
            v67 = v5 + 8;
            v68 = v61;
          }
          else
          {
            v67 = v5 + 4;
            v68 = v61 - 4;
          }
        }
        if ( sub_1E5DCC2E140(v68, v67, v64, v11) < 0 )
          goto LABEL_165;
        v69 = v61 - 8;
        if ( *(v61 - 5) > 0xFu )
          v69 = (_QWORD *)*(v61 - 8);
        v70 = v5;
        v71 = v5[2];
        if ( v5[3] > 0xFu )
          v70 = (_QWORD *)*v5;
        if ( v71 != *(v61 - 6) || v71 && (unsigned int)sub_1E5DD16BBF0(v70, v69, v71, v11) )
        {
          v74 = v61 - 8;
          v75 = v5;
        }
        else
        {
          v72 = v61;
          if ( v61[3] > 0xFu )
            v72 = (_QWORD *)*v61;
          v73 = v5 + 8;
          v71 = v5[10];
          if ( v5[11] > 0xFu )
            v73 = (_QWORD *)v5[8];
          if ( v71 != v61[2] || v71 && (unsigned int)sub_1E5DD16BBF0(v73, v72, v71, v11) )
          {
            v74 = v61;
            v75 = v5 + 8;
          }
          else
          {
            v74 = v61 - 4;
            v75 = v5 + 4;
          }
        }
        if ( sub_1E5DCC2E140(v75, v74, v71, v11) < 0 )
          break;
        v5 -= 15;
        if ( v5 != v61 - 8 )
          sub_1E5DCEEFF20(v5, v61 - 8);
LABEL_165:
        v4 = a2;
        v45 -= 15;
        v61 -= 15;
        if ( a2 >= (unsigned __int64)v45 )
          goto LABEL_168;
      }
      v4 = a2;
LABEL_168:
      v76 = v5;
      if ( v45 != (_QWORD *)v4 )
      {
        v45 -= 15;
        if ( v44 == a3 )
        {
          v5 -= 15;
          if ( v45 != v5 )
            sub_1E5DCEEFF20(v45, v5);
          v12 -= 15;
          sub_1E5DCEEFF20(v5, v12);
        }
        else
        {
          v44 += 15;
          sub_1E5DCEEFF20(v60, v45);
        }
        continue;
      }
      break;
    }
    if ( v44 != a3 )
    {
      if ( v12 != v44 )
        sub_1E5DCEEFF20(v5, v12);
      v12 += 15;
      v5 += 15;
      v44 += 15;
      sub_1E5DCEEFF20(v76, v60);
      continue;
    }
    break;
  }
  *a1 = v5;
  a1[1] = v12;
  return a1;
}


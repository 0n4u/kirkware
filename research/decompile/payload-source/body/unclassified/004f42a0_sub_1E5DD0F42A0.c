// RVA 0x4f42a0  size 1468 B  kind function
// class -
// symbol sub_1E5DD0F42A0  category unclassified
// body is Hex-Rays output, unmodified: 004f42a0.c
// RVA 0x4F42A0  EA 0x1E5DD0F42A0  size 1468
// name sub_1E5DD0F42A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F42A0(_DWORD *a1, unsigned __int64 *a2)
{
  _DWORD *v2; // r14
  unsigned int *v4; // r11
  int *v5; // rsi
  unsigned __int64 *v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int8 *v8; // r11
  unsigned __int8 *v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned __int64 v13; // r10
  unsigned __int8 *v14; // r11
  unsigned __int8 *v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // r10
  unsigned __int8 *v20; // r11
  unsigned __int8 *v21; // r8
  unsigned __int64 v22; // rax
  unsigned __int64 *v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // ecx
  unsigned __int64 *v28; // rdi
  int v29; // esi
  int v30; // ebp
  int v31; // r14d
  unsigned __int64 v32; // r8
  unsigned __int8 *v33; // r10
  unsigned __int8 *v34; // r9
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  __int64 v37; // r9
  unsigned int v38; // r8d
  unsigned __int64 v39; // r10
  unsigned __int8 *v40; // r11
  unsigned __int8 *v41; // r8
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // r8
  unsigned __int64 v45; // r10
  unsigned __int8 *v46; // r11
  unsigned __int8 *v47; // r8
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  unsigned __int64 v51; // r8
  unsigned __int8 *v52; // r11
  unsigned __int8 *v53; // r10
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  __int64 v56; // r10
  int v57; // ebp
  int v58; // r14d
  unsigned __int64 v59; // r8
  unsigned __int8 *v60; // rdi
  unsigned __int8 *v61; // r10
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  __int64 v64; // r10
  unsigned int v65; // r8d

  v2 = a1 + 188;
  v4 = a1 + 193;
  v5 = a1 + 1;
  v6 = a2 + 1;
  switch ( a1[188] )
  {
    case 0:
      v7 = *v6;
      if ( !*v6 )
      {
        v8 = (unsigned __int8 *)a2[4];
        do
        {
          v9 = (unsigned __int8 *)a2[2];
          if ( v9 == v8 )
            return 2;
          v10 = (unsigned __int64)*v9 << v7;
          v7 += 8LL;
          *a2 |= v10;
          a2[2] = (unsigned __int64)(v9 + 1);
          *v6 = v7;
        }
        while ( !v7 );
        v6 = a2 + 1;
      }
      v11 = *a2 & 1;
      *a2 >>= 1;
      *v6 = v7 - 1;
      v12 = a1[193] & 0xFFFFFFFE;
      a1[33] = 0;
      a1[193] = v12 & 0xFFFFFFF9 | (v11 != 0);
      if ( !v11 )
      {
        v6 = a2 + 1;
        *v2 = 2;
        v4 = a1 + 193;
        goto LABEL_17;
      }
      *v2 = 1;
      goto LABEL_10;
    case 1:
LABEL_10:
      v13 = *v6;
      if ( *v6 )
        goto LABEL_15;
      v14 = (unsigned __int8 *)a2[4];
      break;
    case 2:
      goto LABEL_17;
    case 3:
      goto LABEL_27;
    case 4:
      goto LABEL_39;
    case 5:
      goto LABEL_51;
    case 6:
      goto LABEL_59;
    case 7:
      goto LABEL_66;
    default:
      return 4294967265LL;
  }
  do
  {
    v15 = (unsigned __int8 *)a2[2];
    if ( v15 == v14 )
      return 2;
    v16 = (unsigned __int64)*v15 << v13;
    v13 += 8LL;
    *a2 |= v16;
    a2[2] = (unsigned __int64)(v15 + 1);
    *v6 = v13;
  }
  while ( !v13 );
  v6 = a2 + 1;
LABEL_15:
  v17 = *a2 >> 1;
  v18 = *a2 & 1;
  *v6 = v13 - 1;
  *a2 = v17;
  if ( v18 )
  {
    *v2 = 0;
    return 1;
  }
  *v2 = 2;
  v4 = a1 + 193;
LABEL_17:
  v19 = *v6;
  if ( *v6 < 2 )
  {
    v20 = (unsigned __int8 *)a2[4];
    while ( 1 )
    {
      v21 = (unsigned __int8 *)a2[2];
      if ( v21 == v20 )
        return 2;
      v22 = (unsigned __int64)*v21 << v19;
      v19 += 8LL;
      *a2 |= v22;
      a2[2] = (unsigned __int64)(v21 + 1);
      *v6 = v19;
      if ( v19 >= 2 )
      {
        v23 = a2 + 1;
        v4 = a1 + 193;
        goto LABEL_23;
      }
    }
  }
  v23 = v6;
LABEL_23:
  v24 = *a2;
  v5 = a1 + 1;
  v25 = *a2 & 3;
  *v23 = v19 - 2;
  *a2 = v24 >> 2;
  a1[1] = 0;
  v26 = *v4 & 0xFFF00FFF | ((unsigned __int8)(v25 + 4) << 12);
  *v4 = v26;
  if ( v25 != 3 )
  {
    *v2 = 3;
    v6 = v23;
LABEL_27:
    v28 = v6;
    v29 = *v5;
    if ( v29 < (unsigned __int8)(*v4 >> 12) )
    {
      v30 = 4 * v29;
      v31 = v29 + 1;
      while ( 1 )
      {
        v32 = *v28;
        if ( *v28 < 4 )
          break;
LABEL_33:
        v36 = *a2 >> 4;
        v37 = *a2 & 0xF;
        *v28 = v32 - 4;
        *a2 = v36;
        v38 = (unsigned __int8)(*v4 >> 12);
        if ( v31 == v38 && v38 > 4 && !v37 )
          return 0xFFFFFFFFLL;
        ++v29;
        ++v31;
        a1[33] |= v37 << v30;
        v30 += 4;
        if ( v29 >= (int)v38 )
        {
          v4 = a1 + 193;
          v6 = a2 + 1;
          goto LABEL_38;
        }
      }
      v33 = (unsigned __int8 *)a2[4];
      while ( 1 )
      {
        v34 = (unsigned __int8 *)a2[2];
        if ( v34 == v33 )
          goto LABEL_48;
        v35 = (unsigned __int64)*v34 << v32;
        v32 += 8LL;
        *a2 |= v35;
        a2[2] = (unsigned __int64)(v34 + 1);
        *v28 = v32;
        if ( v32 >= 4 )
          goto LABEL_33;
      }
    }
LABEL_38:
    a1[188] = 4;
LABEL_39:
    if ( (*(_BYTE *)v4 & 1) == 0 )
    {
      v39 = *v6;
      if ( !*v6 )
      {
        v40 = (unsigned __int8 *)a2[4];
        while ( 1 )
        {
          v41 = (unsigned __int8 *)a2[2];
          if ( v41 == v40 )
            return 2;
          v42 = (unsigned __int64)*v41 << v39;
          v39 += 8LL;
          *a2 |= v42;
          a2[2] = (unsigned __int64)(v41 + 1);
          *v6 = v39;
          if ( v39 )
          {
            v6 = a2 + 1;
            v4 = a1 + 193;
            break;
          }
        }
      }
      v43 = *a2 >> 1;
      v44 = *a2 & 1;
      *v6 = v39 - 1;
      *a2 = v43;
      *v4 &= ~2u;
      *v4 |= v44 != 0 ? 2 : 0;
    }
    goto LABEL_46;
  }
  *v4 = v26 | 4;
  *v2 = 5;
LABEL_51:
  v45 = *v6;
  if ( !*v6 )
  {
    v46 = (unsigned __int8 *)a2[4];
    while ( 1 )
    {
      v47 = (unsigned __int8 *)a2[2];
      if ( v47 == v46 )
        return 2;
      v48 = (unsigned __int64)*v47 << v45;
      v45 += 8LL;
      *a2 |= v48;
      a2[2] = (unsigned __int64)(v47 + 1);
      *v6 = v45;
      if ( v45 )
      {
        v6 = a2 + 1;
        break;
      }
    }
  }
  v49 = *a2 >> 1;
  v50 = *a2 & 1;
  *v6 = v45 - 1;
  *a2 = v49;
  if ( !v50 )
  {
    a1[188] = 6;
    v4 = a1 + 193;
LABEL_59:
    v51 = *v6;
    if ( *v6 < 2 )
    {
      v52 = (unsigned __int8 *)a2[4];
      while ( 1 )
      {
        v53 = (unsigned __int8 *)a2[2];
        if ( v53 == v52 )
          return 2;
        v54 = (unsigned __int64)*v53 << v51;
        v51 += 8LL;
        *a2 |= v54;
        a2[2] = (unsigned __int64)(v53 + 1);
        *v6 = v51;
        if ( v51 >= 2 )
        {
          v6 = a2 + 1;
          v4 = a1 + 193;
          break;
        }
      }
    }
    v55 = *a2 >> 2;
    v56 = *a2 & 3;
    *v6 = v51 - 2;
    *a2 = v55;
    if ( !v56 )
    {
LABEL_47:
      a1[188] = 0;
      return 1;
    }
    *v4 &= 0xFFF00FFF;
    v5 = a1 + 1;
    *v4 |= (unsigned __int8)v56 << 12;
    a1[188] = 7;
LABEL_66:
    v29 = *v5;
    if ( v29 < (unsigned __int8)(*v4 >> 12) )
    {
      v57 = 8 * v29;
      v58 = v29 + 1;
      while ( 1 )
      {
        v59 = *v6;
        if ( *v6 < 8 )
          break;
LABEL_72:
        v63 = *a2 >> 8;
        v64 = (unsigned __int8)*a2;
        *v6 = v59 - 8;
        *a2 = v63;
        v65 = (unsigned __int8)(*v4 >> 12);
        if ( v58 == v65 && v65 > 1 && !v64 )
          return 4294967293LL;
        ++v29;
        ++v58;
        a1[33] |= v64 << v57;
        v57 += 8;
        if ( v29 >= (int)v65 )
          goto LABEL_46;
      }
      v60 = (unsigned __int8 *)a2[4];
      while ( 1 )
      {
        v61 = (unsigned __int8 *)a2[2];
        if ( v61 == v60 )
          break;
        v62 = (unsigned __int64)*v61 << v59;
        v59 += 8LL;
        *a2 |= v62;
        a2[2] = (unsigned __int64)(v61 + 1);
        *v6 = v59;
        if ( v59 >= 8 )
          goto LABEL_72;
      }
LABEL_48:
      a1[1] = v29;
      return 2;
    }
LABEL_46:
    ++a1[33];
    goto LABEL_47;
  }
  return 4294967294LL;
}


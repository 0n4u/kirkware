// RVA 0x45fc0  size 1318 B  kind function
// class -
// symbol sub_1E5DCC45FC0  category unclassified
// body is Hex-Rays output, unmodified: 00045fc0.c
// RVA 0x45FC0  EA 0x1E5DCC45FC0  size 1318
// name sub_1E5DCC45FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 **__fastcall sub_1E5DCC45FC0(__int128 **a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // r11
  signed __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r10
  __int128 *v16; // r11
  unsigned __int64 i; // rcx
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  unsigned __int64 v22; // rdx
  __int128 *v23; // r9
  unsigned __int64 v24; // r8
  float v25; // xmm0_4
  float v26; // xmm1_4
  __int128 v27; // xmm3
  __int128 v28; // xmm4
  __int64 v29; // xmm2_8
  float v30; // xmm0_4
  float v31; // xmm1_4
  __int128 v32; // xmm3
  __int128 v33; // xmm4
  __int64 v34; // xmm2_8
  float v35; // xmm0_4
  float v36; // xmm1_4
  _OWORD *v37; // rax
  __int128 v38; // xmm3
  __int128 v39; // xmm4
  __int64 v40; // xmm2_8
  float v41; // xmm0_4
  float v42; // xmm1_4
  __int128 v43; // xmm3
  __int128 v44; // xmm4
  __int64 v45; // xmm2_8
  float v46; // xmm0_4
  float v47; // xmm1_4
  __int128 v48; // xmm3
  __int128 v49; // xmm4
  __int64 v50; // xmm2_8
  bool v51; // zf
  float *v52; // rax
  float v53; // xmm0_4
  float v54; // xmm1_4
  __int128 v55; // xmm3
  __int128 v56; // xmm4
  __int64 v57; // xmm2_8
  __int128 v58; // xmm3
  __int128 v59; // xmm4
  __int64 v60; // xmm2_8
  __int128 v61; // xmm3
  __int128 v62; // xmm4
  __int64 v63; // xmm2_8
  __int128 v64; // xmm3
  __int128 v65; // xmm4
  __int64 v66; // xmm2_8
  __int128 v67; // xmm0
  __int128 v68; // xmm3
  __int128 v69; // xmm4
  __int64 v70; // xmm2_8
  __int128 v71; // xmm3
  __int128 v72; // xmm4
  __int64 v73; // xmm2_8

  v6 = a2 + 40 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - 40 - a2) >> 3);
  v8 = a2;
  if ( v7 <= 40 )
  {
    v14 = a3 - 40;
  }
  else
  {
    v9 = sub_1E5DCC4AFB0(a2, 40 * ((v7 + 1) >> 3) + a2, 80 * ((v7 + 1) >> 3) + a2);
    v11 = sub_1E5DCC4AFB0(v10 - v9, v10, v9 + v10);
    sub_1E5DCC4AFB0(a3 - 40 - v12, a3 - 40 - v11, a3 - 40);
    v14 = v13;
    v8 = v15;
  }
  sub_1E5DCC4AFB0(v8, v6, v14);
  for ( i = (unsigned __int64)v16 + 40; a2 < (unsigned __int64)v16; v16 = (__int128 *)((char *)v16 - 40) )
  {
    v18 = *((float *)v16 + 9);
    v19 = *((float *)v16 - 1);
    if ( v19 > v18 )
      break;
    if ( v18 > v19 )
      break;
  }
  if ( i < a3 )
  {
    v20 = *((float *)v16 + 9);
    do
    {
      v21 = *(float *)(i + 36);
      if ( v21 > v20 )
        break;
      if ( v20 > v21 )
        break;
      i += 40LL;
    }
    while ( i < a3 );
  }
  v22 = i;
  v23 = v16;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v22 >= a3 )
        goto LABEL_45;
      if ( a3 - v22 + 39 >= 0xA0 )
      {
        v24 = v22 + 40;
        do
        {
          v25 = *(float *)(v24 - 4);
          v26 = *((float *)v16 + 9);
          if ( v26 <= v25 )
          {
            if ( v25 > v26 )
              goto LABEL_45;
            if ( i != v22 )
            {
              v27 = *(_OWORD *)i;
              v28 = *(_OWORD *)(i + 16);
              v29 = *(_QWORD *)(i + 32);
              *(_OWORD *)i = *(_OWORD *)v22;
              *(_OWORD *)(i + 16) = *(_OWORD *)(v22 + 16);
              *(_QWORD *)(i + 32) = *(_QWORD *)(v22 + 32);
              *(_OWORD *)v22 = v27;
              *(_OWORD *)(v22 + 16) = v28;
              *(_QWORD *)(v22 + 32) = v29;
            }
            i += 40LL;
          }
          v30 = *(float *)(v24 + 36);
          v31 = *((float *)v16 + 9);
          if ( v31 <= v30 )
          {
            if ( v30 > v31 )
            {
              v22 = v24;
              goto LABEL_45;
            }
            if ( i != v24 )
            {
              v32 = *(_OWORD *)i;
              v33 = *(_OWORD *)(i + 16);
              v34 = *(_QWORD *)(i + 32);
              *(_OWORD *)i = *(_OWORD *)v24;
              *(_OWORD *)(i + 16) = *(_OWORD *)(v24 + 16);
              *(_QWORD *)(i + 32) = *(_QWORD *)(v24 + 32);
              *(_OWORD *)v24 = v32;
              *(_OWORD *)(v24 + 16) = v33;
              *(_QWORD *)(v24 + 32) = v34;
            }
            i += 40LL;
          }
          v35 = *(float *)(v24 + 76);
          v36 = *((float *)v16 + 9);
          if ( v36 <= v35 )
          {
            v37 = (_OWORD *)(v24 + 40);
            if ( v35 > v36 )
              goto LABEL_59;
            if ( (_OWORD *)i != v37 )
            {
              v38 = *(_OWORD *)i;
              v39 = *(_OWORD *)(i + 16);
              v40 = *(_QWORD *)(i + 32);
              *(_OWORD *)i = *v37;
              *(_OWORD *)(i + 16) = *(_OWORD *)(v24 + 56);
              *(_QWORD *)(i + 32) = *(_QWORD *)(v24 + 72);
              *v37 = v38;
              *(_OWORD *)(v24 + 56) = v39;
              *(_QWORD *)(v24 + 72) = v40;
            }
            i += 40LL;
          }
          v41 = *(float *)(v24 + 116);
          v42 = *((float *)v16 + 9);
          if ( v42 <= v41 )
          {
            v37 = (_OWORD *)(v24 + 80);
            if ( v41 > v42 )
            {
LABEL_59:
              v22 = (unsigned __int64)v37;
              goto LABEL_45;
            }
            if ( (_OWORD *)i != v37 )
            {
              v43 = *(_OWORD *)i;
              v44 = *(_OWORD *)(i + 16);
              v45 = *(_QWORD *)(i + 32);
              *(_OWORD *)i = *v37;
              *(_OWORD *)(i + 16) = *(_OWORD *)(v24 + 96);
              *(_QWORD *)(i + 32) = *(_QWORD *)(v24 + 112);
              *v37 = v43;
              *(_OWORD *)(v24 + 96) = v44;
              *(_QWORD *)(v24 + 112) = v45;
            }
            i += 40LL;
          }
          v22 += 160LL;
          v24 += 160LL;
        }
        while ( v22 < a3 - 120 );
      }
      for ( ; v22 < a3; v22 += 40LL )
      {
        v46 = *(float *)(v22 + 36);
        v47 = *((float *)v16 + 9);
        if ( v47 <= v46 )
        {
          if ( v46 > v47 )
            break;
          if ( i != v22 )
          {
            v48 = *(_OWORD *)i;
            v49 = *(_OWORD *)(i + 16);
            v50 = *(_QWORD *)(i + 32);
            *(_OWORD *)i = *(_OWORD *)v22;
            *(_OWORD *)(i + 16) = *(_OWORD *)(v22 + 16);
            *(_QWORD *)(i + 32) = *(_QWORD *)(v22 + 32);
            *(_OWORD *)v22 = v48;
            *(_OWORD *)(v22 + 16) = v49;
            *(_QWORD *)(v22 + 32) = v50;
          }
          i += 40LL;
        }
      }
LABEL_45:
      v51 = v23 == (__int128 *)a2;
      if ( (unsigned __int64)v23 > a2 )
      {
        v52 = (float *)v23 - 10;
        do
        {
          v53 = *((float *)v16 + 9);
          v54 = v52[9];
          if ( v54 <= v53 )
          {
            if ( v53 > v54 )
              break;
            v16 = (__int128 *)((char *)v16 - 40);
            if ( v16 != (__int128 *)v52 )
            {
              v55 = *v16;
              v56 = v16[1];
              v57 = *((_QWORD *)v16 + 4);
              *v16 = *(_OWORD *)v52;
              v16[1] = *((_OWORD *)v52 + 1);
              *((_QWORD *)v16 + 4) = *((_QWORD *)v52 + 4);
              *(_OWORD *)v52 = v55;
              *((_OWORD *)v52 + 1) = v56;
              *((_QWORD *)v52 + 4) = v57;
            }
          }
          v23 = (__int128 *)((char *)v23 - 40);
          v52 -= 10;
        }
        while ( a2 < (unsigned __int64)v23 );
        v51 = v23 == (__int128 *)a2;
      }
      if ( v51 )
        break;
      v23 = (__int128 *)((char *)v23 - 40);
      if ( v22 == a3 )
      {
        v16 = (__int128 *)((char *)v16 - 40);
        if ( v23 != v16 )
        {
          v64 = *v23;
          v65 = v23[1];
          v66 = *((_QWORD *)v23 + 4);
          *v23 = *v16;
          v23[1] = v16[1];
          *((_QWORD *)v23 + 4) = *((_QWORD *)v16 + 4);
          *v16 = v64;
          v16[1] = v65;
          *((_QWORD *)v16 + 4) = v66;
        }
        v67 = *(_OWORD *)(i - 40);
        i -= 40LL;
        v68 = *v16;
        v69 = v16[1];
        v70 = *((_QWORD *)v16 + 4);
        *v16 = v67;
        v16[1] = *(_OWORD *)(i + 16);
        *((_QWORD *)v16 + 4) = *(_QWORD *)(i + 32);
        *(_OWORD *)i = v68;
        *(_OWORD *)(i + 16) = v69;
        *(_QWORD *)(i + 32) = v70;
      }
      else
      {
        v71 = *(_OWORD *)v22;
        v72 = *(_OWORD *)(v22 + 16);
        v73 = *(_QWORD *)(v22 + 32);
        *(_OWORD *)v22 = *v23;
        *(_OWORD *)(v22 + 16) = v23[1];
        *(_QWORD *)(v22 + 32) = *((_QWORD *)v23 + 4);
        v22 += 40LL;
        *v23 = v71;
        v23[1] = v72;
        *((_QWORD *)v23 + 4) = v73;
      }
    }
    if ( v22 == a3 )
      break;
    if ( i != v22 )
    {
      v58 = *v16;
      v59 = v16[1];
      v60 = *((_QWORD *)v16 + 4);
      *v16 = *(_OWORD *)i;
      v16[1] = *(_OWORD *)(i + 16);
      *((_QWORD *)v16 + 4) = *(_QWORD *)(i + 32);
      *(_OWORD *)i = v58;
      *(_OWORD *)(i + 16) = v59;
      *(_QWORD *)(i + 32) = v60;
    }
    i += 40LL;
    v61 = *v16;
    v62 = v16[1];
    v63 = *((_QWORD *)v16 + 4);
    *v16 = *(_OWORD *)v22;
    v16[1] = *(_OWORD *)(v22 + 16);
    *((_QWORD *)v16 + 4) = *(_QWORD *)(v22 + 32);
    v16 = (__int128 *)((char *)v16 + 40);
    *(_OWORD *)v22 = v61;
    *(_OWORD *)(v22 + 16) = v62;
    *(_QWORD *)(v22 + 32) = v63;
    v22 += 40LL;
  }
  *a1 = v16;
  a1[1] = (__int128 *)i;
  return a1;
}


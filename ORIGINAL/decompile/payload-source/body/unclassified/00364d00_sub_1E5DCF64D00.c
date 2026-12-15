// RVA 0x364d00  size 1803 B  kind function
// class -
// symbol sub_1E5DCF64D00  category unclassified
// body is Hex-Rays output, unmodified: 00364d00.c
// RVA 0x364D00  EA 0x1E5DCF64D00  size 1803
// name sub_1E5DCF64D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF64D00(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  int v12; // r11d
  char v13; // r13
  __int64 v14; // rsi
  char v15; // r8
  __int64 v16; // r10
  int v17; // edx
  __int64 v18; // r9
  int v19; // ecx
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned int v24; // r9d
  _BYTE *v25; // rdx
  int v26; // ecx
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  int v29; // eax
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // rdx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rsi
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // r12
  __int64 v46; // rax
  int v47; // edx
  int v48; // ecx
  bool v49; // al
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // r8
  char v52; // cl
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdx
  int v58; // eax
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // rsi
  char v62; // cl
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // r8
  char v65; // cl
  unsigned __int64 v66; // rdi
  unsigned __int64 v67; // r12
  _QWORD *v68; // rax
  __int64 v69; // rcx
  __int64 *v70; // rax
  char v72; // [rsp+20h] [rbp-E0h] BYREF
  char v73; // [rsp+21h] [rbp-DFh] BYREF
  char v74; // [rsp+22h] [rbp-DEh] BYREF
  char v75; // [rsp+23h] [rbp-DDh]
  bool v76; // [rsp+24h] [rbp-DCh] BYREF
  unsigned __int64 *v77; // [rsp+28h] [rbp-D8h] BYREF
  int v78; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v79; // [rsp+38h] [rbp-C8h] BYREF
  int v80; // [rsp+40h] [rbp-C0h] BYREF
  int v81; // [rsp+44h] [rbp-BCh] BYREF
  int v82; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v83; // [rsp+50h] [rbp-B0h] BYREF
  char *v84; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 *v85; // [rsp+60h] [rbp-A0h]
  int *v86; // [rsp+68h] [rbp-98h]
  _BYTE *v87; // [rsp+70h] [rbp-90h]
  char *v88; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v89; // [rsp+80h] [rbp-80h]
  int *v90; // [rsp+88h] [rbp-78h]
  char *v91; // [rsp+90h] [rbp-70h]
  char v92[8]; // [rsp+98h] [rbp-68h] BYREF
  char v93[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v94[10]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v95[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v96; // [rsp+110h] [rbp+10h]
  unsigned __int64 v97; // [rsp+118h] [rbp+18h]
  __int64 v98; // [rsp+130h] [rbp+30h]

  v77 = a3;
  v9 = a5;
  v79 = a5;
  v10 = *a3;
  v83 = v10;
  v81 = 0;
  _BitScanReverse64(&v11, v10 | 1);
  v12 = byte_1E5DD1916F0[(int)v11] - (v10 < qword_1E5DD191730[byte_1E5DD1916F0[(int)v11]]);
  v78 = v12;
  v13 = 48;
  v73 = 48;
  v75 = BYTE5(a5);
  v72 = BYTE5(a5);
  v14 = v12 + (unsigned int)(BYTE5(a5) != 0);
  if ( (a5 & 0x1000000000000LL) != 0 )
  {
    v15 = sub_1E5DCF64140(a6);
    v10 = v83;
    v12 = v78;
    v13 = v73;
    v75 = v72;
    v9 = v79;
  }
  else
  {
    v15 = 46;
  }
  v74 = v15;
  v16 = *((unsigned int *)v77 + 2);
  v17 = v16 + v12;
  v18 = (unsigned int)(v16 + v12 - 1);
  if ( BYTE4(v9) == 1 )
    goto LABEL_72;
  if ( !BYTE4(v9) )
  {
    if ( (int)v18 < -4 )
      goto LABEL_72;
    v19 = 16;
    if ( (int)v9 > 0 )
      v19 = v9;
    if ( (int)v18 >= v19 )
    {
LABEL_72:
      v57 = 0;
      if ( (v79 & 0x4000000000000LL) != 0 )
      {
        v58 = v9 - v12;
        if ( v58 >= 0 )
          v57 = (unsigned int)v58;
        v14 += v57;
      }
      else if ( v12 == 1 )
      {
        v15 = 0;
        v74 = 0;
      }
      v59 = 1 - (v16 + v12);
      if ( (int)v18 > 0 )
        v59 = v16 + v12 - 1;
      v60 = 2;
      if ( v59 >= 100 )
        v60 = (v59 >= 1000) + 3LL;
      v61 = v60 + (v15 != 0) + 2LL + v14;
      LOBYTE(v84) = v75;
      v85 = (unsigned __int64 *)v10;
      LODWORD(v86) = v12;
      BYTE4(v86) = v15;
      LODWORD(v87) = v57;
      BYTE4(v87) = v13;
      v62 = *((_BYTE *)a4 + 9);
      BYTE5(v87) = ((v62 >> 7) & 0xE0) + 101;
      LODWORD(v88) = v16 + v12 - 1;
      v63 = *a4;
      if ( (int)v63 <= 0 )
      {
        if ( v61 + *(_QWORD *)(a2 + 8) > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
        v70 = (__int64 *)sub_1E5DCF6FB20(&v84, v93, a2);
      }
      else
      {
        v64 = (unsigned int)v63 - v61;
        if ( v63 <= v61 )
          v64 = 0;
        v65 = byte_1E5DD19259C[v62 & 0xF];
        v66 = v64 >> v65;
        v67 = v64 - (v64 >> v65);
        if ( v61 + *(_QWORD *)(a2 + 8) + v64 * *((unsigned __int8 *)a4 + 15) > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
        if ( v66 )
          a2 = *(_QWORD *)sub_1E5DCF65AC0(&v77, a2, v66, (char *)a4 + 11);
        v68 = (_QWORD *)sub_1E5DCF6FB20(&v84, &v82, a2);
        v69 = *v68;
        if ( !v67 )
          goto LABEL_95;
        v70 = (__int64 *)sub_1E5DCF65AC0(v92, *v68, v67, (char *)a4 + 11);
      }
      v69 = *v70;
LABEL_95:
      *a1 = v69;
      return a1;
    }
  }
  v80 = v16 + v12;
  if ( (int)v16 >= 0 )
  {
    v20 = v16 + v14;
    v21 = v9 - v17;
    v82 = v21;
    v22 = BYTE6(v79);
    if ( (v79 & 0x4000000000000LL) != 0 )
    {
      ++v20;
      if ( v21 > 0 )
      {
        v20 += (unsigned int)v21;
      }
      else if ( BYTE4(v79) != 2 )
      {
        v82 = 0;
      }
    }
    LOBYTE(v22) = BYTE6(v79) & 1;
    sub_1E5DCF6E9C0(v95, a6, v22);
    v24 = 0;
    v25 = v95;
    if ( v97 > 0xF )
      v25 = (_BYTE *)v95[0];
    v26 = 0;
    while ( 1 )
    {
      if ( !v98 )
        goto LABEL_28;
      v27 = v95;
      LOBYTE(v23) = v97 > 0xF;
      if ( v97 > 0xF )
        v27 = (_QWORD *)v95[0];
      if ( v25 != (char *)v27 + v96 )
        break;
      v28 = v95;
      if ( v97 > 0xF )
        v28 = (_QWORD *)v95[0];
      v26 += *((char *)v28 + v96 - 1);
      v29 = v26;
LABEL_29:
      if ( v80 <= v29 )
      {
        v30 = v24 + v20;
        v94[0] = &v72;
        v94[1] = &v83;
        v94[2] = &v78;
        v94[3] = v77;
        v94[4] = v95;
        v94[5] = &v79;
        v94[6] = &v74;
        v94[7] = &v82;
        v94[8] = &v73;
        v31 = *a4 - v30;
        if ( *a4 <= v30 )
          v31 = 0;
        v32 = v31 >> byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
        v33 = v31 - v32;
        v34 = *(_QWORD *)(a2 + 8) + v30 + *((unsigned __int8 *)a4 + 15) * v31;
        if ( v34 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a2 + 24))(a2, v34, v23);
        if ( v32 )
          a2 = *(_QWORD *)sub_1E5DCF65AC0(&v77, a2, v32, (char *)a4 + 11);
        v35 = (_QWORD *)sub_1E5DCF6F1C0(v94, &v77, a2);
        v36 = *v35;
        if ( v33 )
          v36 = *(_QWORD *)sub_1E5DCF65AC0(&v77, *v35, v33, (char *)a4 + 11);
        *a1 = v36;
        sub_1E5DCF6EEA0(v95);
        return a1;
      }
      ++v24;
    }
    v23 = (unsigned int)(char)*v25;
    if ( (unsigned __int8)(*v25 - 1) <= 0x7Du )
    {
      ++v25;
      v26 += v23;
      v29 = v26;
      goto LABEL_29;
    }
LABEL_28:
    v29 = 0x7FFFFFFF;
    goto LABEL_29;
  }
  if ( v17 <= 0 )
  {
    v47 = -v17;
    v81 = v47;
    v48 = v47;
    if ( !v12 && (int)v9 >= 0 && (int)v9 < v47 )
    {
      v47 = v9;
      v81 = v9;
      v48 = v9;
    }
    v49 = v48 || v12 || (v79 & 0x4000000000000LL) != 0;
    v76 = v49;
    v50 = v47 + 1 + (unsigned int)v49 + v14;
    v84 = &v72;
    v85 = (unsigned __int64 *)&v73;
    v86 = (int *)&v76;
    v87 = &v74;
    v88 = (char *)&v81;
    v89 = &v83;
    v90 = &v78;
    v51 = *a4 - v50;
    if ( *a4 <= v50 )
      v51 = 0;
    v52 = byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
    v53 = v51 >> v52;
    v54 = v51 - (v51 >> v52);
    v55 = v50 + *(_QWORD *)(a2 + 8) + v51 * *((unsigned __int8 *)a4 + 15);
    if ( v55 > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64, __int64))(a2 + 24))(a2, v55, v51, v18);
    if ( v53 )
      a2 = *(_QWORD *)sub_1E5DCF65AC0(&v77, a2, v53, (char *)a4 + 11);
    v56 = *(_QWORD *)sub_1E5DCF6FDC0(&v84, &v77, a2, v18);
    if ( v54 )
      v56 = *(_QWORD *)sub_1E5DCF65AC0(&v77, v56, v54, (char *)a4 + 11);
    *a1 = v56;
  }
  else
  {
    v37 = BYTE6(v79);
    v38 = v9 - v12;
    v39 = 0;
    if ( (v79 & 0x4000000000000LL) != 0 )
      v39 = v38;
    v82 = v39;
    v40 = 0;
    if ( v39 > 0 )
      v40 = v39;
    v41 = (unsigned int)(v40 + 1) + v14;
    LOBYTE(v37) = BYTE6(v79) & 1;
    sub_1E5DCF6E9C0(v94, a6, v37);
    v42 = (unsigned int)sub_1E5DCF715C0(v94, (unsigned int)v80) + v41;
    v84 = &v72;
    v85 = &v83;
    v86 = &v78;
    v87 = &v80;
    v88 = &v74;
    v89 = v94;
    v90 = &v82;
    v91 = &v73;
    v43 = *a4 - v42;
    if ( *a4 <= v42 )
      v43 = 0;
    v44 = v43 >> byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
    v45 = v43 - v44;
    if ( *(_QWORD *)(a2 + 8) + v42 + *((unsigned __int8 *)a4 + 15) * v43 > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    if ( v44 )
      a2 = *(_QWORD *)sub_1E5DCF65AC0(&v77, a2, v44, (char *)a4 + 11);
    v46 = *(_QWORD *)sub_1E5DCF703E0(&v84, &v77, a2);
    if ( v45 )
      v46 = *(_QWORD *)sub_1E5DCF65AC0(&v77, v46, v45, (char *)a4 + 11);
    *a1 = v46;
    sub_1E5DCF6EEA0(v94);
  }
  return a1;
}


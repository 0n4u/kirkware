// RVA 0x365410  size 1712 B  kind function
// class -
// symbol sub_1E5DCF65410  category unclassified
// body is Hex-Rays output, unmodified: 00365410.c
// RVA 0x365410  EA 0x1E5DCF65410  size 1712
// name sub_1E5DCF65410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF65410(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned __int64 v10; // rax
  char *v11; // r13
  int v12; // r9d
  unsigned __int64 v13; // r11
  __int64 v14; // rsi
  char v15; // r8
  __int64 v16; // r12
  int v17; // edx
  int v18; // r10d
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
  __int64 v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  int v58; // eax
  __int64 v59; // rcx
  unsigned __int64 v60; // rsi
  char v61; // cl
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // r8
  char v64; // cl
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // r12
  _QWORD *v67; // rax
  __int64 v68; // rcx
  __int64 *v69; // rax
  char v71; // [rsp+20h] [rbp-E0h] BYREF
  char v72; // [rsp+21h] [rbp-DFh] BYREF
  char v73; // [rsp+22h] [rbp-DEh] BYREF
  bool v74; // [rsp+23h] [rbp-DDh] BYREF
  __int64 v75; // [rsp+28h] [rbp-D8h] BYREF
  int v76; // [rsp+30h] [rbp-D0h] BYREF
  int v77; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v78; // [rsp+38h] [rbp-C8h] BYREF
  int v79; // [rsp+40h] [rbp-C0h] BYREF
  int v80; // [rsp+48h] [rbp-B8h] BYREF
  char *v81; // [rsp+50h] [rbp-B0h] BYREF
  char *v82; // [rsp+58h] [rbp-A8h] BYREF
  char *v83; // [rsp+60h] [rbp-A0h]
  bool *v84; // [rsp+68h] [rbp-98h]
  _BYTE *v85; // [rsp+70h] [rbp-90h]
  char *v86; // [rsp+78h] [rbp-88h]
  char **v87; // [rsp+80h] [rbp-80h]
  int *v88; // [rsp+88h] [rbp-78h]
  char *v89; // [rsp+90h] [rbp-70h]
  char v90[8]; // [rsp+98h] [rbp-68h] BYREF
  char v91[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v92[10]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v93[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v94; // [rsp+110h] [rbp+10h]
  unsigned __int64 v95; // [rsp+118h] [rbp+18h]
  __int64 v96; // [rsp+130h] [rbp+30h]

  v75 = a3;
  v10 = a5;
  v78 = a5;
  v11 = *(char **)a3;
  v81 = *(char **)a3;
  v12 = *(_DWORD *)(a3 + 8);
  v76 = v12;
  v73 = 48;
  v13 = a5 >> 40;
  v71 = BYTE5(a5);
  v14 = v12 + (unsigned int)(BYTE5(a5) != 0);
  if ( (a5 & 0x1000000000000LL) != 0 )
  {
    v15 = sub_1E5DCF64140(a6);
    v11 = v81;
    v12 = v76;
    LOBYTE(v13) = v71;
    v10 = v78;
  }
  else
  {
    v15 = 46;
  }
  v72 = v15;
  v16 = *(unsigned int *)(a3 + 12);
  v17 = v16 + v12;
  v18 = v16 + v12 - 1;
  if ( BYTE4(v10) == 1 )
    goto LABEL_72;
  if ( !BYTE4(v10) )
  {
    if ( v18 < -4 )
      goto LABEL_72;
    v19 = 16;
    if ( (int)v10 > 0 )
      v19 = v10;
    if ( v18 >= v19 )
    {
LABEL_72:
      v56 = 0;
      if ( (v78 & 0x4000000000000LL) != 0 )
      {
        v57 = v10 - v12;
        if ( v57 >= 0 )
          v56 = (unsigned int)v57;
        v14 += v56;
      }
      else if ( v12 == 1 )
      {
        v15 = 0;
        v72 = 0;
      }
      v58 = 1 - (v16 + v12);
      if ( v18 > 0 )
        v58 = v16 + v12 - 1;
      v59 = 2;
      if ( v58 >= 100 )
        v59 = (v58 >= 1000) + 3LL;
      v60 = v59 + (v15 != 0) + 2LL + v14;
      LOBYTE(v82) = v13;
      v83 = v11;
      LODWORD(v84) = v12;
      BYTE4(v84) = v15;
      LODWORD(v85) = v56;
      BYTE4(v85) = v73;
      v61 = *((_BYTE *)a4 + 9);
      BYTE5(v85) = ((v61 >> 7) & 0xE0) + 101;
      LODWORD(v86) = v16 + v12 - 1;
      v62 = *a4;
      if ( (int)v62 <= 0 )
      {
        if ( v60 + *(_QWORD *)(a2 + 8) > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
        v69 = (__int64 *)sub_1E5DCF70C90(&v82, v91, a2);
      }
      else
      {
        v63 = (unsigned int)v62 - v60;
        if ( v62 <= v60 )
          v63 = 0;
        v64 = byte_1E5DD19259C[v61 & 0xF];
        v65 = v63 >> v64;
        v66 = v63 - (v63 >> v64);
        if ( v60 + *(_QWORD *)(a2 + 8) + v63 * *((unsigned __int8 *)a4 + 15) > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
        if ( v65 )
          a2 = *(_QWORD *)sub_1E5DCF65AC0(&v75, a2, v65, (char *)a4 + 11);
        v67 = (_QWORD *)sub_1E5DCF70C90(&v82, &v79, a2);
        v68 = *v67;
        if ( !v66 )
          goto LABEL_95;
        v69 = (__int64 *)sub_1E5DCF65AC0(v90, *v67, v66, (char *)a4 + 11);
      }
      v68 = *v69;
LABEL_95:
      *a1 = v68;
      return a1;
    }
  }
  v77 = v16 + v12;
  if ( (int)v16 >= 0 )
  {
    v20 = v16 + v14;
    v21 = v10 - v17;
    v79 = v21;
    v22 = BYTE6(v78);
    if ( (v78 & 0x4000000000000LL) != 0 )
    {
      ++v20;
      if ( v21 > 0 )
      {
        v20 += (unsigned int)v21;
      }
      else if ( BYTE4(v78) != 2 )
      {
        v79 = 0;
      }
    }
    LOBYTE(v22) = BYTE6(v78) & 1;
    sub_1E5DCF6E9C0(v93, a6, v22);
    v24 = 0;
    v25 = v93;
    if ( v95 > 0xF )
      v25 = (_BYTE *)v93[0];
    v26 = 0;
    while ( 1 )
    {
      if ( !v96 )
        goto LABEL_28;
      v27 = v93;
      LOBYTE(v23) = v95 > 0xF;
      if ( v95 > 0xF )
        v27 = (_QWORD *)v93[0];
      if ( v25 != (char *)v27 + v94 )
        break;
      v28 = v93;
      if ( v95 > 0xF )
        v28 = (_QWORD *)v93[0];
      v26 += *((char *)v28 + v94 - 1);
      v29 = v26;
LABEL_29:
      if ( v77 <= v29 )
      {
        v30 = v24 + v20;
        v92[0] = &v71;
        v92[1] = &v81;
        v92[2] = &v76;
        v92[3] = v75;
        v92[4] = v93;
        v92[5] = &v78;
        v92[6] = &v72;
        v92[7] = &v79;
        v92[8] = &v73;
        v31 = *a4 - v30;
        if ( *a4 <= v30 )
          v31 = 0;
        v32 = v31 >> byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
        v33 = v31 - v32;
        v34 = *(_QWORD *)(a2 + 8) + v30 + *((unsigned __int8 *)a4 + 15) * v31;
        if ( v34 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a2 + 24))(a2, v34, v23);
        if ( v32 )
          a2 = *(_QWORD *)sub_1E5DCF65AC0(&v75, a2, v32, (char *)a4 + 11);
        v35 = (_QWORD *)sub_1E5DCF70810(v92, &v75, a2);
        v36 = *v35;
        if ( v33 )
          v36 = *(_QWORD *)sub_1E5DCF65AC0(&v75, *v35, v33, (char *)a4 + 11);
        *a1 = v36;
        sub_1E5DCF6EEA0(v93);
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
    v80 = v47;
    v48 = v47;
    if ( !v12 && (v10 & 0x80000000) == 0LL && (int)v10 < v47 )
    {
      v47 = v10;
      v80 = v10;
      v48 = v10;
    }
    v49 = v48 || v12 || (v78 & 0x4000000000000LL) != 0;
    v74 = v49;
    v50 = v47 + 1 + (unsigned int)v49 + v14;
    v82 = &v71;
    v83 = &v73;
    v84 = &v74;
    v85 = &v72;
    v86 = (char *)&v80;
    v87 = &v81;
    v88 = &v76;
    v51 = *a4 - v50;
    if ( *a4 <= v50 )
      v51 = 0;
    v52 = byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
    v53 = v51 >> v52;
    v54 = v51 - (v51 >> v52);
    if ( v50 + *(_QWORD *)(a2 + 8) + v51 * *((unsigned __int8 *)a4 + 15) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    if ( v53 )
      a2 = *(_QWORD *)sub_1E5DCF65AC0(&v75, a2, v53, (char *)a4 + 11);
    v55 = *(_QWORD *)sub_1E5DCF6F510(&v82, &v75, a2);
    if ( v54 )
      v55 = *(_QWORD *)sub_1E5DCF65AC0(&v75, v55, v54, (char *)a4 + 11);
    *a1 = v55;
  }
  else
  {
    v37 = BYTE6(v78);
    v38 = v10 - v12;
    v39 = 0;
    if ( (v78 & 0x4000000000000LL) != 0 )
      v39 = v38;
    v79 = v39;
    v40 = 0;
    if ( v39 > 0 )
      v40 = v39;
    v41 = (unsigned int)(v40 + 1) + v14;
    LOBYTE(v37) = BYTE6(v78) & 1;
    sub_1E5DCF6E9C0(v92, a6, v37);
    v42 = (unsigned int)sub_1E5DCF715C0(v92, (unsigned int)v77) + v41;
    v82 = &v71;
    v83 = (char *)&v81;
    v84 = (bool *)&v76;
    v85 = &v77;
    v86 = &v72;
    v87 = (char **)v92;
    v88 = &v79;
    v89 = &v73;
    v43 = *a4 - v42;
    if ( *a4 <= v42 )
      v43 = 0;
    v44 = v43 >> byte_1E5DD19259C[*((_BYTE *)a4 + 9) & 0xF];
    v45 = v43 - v44;
    if ( *(_QWORD *)(a2 + 8) + v42 + *((unsigned __int8 *)a4 + 15) * v43 > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    if ( v44 )
      a2 = *(_QWORD *)sub_1E5DCF65AC0(&v75, a2, v44, (char *)a4 + 11);
    v46 = *(_QWORD *)sub_1E5DCF6FF20(&v82, &v75, a2);
    if ( v45 )
      v46 = *(_QWORD *)sub_1E5DCF65AC0(&v75, v46, v45, (char *)a4 + 11);
    *a1 = v46;
    sub_1E5DCF6EEA0(v92);
  }
  return a1;
}


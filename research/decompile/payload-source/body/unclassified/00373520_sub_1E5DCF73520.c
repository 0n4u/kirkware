// RVA 0x373520  size 1319 B  kind function
// class -
// symbol sub_1E5DCF73520  category unclassified
// body is Hex-Rays output, unmodified: 00373520.c
// RVA 0x373520  EA 0x1E5DCF73520  size 1319
// name sub_1E5DCF73520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF73520(char *a1, int a2, char *a3, char *a4)
{
  __int64 v6; // rax
  __int64 v8; // rdx
  const char *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm0
  int v13; // edx
  char *v14; // rcx
  char *v16; // rdi
  __int64 v17; // rax
  __int128 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int128 v21; // xmm1
  int v22; // edx
  __int64 v23; // rax
  __int128 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int128 v27; // xmm1
  int v28; // edx
  __int128 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall **v31)(LPVOID); // [rsp+50h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+58h] [rbp-A8h]
  __int128 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int128 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  const char *v37; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall **v40)(LPVOID); // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall **v42)(LPVOID); // [rsp+C8h] [rbp-38h] BYREF
  __int128 v43; // [rsp+D0h] [rbp-30h]
  const char *v44; // [rsp+E0h] [rbp-20h] BYREF
  char v45; // [rsp+E8h] [rbp-18h]
  const char *v46; // [rsp+F0h] [rbp-10h] BYREF
  char v47; // [rsp+F8h] [rbp-8h]
  const char *v48; // [rsp+100h] [rbp+0h] BYREF
  char v49; // [rsp+108h] [rbp+8h]
  __int64 v50; // [rsp+110h] [rbp+10h] BYREF
  __int128 v51; // [rsp+120h] [rbp+20h] BYREF
  __int128 v52; // [rsp+130h] [rbp+30h] BYREF
  __int128 v53; // [rsp+140h] [rbp+40h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h]
  __int128 v55; // [rsp+160h] [rbp+60h] BYREF
  __int64 v56; // [rsp+170h] [rbp+70h]
  __int128 v57; // [rsp+180h] [rbp+80h] BYREF
  __int64 v58; // [rsp+190h] [rbp+90h]
  __int128 v59; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v60; // [rsp+1B0h] [rbp+B0h]
  _BYTE v61[24]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v62[24]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v63[24]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v64[24]; // [rsp+208h] [rbp+108h] BYREF
  unsigned __int64 v65; // [rsp+220h] [rbp+120h] BYREF
  int v66; // [rsp+228h] [rbp+128h]
  _BYTE v67[36]; // [rsp+22Ch] [rbp+12Ch] BYREF
  __int128 v68; // [rsp+250h] [rbp+150h]

  v6 = a2;
  LODWORD(v30) = 0;
  v8 = *((_QWORD *)a1 + 4);
  v9 = "argument not found";
  if ( v8 < 0 )
  {
    if ( (int)v6 < (int)v8 )
    {
      v10 = 3 * v6;
      v11 = *((_QWORD *)a1 + 5);
      v12 = *(_OWORD *)(v11 + 8 * v10);
      v30 = *(_QWORD *)(v11 + 8 * v10 + 16);
      v13 = v30;
      goto LABEL_7;
    }
LABEL_39:
    v40 = &std::exception::vtable;
    v41 = 0;
    v44 = v9;
    v45 = 1;
    sub_1E5DD0BD930(&v44);
    v40 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)&v29, (__int64)&v40);
    sub_1E5DD0BE040(&v29, &_TI3_AVformat_error_v11_fmt__);
    goto LABEL_40;
  }
  if ( (unsigned int)v6 >= 0xF )
    goto LABEL_39;
  v13 = ((unsigned __int64)v8 >> (4 * (unsigned __int8)v6)) & 0xF;
  LODWORD(v30) = v13;
  if ( !v13 )
    goto LABEL_8;
  v12 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 16 * v6);
LABEL_7:
  v29 = v12;
LABEL_8:
  if ( !v13 )
    goto LABEL_39;
  if ( v13 == 15 )
  {
    v14 = &a3[-*(_QWORD *)a1];
    *(_QWORD *)a1 = a3;
    *((_QWORD *)a1 + 1) -= v14;
    (*((void (__fastcall **)(_QWORD, char *, _QWORD *))&v29 + 1))(v29, a1, (_QWORD *)a1 + 3);
    return *(char **)a1;
  }
  v65 = 0xFFFFFFFF00000000uLL;
  memset(&v67[4], 0, 32);
  v68 = 0;
  v66 = 0x20000000;
  *(_QWORD *)v67 = 0x1000000;
  *(_DWORD *)&v67[12] = 0;
  *(_DWORD *)&v67[28] = 0;
  LODWORD(v68) = 0;
  v16 = (char *)sub_1E5DCF67820(a3, a4, (__int64)&v65, a1, v13);
  if ( *(_DWORD *)&v67[4] == 1 )
  {
    LODWORD(v34) = 0;
    v19 = *((_QWORD *)a1 + 4);
    if ( v19 >= 0 )
    {
      if ( *(_DWORD *)&v67[12] >= 0xFu )
        goto LABEL_40;
      v22 = ((unsigned __int64)v19 >> (4 * v67[12])) & 0xF;
      LODWORD(v34) = v22;
      if ( !v22 )
        goto LABEL_40;
      v21 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 16LL * *(int *)&v67[12]);
    }
    else
    {
      if ( *(int *)&v67[12] >= (int)v19 )
        goto LABEL_40;
      v20 = *((_QWORD *)a1 + 5);
      v21 = *(_OWORD *)(v20 + 24LL * *(int *)&v67[12]);
      v34 = *(_QWORD *)(v20 + 24LL * *(int *)&v67[12] + 16);
      v22 = v34;
    }
    v33 = v21;
    if ( v22 )
    {
      v55 = v21;
      v56 = v34;
      v18 = &v55;
      goto LABEL_22;
    }
LABEL_40:
    v42 = &std::exception::vtable;
    v43 = 0;
    v46 = "argument not found";
    v47 = 1;
    sub_1E5DD0BD930(&v46);
    v42 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)v61, (__int64)&v42);
    sub_1E5DD0BE040(v61, &_TI3_AVformat_error_v11_fmt__);
    goto LABEL_41;
  }
  if ( *(_DWORD *)&v67[4] != 2 )
    goto LABEL_23;
  v51 = *(_OWORD *)&v67[12];
  v17 = sub_1E5DCF67130((__int64)v63, (__int64)(a1 + 24), &v51);
  v53 = *(_OWORD *)v17;
  v54 = *(_QWORD *)(v17 + 16);
  v18 = &v53;
LABEL_22:
  LODWORD(v65) = sub_1E5DCF67300((__int64)v18);
LABEL_23:
  if ( *(_DWORD *)&v67[28] == 1 )
  {
    LODWORD(v36) = 0;
    v25 = *((_QWORD *)a1 + 4);
    if ( v25 >= 0 )
    {
      if ( (unsigned int)v68 >= 0xF )
        goto LABEL_41;
      v28 = ((unsigned __int64)v25 >> (4 * (unsigned __int8)v68)) & 0xF;
      LODWORD(v36) = v28;
      if ( !v28 )
        goto LABEL_41;
      v27 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 16LL * (int)v68);
    }
    else
    {
      if ( (int)v68 >= (int)v25 )
        goto LABEL_41;
      v26 = *((_QWORD *)a1 + 5);
      v27 = *(_OWORD *)(v26 + 24LL * (int)v68);
      v36 = *(_QWORD *)(v26 + 24LL * (int)v68 + 16);
      v28 = v36;
    }
    v35 = v27;
    if ( v28 )
    {
      v59 = v27;
      v60 = v36;
      v24 = &v59;
      goto LABEL_34;
    }
LABEL_41:
    v31 = &std::exception::vtable;
    v32 = 0;
    v48 = "argument not found";
    v49 = 1;
    sub_1E5DD0BD930(&v48);
    v31 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)v62, (__int64)&v31);
    sub_1E5DD0BE040(v62, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF73A46LL);
  }
  if ( *(_DWORD *)&v67[28] == 2 )
  {
    v52 = v68;
    v23 = sub_1E5DCF67130((__int64)v64, (__int64)(a1 + 24), &v52);
    v57 = *(_OWORD *)v23;
    v58 = *(_QWORD *)(v23 + 16);
    v24 = &v57;
LABEL_34:
    HIDWORD(v65) = sub_1E5DCF67260((__int64)v24);
  }
  if ( v16 == a4 || *v16 != 125 )
  {
    v32 = 0;
    v37 = "missing '}' in format string";
    LOBYTE(v38) = 1;
    sub_1E5DD0BD930(&v37);
    v31 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)&v29, (__int64)&v31);
    sub_1E5DD0BE040(&v29, &_TI3_AVformat_error_v11_fmt__);
    goto LABEL_39;
  }
  v37 = *((const char **)a1 + 3);
  v38 = &v65;
  v39 = *((_QWORD *)a1 + 6);
  sub_1E5DCF694A0((unsigned int *)&v29, &v50, &v37);
  return v16;
}


// RVA 0x5638b0  size 1432 B  kind function
// class -
// symbol sub_1E5DD1638B0  category unclassified
// body is Hex-Rays output, unmodified: 005638b0.c
// RVA 0x5638B0  EA 0x1E5DD1638B0  size 1432
// name sub_1E5DD1638B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1638B0(_BYTE **a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  _BYTE *v6; // rdi
  __int64 v7; // r15
  unsigned __int64 *v8; // rax
  int v9; // eax
  const char *v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // rbx
  _BYTE *v15; // rdi
  int v16; // eax
  unsigned __int64 v17; // rbx
  _BYTE *v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rbx
  _BYTE *v21; // rdi
  int v22; // eax
  __int64 v23; // rsi
  int v24; // eax
  int v26; // eax
  _BYTE *v27; // rdi
  unsigned __int64 v28; // rbx
  const char *v29; // rax
  int v30; // eax
  int v31; // eax
  _BYTE *v32; // rdi
  int v33; // eax
  int v34; // eax
  int v35; // esi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rbx
  _BYTE *v39; // rdi
  int v40; // eax
  unsigned int v41; // esi
  int v42; // eax
  __int64 v43; // [rsp+20h] [rbp-100h]
  __int64 v44; // [rsp+28h] [rbp-F8h]
  __int64 v45; // [rsp+30h] [rbp-F0h]
  __int64 v46; // [rsp+38h] [rbp-E8h]
  __int64 v47; // [rsp+40h] [rbp-E0h]
  __int64 v48; // [rsp+48h] [rbp-D8h]
  __int64 v49; // [rsp+50h] [rbp-D0h]
  __int64 v50; // [rsp+58h] [rbp-C8h]
  __int64 v51; // [rsp+60h] [rbp-C0h]
  __int64 v52; // [rsp+68h] [rbp-B8h]
  __int64 v53; // [rsp+70h] [rbp-B0h]
  __int64 v54; // [rsp+78h] [rbp-A8h]
  __int64 v55; // [rsp+80h] [rbp-A0h]
  __int64 v56; // [rsp+88h] [rbp-98h]
  __int64 v57; // [rsp+90h] [rbp-90h]
  __int128 v58; // [rsp+B0h] [rbp-70h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-60h]
  __int128 v60; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-40h]
  __int128 v62; // [rsp+F0h] [rbp-30h]
  _BYTE *v63; // [rsp+100h] [rbp-20h]
  _BYTE **v64; // [rsp+160h] [rbp+40h]
  __int64 v66; // [rsp+170h] [rbp+50h]

  v66 = a3;
  v64 = a1;
  v4 = *a2;
  v5 = a4;
  v6 = *a1;
  v7 = a3;
  v8 = a2;
  if ( !a3 )
    goto LABEL_30;
  while ( 1 )
  {
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v9 = sub_1E5DD163E90(v7, &v58);
    if ( !v9 )
      break;
    v10 = "\n%s    <unsupported>";
    if ( v9 != -8320 )
      v10 = "\n%s    <malformed>";
    v11 = sub_1E5DCC2B4F0((int)v6, v4, (int)v10, v5);
    if ( v11 < 0 || v11 >= v4 )
      return 4294956672LL;
    v4 -= v11;
    v6 += v11;
LABEL_28:
    v66 = *(_QWORD *)(v7 + 24);
    v7 = v66;
    if ( !v66 )
    {
      v8 = a2;
      a1 = v64;
LABEL_30:
      *v6 = 0;
      *v8 = v4;
      *a1 = v6;
      return 0;
    }
  }
  switch ( (int)v58 )
  {
    case 0:
      v12 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    otherName :", v5);
      if ( v12 < 0 || v12 >= v4 )
        return 4294956672LL;
      v4 -= v12;
      v6 += v12;
      if ( (_QWORD)v59 != 8 || **((_QWORD **)&v59 + 1) != 0x40807050501062BLL )
        goto LABEL_26;
      v13 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s        hardware module name :", v5);
      if ( v13 < 0 )
        return 4294956672LL;
      if ( v13 >= v4 )
        return 4294956672LL;
      v14 = v4 - v13;
      v15 = &v6[v13];
      v16 = sub_1E5DCC2B4F0((int)v15, v14, (int)"\n%s            hardware type          : ", v5);
      if ( v16 < 0 )
        return 4294956672LL;
      if ( v16 >= v14 )
        return 4294956672LL;
      v17 = v14 - v16;
      v18 = &v15[v16];
      v19 = sub_1E5DD11EE00((int)v18, v17, (__int64)&v60);
      if ( v19 < 0 )
        return 4294956672LL;
      if ( v19 >= v17 )
        return 4294956672LL;
      v20 = v17 - v19;
      v21 = &v18[v19];
      v22 = sub_1E5DCC2B4F0((int)v21, v20, (int)"\n%s            hardware serial number : ", v5);
      if ( v22 < 0 || v22 >= v20 )
        return 4294956672LL;
      v4 = v20 - v22;
      v6 = &v21[v22];
      v23 = 0;
      if ( !(_QWORD)v62 )
        goto LABEL_25;
      while ( 1 )
      {
        v24 = sub_1E5DCC2B4F0((int)v6, v4, (int)"%02X", *(unsigned __int8 *)(*((_QWORD *)&v62 + 1) + v23));
        if ( v24 < 0 || v24 >= v4 )
          return 4294956672LL;
        v4 -= v24;
        v6 += v24;
        if ( ++v23 >= (unsigned __int64)v62 )
          goto LABEL_25;
      }
    case 1:
    case 2:
      v29 = "rfc822Name";
      if ( (_DWORD)v58 == 2 )
        v29 = "dNSName";
      v26 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    %s : ", v5, v29);
      goto LABEL_32;
    case 4:
      v34 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    directoryName : ", v5);
      v35 = v34;
      v36 = v34;
      if ( v34 < 0 || v34 >= v4 )
      {
        v37 = v34;
        if ( (_DWORD)v58 == 4 )
        {
          sub_1E5DD11E110(*((_QWORD **)&v61 + 1));
          v36 = v37;
        }
        if ( v35 < 0 )
          return 4294956672LL;
      }
      if ( v36 >= v4 )
        return 4294956672LL;
      v38 = v4 - v36;
      v39 = &v6[v36];
      v40 = sub_1E5DD162310((__int64)v39, v38, (__int64)&v58 + 8);
      v41 = v40;
      if ( v40 < 0 )
      {
        if ( (_DWORD)v58 == 4 )
          sub_1E5DD11E110(*((_QWORD **)&v61 + 1));
        if ( v38 )
          *v39 = 0;
        return v41;
      }
      v6 = &v39[v40];
      v4 = v38 - v40;
      goto LABEL_25;
    case 6:
      v26 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    uniformResourceIdentifier : ", v5);
LABEL_32:
      if ( v26 < 0 || v26 >= v4 )
        return 4294956672LL;
      v27 = &v6[v26];
      v28 = v4 - v26;
      if ( (unsigned __int64)v59 < v28 )
      {
        memmove(v27, *((const void **)&v59 + 1), v59);
        v6 = &v27[v59];
        v4 = v28 - v59;
LABEL_26:
        if ( (_DWORD)v58 == 4 )
          sub_1E5DD11E110(*((_QWORD **)&v61 + 1));
        goto LABEL_28;
      }
LABEL_64:
      if ( v28 )
        *v27 = 0;
      return 4294956672LL;
    case 7:
      v30 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    %s : ", v5, "iPAddress");
      if ( v30 < 0 || v30 >= v4 )
        return 4294956672LL;
      v27 = &v6[v30];
      v28 = v4 - v30;
      v63 = v27;
      if ( (unsigned __int64)v59 >= v28 )
        goto LABEL_64;
      if ( (_QWORD)v59 == 4 )
      {
        LODWORD(v45) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 3LL);
        LODWORD(v44) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 2LL);
        LODWORD(v43) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 1LL);
        v31 = sub_1E5DCC2B4F0((int)v27, v28, (int)"%u.%u.%u.%u", (unsigned __int8)**((_BYTE **)&v59 + 1), v43, v44, v45);
        if ( v31 < 0 || v31 >= v28 )
          return 4294956672LL;
        v4 = v28 - v31;
        v6 = &v27[v31];
      }
      else
      {
        if ( (_QWORD)v59 != 16 )
        {
          if ( v28 )
            *v27 = 0;
          return 4294957056LL;
        }
        LODWORD(v57) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 15LL);
        LODWORD(v56) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 14LL);
        LODWORD(v55) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 13LL);
        LODWORD(v54) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 12LL);
        LODWORD(v53) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 11LL);
        LODWORD(v52) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 10LL);
        v32 = v63;
        LODWORD(v51) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 9LL);
        LODWORD(v50) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 8LL);
        LODWORD(v49) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 7LL);
        LODWORD(v48) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 6LL);
        LODWORD(v47) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 5LL);
        LODWORD(v46) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 4LL);
        LODWORD(v45) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 3LL);
        LODWORD(v44) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 2LL);
        LODWORD(v43) = *(unsigned __int8 *)(*((_QWORD *)&v59 + 1) + 1LL);
        v33 = sub_1E5DCC2B4F0(
                (int)v63,
                v28,
                (int)"%X%X:%X%X:%X%X:%X%X:%X%X:%X%X:%X%X:%X%X",
                (unsigned __int8)**((_BYTE **)&v59 + 1),
                v43,
                v44,
                v45,
                v46,
                v47,
                v48,
                v49,
                v50,
                v51,
                v52,
                v53,
                v54,
                v55,
                v56,
                v57);
        if ( v33 < 0 || v33 >= v28 )
          return 4294956672LL;
        v7 = v66;
        v4 = v28 - v33;
        v6 = &v32[v33];
LABEL_25:
        v5 = a4;
      }
      goto LABEL_26;
    default:
      v42 = sub_1E5DCC2B4F0((int)v6, v4, (int)"\n%s    <unsupported>", v5);
      if ( v42 < 0 || v42 >= v4 )
        return 4294956672LL;
      v4 -= v42;
      v6 += v42;
      goto LABEL_26;
  }
}


// RVA 0x55f620  size 1954 B  kind function
// class -
// symbol sub_1E5DD15F620  category unclassified
// body is Hex-Rays output, unmodified: 0055f620.c
// RVA 0x55F620  EA 0x1E5DD15F620  size 1954
// name sub_1E5DD15F620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F620(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r15d
  int v7; // eax
  __int64 result; // rax
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // ecx
  int v25; // edx
  int v26; // eax
  int v27; // r9d
  int v28; // ecx
  int v29; // eax
  const char *v30; // rax
  int v31; // eax
  unsigned __int64 v32; // rbx
  __int64 v33; // rdi
  bool v34; // zf
  int *v35; // rax
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // r8
  const char *v44; // r13
  int v45; // eax
  __int64 v46; // r14
  const char *v47; // rax
  int v48; // eax
  int v49; // eax
  __int64 i; // rsi
  const char *v51; // rax
  int v52; // eax
  int v53; // eax
  __int64 v54; // [rsp+20h] [rbp-59h]
  __int64 v55; // [rsp+20h] [rbp-59h]
  int v56; // [rsp+20h] [rbp-59h]
  int v57; // [rsp+28h] [rbp-51h]
  __int64 v58; // [rsp+28h] [rbp-51h]
  __int64 v59; // [rsp+28h] [rbp-51h]
  __int64 v60; // [rsp+28h] [rbp-51h]
  int v61; // [rsp+30h] [rbp-49h]
  __int64 v62; // [rsp+30h] [rbp-49h]
  int v63; // [rsp+38h] [rbp-41h]
  __int64 v64; // [rsp+38h] [rbp-41h]
  int v65; // [rsp+40h] [rbp-39h]
  __int64 v66; // [rsp+40h] [rbp-39h]
  int v67; // [rsp+48h] [rbp-31h]
  __int64 v68; // [rsp+48h] [rbp-31h]
  unsigned __int64 v69; // [rsp+50h] [rbp-29h] BYREF
  __int64 v70; // [rsp+58h] [rbp-21h] BYREF
  const char *v71; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v72[24]; // [rsp+68h] [rbp-11h] BYREF

  v70 = a1;
  v69 = a2;
  v6 = a2;
  if ( !a4 )
  {
    v7 = sub_1E5DCC2B4F0(a1, a2, (int)"\nCertificate is uninitialised!\n");
    if ( v7 >= 0 && v7 < v69 )
      return (unsigned int)(v6 - v69 + v7);
    return 4294956672LL;
  }
  v9 = sub_1E5DCC2B4F0(a1, a2, (int)"%scert. version     : %d\n", a3, *(_DWORD *)(a4 + 56));
  if ( v9 < 0 )
    return 4294956672LL;
  if ( v9 >= v69 )
    return 4294956672LL;
  v10 = v9 + v70;
  v11 = v69 - v9;
  v70 += v9;
  v69 -= v9;
  v12 = sub_1E5DCC2B4F0(v10, v11, (int)"%sserial number     : ", a3);
  if ( v12 < 0 )
    return 4294956672LL;
  if ( v12 >= v69 )
    return 4294956672LL;
  v70 += v12;
  v69 -= v12;
  v13 = sub_1E5DD1641B0(v70, v69, a4 + 64);
  if ( v13 < 0 )
    return 4294956672LL;
  if ( v13 >= v69 )
    return 4294956672LL;
  v14 = v13 + v70;
  v15 = v69 - v13;
  v70 += v13;
  v69 -= v13;
  v16 = sub_1E5DCC2B4F0(v14, v15, (int)"\n%sissuer name       : ", a3);
  if ( v16 < 0 )
    return 4294956672LL;
  if ( v16 >= v69 )
    return 4294956672LL;
  v70 += v16;
  v69 -= v16;
  v17 = sub_1E5DD162310(v70, v69, a4 + 160);
  if ( v17 < 0 )
    return 4294956672LL;
  if ( v17 >= v69 )
    return 4294956672LL;
  v18 = v17 + v70;
  v19 = v69 - v17;
  v70 += v17;
  v69 -= v17;
  v20 = sub_1E5DCC2B4F0(v18, v19, (int)"\n%ssubject name      : ", a3);
  if ( v20 < 0 )
    return 4294956672LL;
  if ( v20 >= v69 )
    return 4294956672LL;
  v70 += v20;
  v69 -= v20;
  v21 = sub_1E5DD162310(v70, v69, a4 + 224);
  if ( v21 < 0 )
    return 4294956672LL;
  if ( v21 >= v69 )
    return 4294956672LL;
  v67 = *(_DWORD *)(a4 + 308);
  v65 = *(_DWORD *)(a4 + 304);
  v63 = *(_DWORD *)(a4 + 300);
  v61 = *(_DWORD *)(a4 + 296);
  v57 = *(_DWORD *)(a4 + 292);
  LODWORD(v54) = *(_DWORD *)(a4 + 288);
  v69 -= v21;
  v70 += v21;
  v22 = sub_1E5DCC2B4F0(
          v70,
          v69,
          (int)"\n%sissued  on        : %04d-%02d-%02d %02d:%02d:%02d",
          a3,
          v54,
          v57,
          v61,
          v63,
          v65,
          v67);
  if ( v22 < 0 )
    return 4294956672LL;
  if ( v22 >= v69 )
    return 4294956672LL;
  LODWORD(v68) = *(_DWORD *)(a4 + 332);
  LODWORD(v66) = *(_DWORD *)(a4 + 328);
  LODWORD(v64) = *(_DWORD *)(a4 + 324);
  LODWORD(v62) = *(_DWORD *)(a4 + 320);
  LODWORD(v58) = *(_DWORD *)(a4 + 316);
  LODWORD(v55) = *(_DWORD *)(a4 + 312);
  v69 -= v22;
  v70 += v22;
  v23 = sub_1E5DCC2B4F0(
          v70,
          v69,
          (int)"\n%sexpires on        : %04d-%02d-%02d %02d:%02d:%02d",
          a3,
          v55,
          v58,
          v62,
          v64,
          v66,
          v68);
  if ( v23 < 0 )
    return 4294956672LL;
  if ( v23 >= v69 )
    return 4294956672LL;
  v24 = v23 + v70;
  v25 = v69 - v23;
  v70 += v23;
  v69 -= v23;
  v26 = sub_1E5DCC2B4F0(v24, v25, (int)"\n%ssigned using      : ", a3);
  if ( v26 < 0 )
    return 4294956672LL;
  if ( v26 >= v69 )
    return 4294956672LL;
  v27 = *(_DWORD *)(a4 + 724);
  v28 = v26 + v70;
  v70 += v26;
  v59 = *(_QWORD *)(a4 + 728);
  v56 = *(_DWORD *)(a4 + 720);
  v69 -= v26;
  v29 = sub_1E5DD1642C0(v28, v69, (int)a4 + 88, v27, v56, v59);
  if ( v29 < 0 || v29 >= v69 )
    return 4294956672LL;
  v70 += v29;
  v69 -= v29;
  v30 = sub_1E5DD0FEBA0(a4 + 360);
  result = sub_1E5DD163E50(v72, 18, v30);
  if ( (_DWORD)result )
    return result;
  LODWORD(v60) = sub_1E5DD0FEB80(a4 + 360);
  v31 = sub_1E5DCC2B4F0(v70, v69, (int)"\n%s%-18s: %d bits", a3, v72, v60);
  if ( v31 < 0 || v31 >= v69 )
    return 4294956672LL;
  LODWORD(v32) = v69 - v31;
  LODWORD(v33) = v31 + v70;
  v69 -= v31;
  v34 = (*(_DWORD *)(a4 + 640) & 0x100) == 0;
  v70 += v31;
  if ( !v34 )
  {
    v35 = &dword_1E5DD243C38;
    if ( *(_DWORD *)(a4 + 644) )
      v35 = &dword_1E5DD243C40;
    v36 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%sbasic constraints : CA=%s", a3, v35);
    if ( v36 < 0 || v36 >= v69 )
      return 4294956672LL;
    LODWORD(v32) = v69 - v36;
    v37 = *(_DWORD *)(a4 + 648);
    LODWORD(v33) = v36 + v70;
    v69 -= v36;
    v70 += v36;
    if ( v37 > 0 )
    {
      v38 = sub_1E5DCC2B4F0(v33, v32, (int)", max_pathlen=%d", (unsigned int)(v37 - 1));
      if ( v38 < 0 || v38 >= v69 )
        return 4294956672LL;
      LODWORD(v32) = v69 - v38;
      LODWORD(v33) = v38 + v70;
      v69 -= v38;
      v70 += v38;
    }
  }
  if ( (*(_BYTE *)(a4 + 640) & 0x20) != 0 )
  {
    v39 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%ssubject alt name  :", a3);
    if ( v39 < 0 || v39 >= v69 )
      return 4294956672LL;
    v70 += v39;
    v69 -= v39;
    result = sub_1E5DD1638B0(&v70, &v69, a4 + 448, a3);
    if ( (_DWORD)result )
      return result;
    LODWORD(v33) = v70;
    LODWORD(v32) = v69;
  }
  if ( (*(_DWORD *)(a4 + 640) & 0x10000) != 0 )
  {
    v40 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%scert. type        : ", a3);
    if ( v40 < 0 || v40 >= v69 )
      return 4294956672LL;
    v70 += v40;
    v41 = *(unsigned __int8 *)(a4 + 688);
    v69 -= v40;
    result = sub_1E5DD163460(&v70, &v69, v41);
    if ( (_DWORD)result )
      return result;
    LODWORD(v33) = v70;
    LODWORD(v32) = v69;
  }
  if ( (*(_BYTE *)(a4 + 640) & 4) != 0 )
  {
    v42 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%skey usage         : ", a3);
    if ( v42 < 0 || v42 >= v69 )
      return 4294956672LL;
    v70 += v42;
    v43 = *(unsigned int *)(a4 + 652);
    v69 -= v42;
    result = sub_1E5DD163670(&v70, &v69, v43);
    if ( (_DWORD)result )
      return result;
    LODWORD(v33) = v70;
    LODWORD(v32) = v69;
  }
  v44 = byte_1E5DD243C45;
  if ( (*(_DWORD *)(a4 + 640) & 0x800) != 0 )
  {
    v45 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%sext key usage     : ", a3);
    if ( v45 < 0 || v45 >= v69 )
      return 4294956672LL;
    v46 = a4 + 656;
    v33 = v45 + v70;
    v32 = v69 - v45;
    v69 = v32;
    v70 = v33;
    if ( a4 != -656 )
    {
      do
      {
        if ( (unsigned int)sub_1E5DD11EC50(v46, &v71) )
        {
          v47 = "???";
          v71 = "???";
        }
        else
        {
          v47 = v71;
        }
        v48 = sub_1E5DCC2B4F0(v33, v32, (int)"%s%s", v44, v47);
        if ( v48 < 0 || v48 >= v32 )
          return 4294956672LL;
        v46 = *(_QWORD *)(v46 + 24);
        v44 = ", ";
        v32 -= v48;
        v33 += v48;
      }
      while ( v46 );
    }
    v69 = v32;
    v44 = byte_1E5DD243C45;
    v70 = v33;
  }
  if ( (*(_BYTE *)(a4 + 640) & 8) != 0 )
  {
    v49 = sub_1E5DCC2B4F0(v33, v32, (int)"\n%scertificate policies : ", a3);
    if ( v49 < 0 || v49 >= v69 )
      return 4294956672LL;
    v32 = v69 - v49;
    v33 = v49 + v70;
    v69 = v32;
    v70 = v33;
    for ( i = a4 + 608; i; v33 += v52 )
    {
      if ( (unsigned int)sub_1E5DD11EA10(i, &v71) )
      {
        v51 = "???";
        v71 = "???";
      }
      else
      {
        v51 = v71;
      }
      v52 = sub_1E5DCC2B4F0(v33, v32, (int)"%s%s", v44, v51);
      if ( v52 < 0 || v52 >= v32 )
        return 4294956672LL;
      i = *(_QWORD *)(i + 24);
      v44 = ", ";
      v32 -= v52;
    }
    v69 = v32;
    v70 = v33;
  }
  v53 = sub_1E5DCC2B4F0(v33, v32, (int)"\n");
  if ( v53 >= 0 && v53 < v69 )
    return (unsigned int)(v6 - v69 + v53);
  return 4294956672LL;
}


// RVA 0x55F620  EA 0x1E5DD15F620  size 1954
// name sub_1E5DD15F620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F620(__int64 a1, unsigned __int64 a2, const char *a3, __int64 a4)
{
  int v6; // r15d
  int v7; // eax
  __int64 result; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // r9d
  int v20; // ecx
  int v21; // eax
  const char *v22; // rax
  int v23; // eax
  int v24; // eax
  unsigned __int64 v25; // rbx
  __int64 v26; // rdi
  bool v27; // zf
  int *v28; // rax
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r8
  const char *v37; // r13
  int v38; // eax
  __int64 v39; // r14
  const char *v40; // rax
  int v41; // eax
  int v42; // eax
  __int64 i; // rsi
  const char *v44; // rax
  int v45; // eax
  int v46; // eax
  int v47; // [rsp+20h] [rbp-59h]
  int v48; // [rsp+20h] [rbp-59h]
  int v49; // [rsp+20h] [rbp-59h]
  int v50; // [rsp+28h] [rbp-51h]
  int v51; // [rsp+28h] [rbp-51h]
  __int64 v52; // [rsp+28h] [rbp-51h]
  int v53; // [rsp+30h] [rbp-49h]
  int v54; // [rsp+30h] [rbp-49h]
  int v55; // [rsp+38h] [rbp-41h]
  int v56; // [rsp+38h] [rbp-41h]
  int v57; // [rsp+40h] [rbp-39h]
  int v58; // [rsp+40h] [rbp-39h]
  int v59; // [rsp+48h] [rbp-31h]
  int v60; // [rsp+48h] [rbp-31h]
  unsigned __int64 v61; // [rsp+50h] [rbp-29h] BYREF
  __int64 v62; // [rsp+58h] [rbp-21h] BYREF
  const char *v63; // [rsp+60h] [rbp-19h] BYREF
  char v64[24]; // [rsp+68h] [rbp-11h] BYREF

  v62 = a1;
  v61 = a2;
  v6 = a2;
  if ( !a4 )
  {
    v7 = sub_1E5DCC2B4F0(a1, a2, "\nCertificate is uninitialised!\n");
    if ( v7 >= 0 && v7 < v61 )
      return (unsigned int)(v6 - v61 + v7);
    return 4294956672LL;
  }
  v9 = sub_1E5DCC2B4F0(a1, a2, "%scert. version     : %d\n", a3, *(_DWORD *)(a4 + 56));
  if ( v9 < 0 )
    return 4294956672LL;
  if ( v9 >= v61 )
    return 4294956672LL;
  v62 += v9;
  v61 -= v9;
  v10 = sub_1E5DCC2B4F0(v62, v61, "%sserial number     : ", a3);
  if ( v10 < 0 )
    return 4294956672LL;
  if ( v10 >= v61 )
    return 4294956672LL;
  v62 += v10;
  v61 -= v10;
  v11 = sub_1E5DD1641B0(v62, v61, a4 + 64);
  if ( v11 < 0 )
    return 4294956672LL;
  if ( v11 >= v61 )
    return 4294956672LL;
  v62 += v11;
  v61 -= v11;
  v12 = sub_1E5DCC2B4F0(v62, v61, "\n%sissuer name       : ", a3);
  if ( v12 < 0 )
    return 4294956672LL;
  if ( v12 >= v61 )
    return 4294956672LL;
  v62 += v12;
  v61 -= v12;
  v13 = sub_1E5DD162310(v62, v61, a4 + 160);
  if ( v13 < 0 )
    return 4294956672LL;
  if ( v13 >= v61 )
    return 4294956672LL;
  v62 += v13;
  v61 -= v13;
  v14 = sub_1E5DCC2B4F0(v62, v61, "\n%ssubject name      : ", a3);
  if ( v14 < 0 )
    return 4294956672LL;
  if ( v14 >= v61 )
    return 4294956672LL;
  v62 += v14;
  v61 -= v14;
  v15 = sub_1E5DD162310(v62, v61, a4 + 224);
  if ( v15 < 0 )
    return 4294956672LL;
  if ( v15 >= v61 )
    return 4294956672LL;
  v59 = *(_DWORD *)(a4 + 308);
  v57 = *(_DWORD *)(a4 + 304);
  v55 = *(_DWORD *)(a4 + 300);
  v53 = *(_DWORD *)(a4 + 296);
  v50 = *(_DWORD *)(a4 + 292);
  v47 = *(_DWORD *)(a4 + 288);
  v61 -= v15;
  v62 += v15;
  v16 = sub_1E5DCC2B4F0(
          v62,
          v61,
          "\n%sissued  on        : %04d-%02d-%02d %02d:%02d:%02d",
          a3,
          v47,
          v50,
          v53,
          v55,
          v57,
          v59);
  if ( v16 < 0 )
    return 4294956672LL;
  if ( v16 >= v61 )
    return 4294956672LL;
  v60 = *(_DWORD *)(a4 + 332);
  v58 = *(_DWORD *)(a4 + 328);
  v56 = *(_DWORD *)(a4 + 324);
  v54 = *(_DWORD *)(a4 + 320);
  v51 = *(_DWORD *)(a4 + 316);
  v48 = *(_DWORD *)(a4 + 312);
  v61 -= v16;
  v62 += v16;
  v17 = sub_1E5DCC2B4F0(
          v62,
          v61,
          "\n%sexpires on        : %04d-%02d-%02d %02d:%02d:%02d",
          a3,
          v48,
          v51,
          v54,
          v56,
          v58,
          v60);
  if ( v17 < 0 )
    return 4294956672LL;
  if ( v17 >= v61 )
    return 4294956672LL;
  v62 += v17;
  v61 -= v17;
  v18 = sub_1E5DCC2B4F0(v62, v61, "\n%ssigned using      : ", a3);
  if ( v18 < 0 )
    return 4294956672LL;
  if ( v18 >= v61 )
    return 4294956672LL;
  v19 = *(_DWORD *)(a4 + 724);
  v20 = v18 + v62;
  v62 += v18;
  v52 = *(_QWORD *)(a4 + 728);
  v49 = *(_DWORD *)(a4 + 720);
  v61 -= v18;
  v21 = sub_1E5DD1642C0(v20, v61, (int)a4 + 88, v19, v49, v52);
  if ( v21 < 0 || v21 >= v61 )
    return 4294956672LL;
  v62 += v21;
  v61 -= v21;
  v22 = sub_1E5DD0FEBA0(a4 + 360);
  result = sub_1E5DD163E50(v64, 18, v22);
  if ( (_DWORD)result )
    return result;
  v23 = sub_1E5DD0FEB80(a4 + 360);
  v24 = sub_1E5DCC2B4F0(v62, v61, "\n%s%-18s: %d bits", a3, v64, v23);
  if ( v24 < 0 || v24 >= v61 )
    return 4294956672LL;
  v25 = v61 - v24;
  v26 = v24 + v62;
  v61 = v25;
  v27 = (*(_DWORD *)(a4 + 640) & 0x100) == 0;
  v62 = v26;
  if ( !v27 )
  {
    v28 = &dword_1E5DD243C38;
    if ( *(_DWORD *)(a4 + 644) )
      v28 = &dword_1E5DD243C40;
    v29 = sub_1E5DCC2B4F0(v26, v25, "\n%sbasic constraints : CA=%s", a3, (const char *)v28);
    if ( v29 < 0 || v29 >= v61 )
      return 4294956672LL;
    v25 = v61 - v29;
    v30 = *(_DWORD *)(a4 + 648);
    v26 = v29 + v62;
    v61 = v25;
    v62 = v26;
    if ( v30 > 0 )
    {
      v31 = sub_1E5DCC2B4F0(v26, v25, ", max_pathlen=%d", v30 - 1);
      if ( v31 < 0 || v31 >= v61 )
        return 4294956672LL;
      v25 = v61 - v31;
      v26 = v31 + v62;
      v61 = v25;
      v62 = v26;
    }
  }
  if ( (*(_BYTE *)(a4 + 640) & 0x20) != 0 )
  {
    v32 = sub_1E5DCC2B4F0(v26, v25, "\n%ssubject alt name  :", a3);
    if ( v32 < 0 || v32 >= v61 )
      return 4294956672LL;
    v62 += v32;
    v61 -= v32;
    result = sub_1E5DD1638B0(&v62, &v61, a4 + 448, a3);
    if ( (_DWORD)result )
      return result;
    v26 = v62;
    v25 = v61;
  }
  if ( (*(_DWORD *)(a4 + 640) & 0x10000) != 0 )
  {
    v33 = sub_1E5DCC2B4F0(v26, v25, "\n%scert. type        : ", a3);
    if ( v33 < 0 || v33 >= v61 )
      return 4294956672LL;
    v62 += v33;
    v34 = *(unsigned __int8 *)(a4 + 688);
    v61 -= v33;
    result = sub_1E5DD163460(&v62, &v61, v34);
    if ( (_DWORD)result )
      return result;
    v26 = v62;
    v25 = v61;
  }
  if ( (*(_BYTE *)(a4 + 640) & 4) != 0 )
  {
    v35 = sub_1E5DCC2B4F0(v26, v25, "\n%skey usage         : ", a3);
    if ( v35 < 0 || v35 >= v61 )
      return 4294956672LL;
    v62 += v35;
    v36 = *(unsigned int *)(a4 + 652);
    v61 -= v35;
    result = sub_1E5DD163670(&v62, &v61, v36);
    if ( (_DWORD)result )
      return result;
    v26 = v62;
    v25 = v61;
  }
  v37 = byte_1E5DD243C45;
  if ( (*(_DWORD *)(a4 + 640) & 0x800) != 0 )
  {
    v38 = sub_1E5DCC2B4F0(v26, v25, "\n%sext key usage     : ", a3);
    if ( v38 < 0 || v38 >= v61 )
      return 4294956672LL;
    v39 = a4 + 656;
    v26 = v38 + v62;
    v25 = v61 - v38;
    v61 = v25;
    v62 = v26;
    if ( a4 != -656 )
    {
      do
      {
        if ( (unsigned int)sub_1E5DD11EC50(v39, &v63) )
        {
          v40 = "???";
          v63 = "???";
        }
        else
        {
          v40 = v63;
        }
        v41 = sub_1E5DCC2B4F0(v26, v25, "%s%s", v37, v40);
        if ( v41 < 0 || v41 >= v25 )
          return 4294956672LL;
        v39 = *(_QWORD *)(v39 + 24);
        v37 = ", ";
        v25 -= v41;
        v26 += v41;
      }
      while ( v39 );
    }
    v61 = v25;
    v37 = byte_1E5DD243C45;
    v62 = v26;
  }
  if ( (*(_BYTE *)(a4 + 640) & 8) != 0 )
  {
    v42 = sub_1E5DCC2B4F0(v26, v25, "\n%scertificate policies : ", a3);
    if ( v42 < 0 || v42 >= v61 )
      return 4294956672LL;
    v25 = v61 - v42;
    v26 = v42 + v62;
    v61 = v25;
    v62 = v26;
    for ( i = a4 + 608; i; v26 += v45 )
    {
      if ( (unsigned int)sub_1E5DD11EA10(i, &v63) )
      {
        v44 = "???";
        v63 = "???";
      }
      else
      {
        v44 = v63;
      }
      v45 = sub_1E5DCC2B4F0(v26, v25, "%s%s", v37, v44);
      if ( v45 < 0 || v45 >= v25 )
        return 4294956672LL;
      i = *(_QWORD *)(i + 24);
      v37 = ", ";
      v25 -= v45;
    }
    v61 = v25;
    v62 = v26;
  }
  v46 = sub_1E5DCC2B4F0(v26, v25, "\n");
  if ( v46 >= 0 && v46 < v61 )
    return (unsigned int)(v6 - v61 + v46);
  return 4294956672LL;
}


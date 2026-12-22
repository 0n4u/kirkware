// RVA 0x440c10  size 3130 B  kind function
// class -
// symbol sub_1E5DD040C10  category unclassified
// body is Hex-Rays output, unmodified: 00440c10.c
// RVA 0x440C10  EA 0x1E5DD040C10  size 3130
// name sub_1E5DD040C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040C10(_QWORD *a1)
{
  __int64 v1; // rdi
  _BYTE *v3; // rsi
  const char *v4; // rax
  const char *v5; // rcx
  const char *v7; // rdx
  void *v8; // r14
  unsigned int v9; // esi
  void *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbx
  const char *v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // cl
  const char *i; // r12
  __int64 v21; // r13
  __int64 v22; // r14
  char v23; // al
  int v24; // eax
  int v25; // ebx
  const char *v26; // rdi
  bool v27; // cl
  BYTE *v28; // rdx
  __int64 v29; // r8
  BYTE *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v35; // rbx
  int v36; // r15d
  __int64 *v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ebx
  char *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  const char *v46; // r15
  const char *v47; // rdi
  const char *v48; // rbx
  const char *v49; // rax
  BYTE *v50; // rdi
  void *v51; // rax
  const char *v52; // r14
  const char *v53; // r15
  __int64 v54; // r8
  void *v55; // rax
  __int64 v56; // r15
  __int64 v57; // rdi
  const char *v58; // rbx
  const char *v59; // r9
  void *v60; // rax
  _BYTE *v61; // r12
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rax
  const char *v65; // rax
  __int64 v66; // rax
  __int64 v67; // rbx
  char v68[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v69; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v70; // [rsp+60h] [rbp-A0h]
  char *v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+70h] [rbp-90h]
  const char *v73; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v74; // [rsp+80h] [rbp-80h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h]
  const char *v76; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v77; // [rsp+98h] [rbp-68h]
  char *v78; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-58h]
  int v80; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v81; // [rsp+B8h] [rbp-48h]
  const char *v82; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp-38h]
  LPVOID v84; // [rsp+D0h] [rbp-30h]
  LPVOID v85; // [rsp+D8h] [rbp-28h]
  LPVOID v86; // [rsp+E0h] [rbp-20h]
  _BYTE *v87; // [rsp+F0h] [rbp-10h]
  const char *v88; // [rsp+F8h] [rbp-8h]
  _QWORD v89[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v90[4]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v91[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v92[4]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v93[48]; // [rsp+180h] [rbp+80h] BYREF
  char v94[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v95; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v96; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v97; // [rsp+5B8h] [rbp+4B8h]
  char v98[24]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _OWORD v99[2]; // [rsp+5D8h] [rbp+4D8h] BYREF
  BYTE pbData[32]; // [rsp+5F8h] [rbp+4F8h] BYREF
  _OWORD v101[2]; // [rsp+618h] [rbp+518h] BYREF
  char v102[80]; // [rsp+640h] [rbp+540h] BYREF
  _BYTE v103[145]; // [rsp+690h] [rbp+590h] BYREF
  int v104; // [rsp+721h] [rbp+621h]
  __int16 v105; // [rsp+725h] [rbp+625h]
  unsigned __int8 v106[96]; // [rsp+730h] [rbp+630h] BYREF

  v1 = a1[3];
  v81 = a1;
  v76 = nullptr;
  v77 = 0;
  v74 = nullptr;
  v75 = 0;
  v3 = *(_BYTE **)(v1 + 104);
  v104 = 0;
  v105 = 0;
  v4 = (const char *)a1[613];
  v5 = byte_1E5DD243C45;
  v87 = v3;
  v69 = nullptr;
  if ( v4 )
    v5 = v4;
  v82 = nullptr;
  v88 = v5;
  memset(v103, 0, sizeof(v103));
  lpMem = nullptr;
  v84 = nullptr;
  v70 = nullptr;
  v85 = nullptr;
  v86 = nullptr;
  memset(v99, 0, sizeof(v99));
  memset(v101, 0, sizeof(v101));
  if ( sub_1E5DD032CA0((__int64)a1, "Authorization", 13) )
    return 0;
  sub_1E5DCFE85A0(v92, 102400);
  sub_1E5DCFE85A0(v89, 102400);
  sub_1E5DCFE85A0(v90, 102400);
  sub_1E5DCFE85A0(v91, 102400);
  v7 = "aws:amz";
  if ( a1[288] )
    v7 = (const char *)a1[288];
  v73 = v7;
  if ( !(unsigned int)sub_1E5DD0367A0((_BYTE **)&v73, &v71, 0x40u, 58) )
  {
    if ( (unsigned int)sub_1E5DD036760((_BYTE **)&v73, 58)
      || (unsigned int)sub_1E5DD0367A0((_BYTE **)&v73, &v78, 0x40u, 58) )
    {
      v78 = v71;
      v79 = v72;
    }
    else if ( !(unsigned int)sub_1E5DD036760((_BYTE **)&v73, 58)
           && !(unsigned int)sub_1E5DD0367A0((_BYTE **)&v73, &v76, 0x40u, 58)
           && !(unsigned int)sub_1E5DD036760((_BYTE **)&v73, 58) )
    {
      sub_1E5DD0367A0((_BYTE **)&v73, &v74, 0x40u, 58);
    }
    if ( !v75 )
    {
      v11 = sub_1E5DD0BDD7C(v3, 46);
      v12 = v11;
      if ( !v11 )
      {
        sub_1E5DCFE90A0((__int64)a1, "aws-sigv4: service missing in parameters and hostname");
LABEL_26:
        v8 = v69;
        v9 = 3;
        v10 = v70;
        goto LABEL_76;
      }
      if ( (unsigned __int64)(v11 - (_QWORD)v3) > 0x40 )
      {
        sub_1E5DCFE90A0((__int64)a1, "aws-sigv4: service too long in hostname");
        goto LABEL_26;
      }
      v74 = v3;
      v75 = v11 - (_QWORD)v3;
      sub_1E5DCFE9190((__int64)a1, "aws_sigv4: picked service %.*s from host", v11 - (_DWORD)v3, v3);
      if ( !v77 )
      {
        v13 = (const char *)(v12 + 1);
        v14 = sub_1E5DD0BDD7C(v13, 46);
        if ( !v14 )
        {
          sub_1E5DCFE90A0((__int64)a1, "aws-sigv4: region missing in parameters and hostname");
          goto LABEL_26;
        }
        v15 = v14 - (_QWORD)v13;
        if ( v15 > 0x40 )
        {
          sub_1E5DCFE90A0((__int64)a1, "aws-sigv4: region too long in hostname");
          goto LABEL_26;
        }
        v76 = v13;
        v77 = v15;
        sub_1E5DCFE9190((__int64)a1, "aws_sigv4: picked region %.*s from host", v15, v13);
      }
    }
    sub_1E5DD028270((__int64)a1, v1, &v82, &v80);
    v16 = sub_1E5DCFE9AA0(v106, 82, "x-%.*s-content-sha256", v79, v78);
    v17 = sub_1E5DD032CA0((__int64)a1, v106, v16);
    if ( v17 )
    {
      v18 = sub_1E5DD0BDD7C(v17, 58);
      if ( v18 )
      {
        v19 = *(_BYTE *)(v18 + 1);
        for ( i = (const char *)(v18 + 1); v19; v19 = *++i )
        {
          if ( v19 != 32 && v19 != 9 )
            break;
        }
        v21 = -1;
        v22 = -1;
        do
          ++v22;
        while ( i[v22] );
        for ( ; v22; --v22 )
        {
          v23 = i[v22 - 1];
          if ( v23 != 32 && v23 != 9 )
            break;
        }
        goto LABEL_72;
      }
    }
    if ( v72 != 3 || !sub_1E5DCFE8420(v71, "aws", 3) || v75 != 2 || !sub_1E5DCFE8420(v74, "s3", 2) )
    {
      v30 = (BYTE *)a1[70];
      LODWORD(v31) = 0;
      v21 = -1;
      if ( v30 )
      {
        v31 = a1[72];
        if ( v31 < 0 )
        {
          v31 = -1;
          do
            ++v31;
          while ( v30[v31] );
        }
      }
      v9 = sub_1E5DD03DFD0(pbData, v30, v31);
      if ( !v9 )
        sub_1E5DCFE5EA0((char *)pbData, 32, v102, 0x41u);
      goto LABEL_69;
    }
    v24 = v80;
    v25 = v79;
    v26 = v78;
    v27 = !v80 || v80 == 5 || !a1[98];
    if ( v80 != 1 || !a1[70] )
      v24 = 0;
    v21 = -1;
    if ( v27 || v24 )
    {
      v28 = (BYTE *)a1[70];
      LODWORD(v29) = 0;
      if ( v28 )
      {
        v29 = a1[72];
        if ( v29 < 0 )
        {
          v29 = -1;
          do
            ++v29;
          while ( v28[v29] );
        }
      }
      v9 = sub_1E5DD03DFD0(pbData, v28, v29);
      if ( v9 )
        goto LABEL_69;
      sub_1E5DCFE5EA0((char *)pbData, 32, v102, 0x41u);
    }
    else
    {
      strcpy(v102, "UNSIGNED-PAYLOAD");
    }
    sub_1E5DCFE9AA0(v103, 149, "x-%.*s-content-sha256: %s", v25, v26, v102);
    v9 = 0;
LABEL_69:
    if ( v9 )
      goto LABEL_75;
    i = v102;
    v22 = -1;
    do
      ++v22;
    while ( v102[v22] );
LABEL_72:
    v32 = sub_1E5DD0D5D34(0);
    v9 = sub_1E5DD014CE0(v32, (__int64)v93);
    if ( !v9 )
    {
      if ( sub_1E5DD0D32A0(v98, 17, "%Y%m%dT%H%M%SZ", v93) )
      {
        v9 = sub_1E5DD041A30(
               (_DWORD)a1,
               (_DWORD)v87,
               (unsigned int)v98,
               (_DWORD)v78,
               v79,
               (__int64)&v69,
               (__int64)v103,
               (__int64)v92,
               (__int64)v90);
        if ( !v9 )
        {
          if ( v103[0] )
          {
            v33 = -1;
            while ( v103[++v33] != 0 )
              ;
            *(_WORD *)&v103[v33] = *(_WORD *)"\r\n";
            v103[v33 + 2] = asc_1E5DD26904C[2];
          }
          v35 = a1[567];
          v9 = 0;
          v36 = 0;
          v96 = *(_QWORD *)v98;
          v97 = 0;
          if ( v35 )
          {
            v37 = (__int64 *)&v95;
            while ( 1 )
            {
              *(v37 - 1) = v35;
              ++v36;
              v38 = sub_1E5DD0BDD7C(v35, 38);
              if ( !v38 )
                break;
              v39 = v38 - v35;
              v35 = v38 + 1;
              *v37 = v39;
              v37 += 2;
              if ( v36 >= 64 )
                goto LABEL_90;
            }
            v40 = -1;
            do
              ++v40;
            while ( *(_BYTE *)(v35 + v40) );
            *v37 = v40;
LABEL_90:
            if ( v36 == 64 )
            {
              sub_1E5DCFE90A0((__int64)v81, "aws-sigv4: too many query pairs in URL");
              v9 = 3;
              goto LABEL_75;
            }
            sub_1E5DD0CFB00(v94, v36, 16, sub_1E5DD041A00);
            v41 = 0;
            v42 = v94;
            do
            {
              if ( v41 >= v36 )
                break;
              v43 = *((_QWORD *)v42 + 1);
              v68[0] = 0;
              if ( v43 )
              {
                v9 = sub_1E5DD041850(*(_QWORD *)v42, v43, v89, v68);
                if ( !v9 && (v68[0] || (v9 = sub_1E5DCFE8560((__int64)v89, (__int64)"=", 1)) == 0) && v41 < v36 - 1 )
                  v9 = sub_1E5DCFE8560((__int64)v89, (__int64)&unk_1E5DD190DD8, 1);
              }
              ++v41;
              v42 += 16;
            }
            while ( !v9 );
            if ( v9 )
              goto LABEL_75;
          }
          v44 = -1;
          v45 = v81[566];
          do
            ++v44;
          while ( *(_BYTE *)(v45 + v44) );
          v9 = sub_1E5DD041850(v45, v44, v91, 0);
          if ( !v9 )
          {
            v9 = 27;
            v46 = sub_1E5DCC0EAB0((__int64)v89) ? (const char *)sub_1E5DCC0EAB0((__int64)v89) : byte_1E5DD243C45;
            v47 = (const char *)sub_1E5DCC0EAB0((__int64)v90);
            v48 = (const char *)sub_1E5DCC0EAB0((__int64)v92);
            v49 = (const char *)sub_1E5DCC0EAB0((__int64)v91);
            lpMem = (LPVOID)sub_1E5DCFE99D0((__int64)"%s\n%s\n%s\n%s\n%s\n%.*s", v82, v49, v46, v48, v47, v22, i);
            v50 = (BYTE *)lpMem;
            if ( lpMem )
            {
              v51 = (void *)sub_1E5DCFE99D0((__int64)"%.*s4_request", v72, v71);
              v84 = v51;
              v52 = (const char *)v51;
              if ( v51 )
              {
                sub_1E5DCFE82D0((__int64)v51, (unsigned __int8 *)v51, v72);
                v70 = (LPVOID)sub_1E5DCFE99D0((__int64)"%s/%.*s/%.*s/%s", (const char *)&v96, v77, v76, v75, v74, v52);
                v53 = (const char *)v70;
                if ( v70 )
                {
                  v54 = -1;
                  do
                    ++v54;
                  while ( v50[v54] );
                  if ( !(unsigned int)sub_1E5DD03DFD0(pbData, v50, v54) )
                  {
                    sub_1E5DCFE5EA0((char *)pbData, 32, v102, 0x41u);
                    v55 = (void *)sub_1E5DCFE99D0((__int64)"%.*s4-HMAC-SHA256\n%s\n%s\n%s", v72, v71, v98, v53, v102);
                    v85 = v55;
                    v56 = (__int64)v55;
                    if ( v55 )
                    {
                      sub_1E5DCFE8300((__int64)v55, (unsigned __int8 *)v71, v72);
                      v57 = (__int64)v81;
                      v58 = byte_1E5DD243C45;
                      v59 = byte_1E5DD243C45;
                      if ( v81[614] )
                        v59 = (const char *)v81[614];
                      v60 = (void *)sub_1E5DCFE99D0((__int64)"%.*s4%s", v72, v71, v59);
                      v86 = v60;
                      v61 = v60;
                      if ( v60 )
                      {
                        sub_1E5DCFE8300((__int64)v60, (unsigned __int8 *)v71, v72);
                        v62 = -1;
                        do
                          ++v62;
                        while ( *((_BYTE *)&v96 + v62) );
                        v63 = -1;
                        do
                          ++v63;
                        while ( v61[v63] );
                        v9 = sub_1E5DD03DDF0((__int64)off_1E5DD1BE350, v61, v63, (__int64)&v96, v62, (__int64)v99);
                        if ( !v9 )
                        {
                          v9 = sub_1E5DD03DDF0((__int64)off_1E5DD1BE350, v99, 0x20u, (__int64)v76, v77, (__int64)v101);
                          if ( !v9 )
                          {
                            v9 = sub_1E5DD03DDF0((__int64)off_1E5DD1BE350, v101, 0x20u, (__int64)v74, v75, (__int64)v99);
                            if ( !v9 )
                            {
                              v64 = -1;
                              do
                                ++v64;
                              while ( v52[v64] );
                              v9 = sub_1E5DD03DDF0(
                                     (__int64)off_1E5DD1BE350,
                                     v99,
                                     0x20u,
                                     (__int64)v52,
                                     v64,
                                     (__int64)v101);
                              if ( !v9 )
                              {
                                do
                                  ++v21;
                                while ( *(_BYTE *)(v56 + v21) );
                                v9 = sub_1E5DD03DDF0((__int64)off_1E5DD1BE350, v101, 0x20u, v56, v21, (__int64)v99);
                                if ( !v9 )
                                {
                                  sub_1E5DCFE5EA0((char *)v99, 32, v102, 0x41u);
                                  v8 = v69;
                                  if ( v69 )
                                    v58 = (const char *)v69;
                                  v65 = (const char *)sub_1E5DCC0EAB0((__int64)v90);
                                  v10 = v70;
                                  v66 = sub_1E5DCFE99D0(
                                          (__int64)"Authorization: %.*s4-HMAC-SHA256 Credential=%s/%s, SignedHeaders=%s, "
                                                   "Signature=%s\r\n"
                                                   "%s%s",
                                          v72,
                                          v71,
                                          v88,
                                          (const char *)v70,
                                          v65,
                                          v102,
                                          v58,
                                          v103);
                                  v67 = v66;
                                  if ( v66 )
                                  {
                                    sub_1E5DCFE8300(v66 + 15, (unsigned __int8 *)v71, v72);
                                    off_1E5DD2F6DA0(*(LPVOID *)(v57 + 4848));
                                    *(_QWORD *)(v57 + 4848) = v67;
                                    *(_BYTE *)(v57 + 3364) = 1;
                                  }
                                  goto LABEL_76;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v9 = 27;
      }
    }
LABEL_75:
    v8 = v69;
    v10 = v70;
    goto LABEL_76;
  }
  sub_1E5DCFE90A0((__int64)a1, "first aws-sigv4 provider cannot be empty");
  v8 = v69;
  v9 = 43;
  v10 = v70;
LABEL_76:
  sub_1E5DCFE8570((__int64)v89);
  sub_1E5DCFE8570((__int64)v91);
  sub_1E5DCFE8570((__int64)v92);
  sub_1E5DCFE8570((__int64)v90);
  off_1E5DD2F6DA0(lpMem);
  off_1E5DD2F6DA0(v84);
  off_1E5DD2F6DA0(v10);
  off_1E5DD2F6DA0(v85);
  off_1E5DD2F6DA0(v86);
  off_1E5DD2F6DA0(v8);
  return v9;
}


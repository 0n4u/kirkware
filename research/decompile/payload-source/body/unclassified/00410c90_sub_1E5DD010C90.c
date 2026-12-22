// RVA 0x410c90  size 1496 B  kind function
// class -
// symbol sub_1E5DD010C90  category unclassified
// body is Hex-Rays output, unmodified: 00410c90.c
// RVA 0x410C90  EA 0x1E5DD010C90  size 1496
// name sub_1E5DD010C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010C90(_QWORD *a1, __int64 a2, const char *a3, __int64 *a4)
{
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  const char *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  const char *v16; // r8
  const char *v17; // r8
  const char *v18; // r8
  const char *v19; // rbx
  __int64 v20; // rax
  const char *v21; // r9
  const char *v22; // rbx
  __int64 v23; // rax
  const char *v24; // r9
  const char *v25; // rbx
  __int64 v26; // rax
  const char *v27; // r9
  const char *v28; // rbx
  __int64 v29; // rax
  const char *v30; // r9
  __int64 v31; // r14
  unsigned __int64 i; // r14
  __int64 v33; // r14
  unsigned __int64 j; // r14
  __int64 v35; // r14
  const char *v36; // r8
  _BYTE *v37; // rax
  __int64 v39[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  BYTE pbData[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v42[272]; // [rsp+70h] [rbp-90h] BYREF

  v8 = sub_1E5DCFEC4E0(a1);
  v9 = 0;
  *a4 = 0;
  v10 = v8;
  sub_1E5DCFE85A0(v39, 10240);
  v11 = sub_1E5DCFE8520((__int64)v39, (__int64)"%s:%d", *(const char **)a2, *(_DWORD *)(a2 + 36));
  if ( v11 )
    goto LABEL_90;
  if ( *(_DWORD *)(a2 + 40) != 3 )
  {
    switch ( *(_DWORD *)(a2 + 40) )
    {
      case 4:
        v13 = ":UDP";
        break;
      case 5:
        v13 = ":QUIC";
        break;
      case 6:
        v13 = ":UNIX";
        break;
      default:
        v12 = sub_1E5DCFE8520((__int64)v39, (__int64)":TRNSPRT-%d", *(_DWORD *)(a2 + 40));
        goto LABEL_11;
    }
    v12 = sub_1E5DCFE8500((__int64)v39, (__int64)v13);
LABEL_11:
    v11 = v12;
    if ( v12 )
      goto LABEL_90;
  }
  if ( (*(_BYTE *)(v10 + 105) || (v11 = sub_1E5DCFE8500((__int64)v39, (__int64)":NO-VRFY-PEER")) == 0)
    && (*(_BYTE *)(v10 + 106) || (v11 = sub_1E5DCFE8500((__int64)v39, (__int64)":NO-VRFY-HOST")) == 0)
    && (!*(_BYTE *)(v10 + 107) || (v11 = sub_1E5DCFE8500((__int64)v39, (__int64)":VRFY-STATUS")) == 0) )
  {
    if ( *(_BYTE *)(v10 + 105) && *(_BYTE *)(v10 + 106)
      || ((v14 = a1[3], !*(_BYTE *)(v14 + 960))
       || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":CHOST-%s", *(const char **)(v14 + 152))) == 0)
      && ((v15 = a1[3], !*(_BYTE *)(v15 + 961))
       || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":CPORT-%d", *(_DWORD *)(v15 + 2000))) == 0) )
    {
      if ( (!*(_BYTE *)(v10 + 104) && !*(_DWORD *)(v10 + 100)
         || (v11 = sub_1E5DCFE8520(
                     (__int64)v39,
                     (__int64)":TLSVER-%d-%d",
                     *(unsigned __int8 *)(v10 + 104),
                     *(unsigned __int16 *)(v10 + 102))) == 0)
        && (!*(_BYTE *)(v10 + 96)
         || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":TLSOPT-%x", *(unsigned __int8 *)(v10 + 96))) == 0) )
      {
        v16 = *(const char **)(v10 + 32);
        if ( !v16 || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":CIPHER-%s", v16)) == 0 )
        {
          v17 = *(const char **)(v10 + 40);
          if ( !v17 || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":CIPHER13-%s", v17)) == 0 )
          {
            v18 = *(const char **)(v10 + 88);
            if ( !v18 || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":CURVES-%s", v18)) == 0 )
            {
              if ( !*(_BYTE *)(v10 + 105) )
                goto LABEL_79;
              v19 = *(const char **)(v10 + 8);
              if ( !v19 || !*v19 )
                goto LABEL_78;
              v20 = sub_1E5DD0D6B5C(v42, *(_QWORD *)(v10 + 8), 260);
              v21 = v42;
              if ( !v20 )
                v21 = v19;
              v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-%s", "CA", v21);
              if ( !v11 )
              {
LABEL_78:
                v22 = *(const char **)v10;
                if ( !*(_QWORD *)v10 || !*v22 )
                  goto LABEL_93;
                v23 = sub_1E5DD0D6B5C(v42, *(_QWORD *)v10, 260);
                v24 = v42;
                if ( !v23 )
                  v24 = v22;
                v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-%s", "CApath", v24);
                if ( !v11 )
                {
LABEL_93:
                  v25 = *(const char **)(v10 + 56);
                  if ( !v25 || !*v25 )
                    goto LABEL_94;
                  v26 = sub_1E5DD0D6B5C(v42, *(_QWORD *)(v10 + 56), 260);
                  v27 = v42;
                  if ( !v26 )
                    v27 = v25;
                  v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-%s", "CRL", v27);
                  if ( !v11 )
                  {
LABEL_94:
                    v28 = *(const char **)(v10 + 16);
                    if ( !v28 || !*v28 )
                      goto LABEL_95;
                    v29 = sub_1E5DD0D6B5C(v42, *(_QWORD *)(v10 + 16), 260);
                    v30 = v42;
                    if ( !v29 )
                      v30 = v28;
                    v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-%s", "Issuer", v30);
                    if ( !v11 )
                    {
LABEL_95:
                      v31 = *(_QWORD *)(v10 + 64);
                      if ( !v31 )
                        goto LABEL_96;
                      v11 = 0;
                      if ( *(_QWORD *)(v31 + 8) )
                      {
                        v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-", "CertBlob");
                        if ( !v11 )
                        {
                          v11 = sub_1E5DD03DFD0(pbData, *(BYTE **)v31);
                          if ( !v11 )
                          {
                            for ( i = 0; i < 0x20; ++i )
                            {
                              v11 = sub_1E5DCFE8520((__int64)v39, (__int64)"%02x", pbData[i]);
                              if ( v11 )
                                break;
                            }
                          }
                        }
                      }
                      if ( !v11 )
                      {
LABEL_96:
                        v33 = *(_QWORD *)(v10 + 72);
                        if ( !v33 )
                          goto LABEL_97;
                        v11 = 0;
                        if ( *(_QWORD *)(v33 + 8) )
                        {
                          v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-", "CAInfoBlob");
                          if ( !v11 )
                          {
                            v11 = sub_1E5DD03DFD0(pbData, *(BYTE **)v33);
                            if ( !v11 )
                            {
                              for ( j = 0; j < 0x20; ++j )
                              {
                                v11 = sub_1E5DCFE8520((__int64)v39, (__int64)"%02x", pbData[j]);
                                if ( v11 )
                                  break;
                              }
                            }
                          }
                        }
                        if ( !v11 )
                        {
LABEL_97:
                          v35 = *(_QWORD *)(v10 + 80);
                          if ( !v35 )
                            goto LABEL_79;
                          v11 = 0;
                          if ( *(_QWORD *)(v35 + 8) )
                          {
                            v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":%s-", "IssuerBlob");
                            if ( !v11 )
                            {
                              v11 = sub_1E5DD03DFD0(pbData, *(BYTE **)v35);
                              if ( !v11 )
                              {
                                do
                                {
                                  v11 = sub_1E5DCFE8520((__int64)v39, (__int64)"%02x", pbData[v9]);
                                  if ( v11 )
                                    break;
                                  ++v9;
                                }
                                while ( v9 < 0x20 );
                              }
                            }
                          }
                          if ( !v11 )
                          {
LABEL_79:
                            v36 = *(const char **)(v10 + 48);
                            if ( !v36 || !*v36 || (v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":Pinned-%s", v36)) == 0 )
                            {
                              v37 = *(_BYTE **)(v10 + 24);
                              if ( !v37 || !*v37 || (v11 = sub_1E5DCFE8500((__int64)v39, (__int64)":CCERT")) == 0 )
                              {
                                if ( a3 && *a3 )
                                {
                                  v11 = sub_1E5DCFE8520((__int64)v39, (__int64)":IMPL-%s", a3);
                                  if ( !v11 )
                                    *a4 = sub_1E5DCFE8680(v39, &v40);
                                }
                                else
                                {
                                  v11 = 2;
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
    }
  }
LABEL_90:
  sub_1E5DCFE8570((__int64)v39);
  return v11;
}


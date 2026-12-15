// RVA 0x405560  size 1961 B  kind function
// class -
// symbol sub_1E5DD005560  category unclassified
// body is Hex-Rays output, unmodified: 00405560.c
// RVA 0x405560  EA 0x1E5DD005560  size 1961
// name sub_1E5DD005560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD005560(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rax
  __int64 v6; // rcx
  unsigned __int8 *v7; // r14
  unsigned __int64 v8; // r12
  __int64 *v9; // rbx
  __int128 *v10; // rax
  int v11; // r15d
  unsigned __int64 v12; // rsi
  __int128 v13; // xmm6
  int v14; // eax
  __int64 v15; // rbx
  unsigned __int8 v16; // al
  int v17; // eax
  __int128 v18; // xmm0
  __int64 v19; // rsi
  int v20; // ecx
  const char *v21; // r9
  int v22; // eax
  __int64 v23; // rsi
  __int128 v24; // xmm0
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int64 v27; // r14
  __int64 v28; // r14
  __int64 v29; // rcx
  const char *v30; // r9
  __int64 *v31; // rax
  __int64 v32; // rbx
  __int128 v33; // xmm0
  unsigned int v34; // ecx
  __int128 v35; // xmm0
  __int64 v36; // rsi
  __int64 v37; // rsi
  int v38; // r15d
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rsi
  __int128 v42; // xmm0
  unsigned int v43; // ecx
  __int128 v44; // xmm0
  __int64 v45; // r14
  __int64 v46; // r14
  const char *v47; // r9
  __int64 *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  __int128 v52; // xmm0
  __int64 v53; // rsi
  __int128 v54; // xmm0
  unsigned int v55; // ecx
  __int128 v56; // xmm0
  __int64 v57; // r14
  __int64 v58; // r14
  const char *v59; // r9
  __int64 *v60; // rsi
  __int64 v61; // rbx
  unsigned int v62; // r14d
  __int64 v63; // r15
  const char *v64; // rsi
  __int128 v65; // xmm0
  const char *v66; // rbx
  __int64 v67; // rax
  __int128 v69; // xmm0
  __int64 v70; // rax
  int v71; // [rsp+30h] [rbp-79h]
  int v72; // [rsp+34h] [rbp-75h]
  __int128 v73; // [rsp+40h] [rbp-69h] BYREF
  __int128 v74; // [rsp+50h] [rbp-59h] BYREF
  __int128 v75; // [rsp+60h] [rbp-49h] BYREF
  __int128 v76; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int8 *v77; // [rsp+80h] [rbp-29h]
  __int64 v78; // [rsp+88h] [rbp-21h]
  __int64 *v79; // [rsp+90h] [rbp-19h]
  __int64 *v80; // [rsp+98h] [rbp-11h]
  __int64 *v81; // [rsp+A0h] [rbp-9h]
  __int64 v82; // [rsp+A8h] [rbp-1h]
  char v83[16]; // [rsp+B0h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = a3;
  v77 = a3;
  v8 = 0;
  v78 = v3;
  v9 = (__int64 *)(v3 + 32);
  v80 = (__int64 *)(v3 + 48);
  v81 = (__int64 *)(v3 + 48);
  v79 = (__int64 *)(v3 + 32);
  v82 = v6;
  do
  {
    *v7 = 0;
    v10 = (__int128 *)sub_1E5DD010AE0(v83);
    v11 = 0;
    v72 = 0;
    v12 = 0;
    *(_QWORD *)&v73 = 0;
    *(_QWORD *)&v74 = v9;
    v13 = *v10;
    v14 = 0;
    v71 = 0;
    while ( 1 )
    {
      v15 = *v9;
      if ( !v15 || *(_BYTE *)(v15 + 102) )
        goto LABEL_48;
      if ( *(_BYTE *)(v15 + 101) )
        break;
      v71 = ++v14;
LABEL_48:
      ++v12;
      v9 = (__int64 *)(v74 + 8);
      *(_QWORD *)&v73 = v12;
      *(_QWORD *)&v74 = v74 + 8;
      if ( v12 >= 2 )
      {
        v31 = v80;
        goto LABEL_50;
      }
    }
    v16 = *(_BYTE *)(v15 + 103);
    *v7 = v16;
    if ( !*(_DWORD *)(v15 + 92) && !v16 )
    {
      v17 = sub_1E5DD002160(*(_QWORD *)(v15 + 40));
      *(_DWORD *)(v15 + 92) = v17;
      if ( v17 )
      {
        if ( v17 == 8 )
          *(_BYTE *)(v15 + 105) = 1;
      }
      else if ( *v7 )
      {
        *(_WORD *)(v15 + 102) = 257;
      }
      else
      {
        v18 = *(_OWORD *)(v15 + 64);
        v19 = *(_QWORD *)(v15 + 80);
        v76 = v13;
        v75 = v18;
        if ( sub_1E5DD010B70(&v76, &v75) >= v19 )
        {
          sub_1E5DCFE9190(a2, "%s connect timeout after %lldms, move on!", *(const char **)v15, v19);
          *(_DWORD *)(v15 + 96) = 10060;
          *(_DWORD *)(v15 + 92) = 28;
        }
        v12 = v73;
      }
    }
    v20 = *(_DWORD *)(v15 + 92);
    v21 = *(const char **)v15;
    *(_DWORD *)(v15 + 92) = v20;
    sub_1E5DCFE91E0(a2, a1, (__int64)"%s connect -> %d, connected=%d", v21, v20, *v7);
    if ( *(_DWORD *)(v15 + 92) )
    {
      if ( !*(_BYTE *)(v15 + 102) )
      {
        v22 = *(_DWORD *)(v15 + 96);
        if ( v22 )
        {
          *(_DWORD *)(a2 + 3248) = v22;
          WSASetLastError(*(_DWORD *)(v15 + 96));
        }
        v23 = 0;
        if ( *(_DWORD *)(a2 + 2488) )
        {
          v24 = *(_OWORD *)(a2 + 2936);
          v75 = v13;
          v76 = v24;
          v23 = *(unsigned int *)(a2 + 2488) - sub_1E5DD010B70(&v75, &v76);
          if ( !v23 )
            v23 = -1;
        }
        v25 = *(_DWORD *)(a2 + 2492);
        v26 = *(_OWORD *)(a2 + 2920);
        v27 = 300000;
        v75 = v13;
        if ( v25 )
          v27 = v25;
        v76 = v26;
        v28 = v27 - sub_1E5DD010B70(&v75, &v76);
        if ( !v28 )
          v28 = -1;
        if ( v23 )
        {
          if ( v28 < v23 )
            v23 = v28;
          v28 = v23;
        }
        if ( *(_DWORD *)(a1 + 32) )
        {
          *(_QWORD *)(v15 + 92) = 7;
          *(_WORD *)(v15 + 102) = 1;
          *(_BYTE *)(v15 + 101) = 1;
        }
        else
        {
          v29 = *(_QWORD *)(v15 + 16);
          if ( v29 )
          {
            while ( 1 )
            {
              v29 = *(_QWORD *)(v29 + 40);
              if ( !v29 )
                break;
              if ( *(_DWORD *)(v29 + 4) == *(_DWORD *)(v15 + 24) )
              {
                *(_QWORD *)(v15 + 16) = v29;
                goto LABEL_41;
              }
            }
          }
          *(_QWORD *)(v15 + 16) = 0;
          if ( *(_BYTE *)(v15 + 105) )
          {
            *(_QWORD *)(v15 + 16) = *(_QWORD *)(v15 + 8);
            *(_BYTE *)(v15 + 100) = 1;
            *(_BYTE *)(v15 + 105) = 0;
          }
LABEL_41:
          sub_1E5DD0050C0(a1, a2, v15, v28);
        }
        v30 = *(const char **)v15;
        if ( *(_BYTE *)(v15 + 102) )
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s done", v30);
        }
        else
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s trying next", v30);
          v72 = ++v11;
          sub_1E5DCFF9AF0(a2, 0, 8u);
        }
        v12 = v73;
        v7 = v77;
      }
      goto LABEL_47;
    }
    if ( !*v7 )
    {
      v72 = ++v11;
LABEL_47:
      v14 = v71;
      goto LABEL_48;
    }
    v48 = v81;
    v49 = v78;
    v80 = v81;
    *v81 = v15;
    *(_QWORD *)(v49 + 8 * v12 + 32) = 0;
    v31 = v48;
LABEL_50:
    if ( *v31 )
    {
      *v7 = 1;
      return 0;
    }
    if ( !v11 && !v71 )
      goto LABEL_109;
    v32 = 0;
    if ( *(_DWORD *)(a2 + 2488) )
    {
      v33 = *(_OWORD *)(a2 + 2936);
      v75 = v13;
      v76 = v33;
      v32 = *(unsigned int *)(a2 + 2488) - sub_1E5DD010B70(&v75, &v76);
      if ( !v32 )
        v32 = -1;
    }
    v34 = *(_DWORD *)(a2 + 2492);
    v35 = *(_OWORD *)(a2 + 2920);
    v36 = 300000;
    v75 = v13;
    if ( v34 )
      v36 = v34;
    v76 = v35;
    v37 = v36 - sub_1E5DD010B70(&v75, &v76);
    if ( !v37 )
      v37 = -1;
    if ( v32 )
    {
      if ( v37 < v32 )
        v32 = v37;
      v37 = v32;
    }
    if ( v37 < 0 )
    {
      v69 = *(_OWORD *)(a2 + 2920);
      v75 = v13;
      v76 = v69;
      v70 = sub_1E5DD010B70(&v75, &v76);
      sub_1E5DCFE90A0(a2, "Connection timeout after %lld ms", v70);
      return 28;
    }
    if ( v71 <= 0 )
      goto LABEL_107;
    v38 = 0;
    v39 = *v79;
    if ( *v79 && !*(_BYTE *)(v39 + 101) )
    {
      if ( (v40 = *(_QWORD *)(v39 + 48)) != 0 && *(_BYTE *)(v40 + 102)
        || (v73 = v13, v74 = *(_OWORD *)(v78 + 56), sub_1E5DD010B70(&v73, &v74) >= *(_QWORD *)(v39 + 56)) )
      {
        v41 = 0;
        if ( *(_DWORD *)(a2 + 2488) )
        {
          v42 = *(_OWORD *)(a2 + 2936);
          v73 = v13;
          v74 = v42;
          v41 = *(unsigned int *)(a2 + 2488) - sub_1E5DD010B70(&v73, &v74);
          if ( !v41 )
            v41 = -1;
        }
        v43 = *(_DWORD *)(a2 + 2492);
        v44 = *(_OWORD *)(a2 + 2920);
        v45 = 300000;
        v73 = v13;
        if ( v43 )
          v45 = v43;
        v74 = v44;
        v46 = v45 - sub_1E5DD010B70(&v73, &v74);
        if ( !v46 )
          v46 = -1;
        if ( v41 )
        {
          if ( v46 < v41 )
            v41 = v46;
          v46 = v41;
        }
        sub_1E5DD0050C0(a1, a2, v39, v46);
        v47 = *(const char **)v39;
        if ( *(_BYTE *)(v39 + 102) )
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s done", v47);
        }
        else
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s starting (timeout=%lldms)", v47, *(_QWORD *)(v39 + 80));
          ++v72;
          v38 = 1;
        }
      }
    }
    v50 = *(_QWORD *)(v78 + 40);
    if ( v50 && !*(_BYTE *)(v50 + 101) )
    {
      if ( (v51 = *(_QWORD *)(v50 + 48)) != 0 && *(_BYTE *)(v51 + 102)
        || (v52 = *(_OWORD *)(v78 + 56), v73 = v13, v74 = v52, sub_1E5DD010B70(&v73, &v74) >= *(_QWORD *)(v50 + 56)) )
      {
        v53 = 0;
        if ( *(_DWORD *)(a2 + 2488) )
        {
          v54 = *(_OWORD *)(a2 + 2936);
          v73 = v13;
          v74 = v54;
          v53 = *(unsigned int *)(a2 + 2488) - sub_1E5DD010B70(&v73, &v74);
          if ( !v53 )
            v53 = -1;
        }
        v55 = *(_DWORD *)(a2 + 2492);
        v56 = *(_OWORD *)(a2 + 2920);
        v57 = 300000;
        v73 = v13;
        if ( v55 )
          v57 = v55;
        v74 = v56;
        v58 = v57 - sub_1E5DD010B70(&v73, &v74);
        if ( !v58 )
          v58 = -1;
        if ( v53 )
        {
          if ( v58 < v53 )
            v53 = v58;
          v58 = v53;
        }
        sub_1E5DD0050C0(a1, a2, v50, v58);
        v59 = *(const char **)v50;
        if ( *(_BYTE *)(v50 + 102) )
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s done", v59);
        }
        else
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"%s starting (timeout=%lldms)", v59, *(_QWORD *)(v50 + 80));
          ++v72;
          ++v38;
        }
      }
    }
    v7 = v77;
    v9 = v79;
  }
  while ( v38 );
  v11 = v72;
LABEL_107:
  if ( v11 > 0 )
  {
    *v77 = 0;
    return 0;
  }
LABEL_109:
  sub_1E5DCFE91E0(a2, a1, (__int64)"all eyeballers failed");
  v60 = v79;
  while ( 1 )
  {
    v61 = *v60;
    if ( *v60 )
    {
      sub_1E5DCFE91E0(
        a2,
        a1,
        (__int64)"%s assess started=%d, result=%d",
        *(const char **)v61,
        *(unsigned __int8 *)(v61 + 101),
        *(_DWORD *)(v61 + 92));
      if ( *(_BYTE *)(v61 + 101) )
      {
        if ( *(_DWORD *)(v61 + 92) )
          break;
      }
    }
    ++v8;
    ++v60;
    if ( v8 >= 2 )
    {
      v62 = 7;
      goto LABEL_115;
    }
  }
  v62 = *(_DWORD *)(v61 + 92);
LABEL_115:
  v63 = v82;
  if ( *(_BYTE *)(v82 + 953) )
  {
    v64 = *(const char **)(v82 + 184);
  }
  else if ( *(_BYTE *)(v82 + 952) )
  {
    v64 = *(const char **)(v82 + 240);
  }
  else if ( *(_BYTE *)(v82 + 960) )
  {
    v64 = *(const char **)(v82 + 152);
  }
  else
  {
    v64 = *(const char **)(v82 + 104);
  }
  v65 = *(_OWORD *)(a2 + 2920);
  v75 = v13;
  v76 = v65;
  v66 = (const char *)sub_1E5DD0128D0(v62);
  v67 = sub_1E5DD010B70(&v75, &v76);
  sub_1E5DCFE90A0(a2, "Failed to connect to %s port %u after %lld ms: %s", v64, *(_DWORD *)(v63 + 372), v67, v66);
  if ( *(_DWORD *)(a2 + 3248) == 10060 )
    return 28;
  return v62;
}


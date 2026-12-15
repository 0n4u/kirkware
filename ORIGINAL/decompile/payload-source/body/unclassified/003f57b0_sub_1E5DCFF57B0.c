// RVA 0x3f57b0  size 1951 B  kind function
// class -
// symbol sub_1E5DCFF57B0  category unclassified
// body is Hex-Rays output, unmodified: 003f57b0.c
// RVA 0x3F57B0  EA 0x1E5DCFF57B0  size 1951
// name sub_1E5DCFF57B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF57B0(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  bool v14; // zf
  __int64 result; // rax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  LPVOID *v20; // r14
  __int64 v21; // rsi
  _BYTE *v22; // rcx
  _BYTE *v23; // rbx
  __int64 v24; // rax
  _BYTE *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int64 v30; // rax
  const char *v31; // r8
  char *v32; // rbp
  unsigned __int8 *v33; // r14
  __int64 v34; // r12
  unsigned int v35; // ebx
  char v36; // al
  char **v37; // rbx
  int v38; // ecx
  char **v39; // rax
  __int64 v40; // r14
  _DWORD *v41; // rsi
  unsigned int v42; // ebp
  int v43; // edx
  LPVOID v44; // rdx
  LPVOID v45; // rdx
  unsigned int v46; // eax
  int v47; // edx
  int v48; // edx
  __int64 v49; // rax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // ax
  int v55; // eax
  const char *v56; // rcx
  const char *v57; // r9
  LPVOID lpMem; // [rsp+60h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 2568) || *(_BYTE *)(a1 + 4953) )
  {
    v4 = 0;
    sub_1E5DCFF6250(a1);
    v5 = sub_1E5DD02EFF0();
  }
  else
  {
    v4 = 1;
    sub_1E5DCFF6250(a1);
    v5 = sub_1E5DD02F030(*(_QWORD *)(a1 + 2568));
  }
  v7 = v5;
  *(_QWORD *)(a1 + 4472) = v5;
  if ( !v5 )
    return 27;
  if ( *(_QWORD *)(a1 + 2024) )
  {
    LOBYTE(v6) = 1;
    if ( !sub_1E5DD02EF20(*(_QWORD *)(a1 + 4544), 0, 0, v6) )
    {
      v8 = sub_1E5DCFE99D0((__int64)"%s://%s", *(const char **)(a1 + 2024), *(const char **)(a1 + 4544));
      if ( !v8 )
        return 27;
      if ( *(_BYTE *)(a1 + 4966) )
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
      *(_QWORD *)(a1 + 4544) = v8;
      *(_BYTE *)(a1 + 4966) = 1;
    }
  }
  if ( !v4 )
  {
    v9 = sub_1E5DD02F9E0(v7, 0, *(_QWORD *)(a1 + 4544));
    v10 = v9;
    if ( v9 )
    {
      v11 = (const char *)sub_1E5DD012D50(v9);
      sub_1E5DCFE90A0(a1, "URL rejected: %s", v11);
      goto LABEL_15;
    }
    v17 = sub_1E5DD02F1A0(v7, 0, &lpMem, 0);
    if ( v17 )
    {
LABEL_24:
      v18 = v17 - 5;
      if ( v18 )
      {
        v19 = v18 - 2;
        if ( v19 )
        {
          v14 = v19 == 1;
LABEL_18:
          if ( !v14 )
            return 3;
          return 67;
        }
        return 27;
      }
      return 1;
    }
    if ( *(_BYTE *)(a1 + 4966) )
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
    *(_QWORD *)(a1 + 4544) = lpMem;
    *(_BYTE *)(a1 + 4966) = 1;
  }
  v20 = (LPVOID *)(a1 + 4480);
  v17 = sub_1E5DD02F1A0(v7, 1, a1 + 4480, 0);
  if ( v17 )
    goto LABEL_24;
  v21 = -1;
  if ( (unsigned int)sub_1E5DD02F1A0(v7, 5, a1 + 4488, 0) )
  {
    if ( sub_1E5DCFE83B0("file", *v20) )
      goto LABEL_33;
    return 27;
  }
  v30 = -1;
  do
    ++v30;
  while ( *(_BYTE *)(*(_QWORD *)(a1 + 4488) + v30) );
  if ( v30 > 0xFFFF )
  {
    sub_1E5DCFE90A0(a1, "Too long hostname (maximum is %d)", 0xFFFF);
    return 3;
  }
LABEL_33:
  v22 = *(_BYTE **)(a1 + 4488);
  v23 = v22;
  if ( v22 && *v22 == 91 )
  {
    *(_BYTE *)(a2 + 962) = 1;
    v23 = v22 + 1;
    v24 = -1;
    do
      v14 = v23[++v24] == 0;
    while ( !v14 );
    v22[v24] = 0;
    sub_1E5DCFF6B20(v7, a1, a2);
  }
  v25 = byte_1E5DD243C45;
  if ( v23 )
    v25 = v23;
  v26 = off_1E5DD2F6DB0(v25);
  *(_QWORD *)(a2 + 88) = v26;
  if ( !v26 )
    return 27;
  *(_QWORD *)(a2 + 104) = v26;
  result = sub_1E5DD034890(a2 + 88);
  if ( (_DWORD)result )
    return result;
  if ( *(_QWORD *)(a1 + 2688) )
  {
    if ( sub_1E5DCFE83B0("http", *v20) )
    {
      v28 = *(_QWORD *)(a2 + 104);
      v29 = -1;
      do
        ++v29;
      while ( *(_BYTE *)(v28 + v29) );
      LOBYTE(v27) = 1;
      if ( sub_1E5DCFF8C80(*(_QWORD *)(a1 + 2688), v28, v29, v27) )
      {
        off_1E5DD2F6DA0(*v20);
        *v20 = nullptr;
        v17 = sub_1E5DD02F9E0(v7, 1, "https");
        if ( v17 )
          goto LABEL_24;
        if ( *(_BYTE *)(a1 + 4966) )
        {
          off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
          *(_QWORD *)(a1 + 4544) = 0;
        }
        v17 = sub_1E5DD02F1A0(v7, 0, &lpMem, 0);
        if ( v17 )
          goto LABEL_24;
        v10 = sub_1E5DD02F1A0(v7, 1, a1 + 4480, 0);
        if ( v10 )
        {
          off_1E5DD2F6DA0(lpMem);
LABEL_15:
          v12 = v10 - 5;
          if ( v12 )
          {
            v13 = v12 - 2;
            if ( v13 )
            {
              v14 = v13 == 1;
              goto LABEL_18;
            }
            return 27;
          }
          return 1;
        }
        v31 = (const char *)lpMem;
        *(_QWORD *)(a1 + 4544) = lpMem;
        *(_BYTE *)(a1 + 4966) = 1;
        sub_1E5DCFE9190(a1, "Switched from HTTP to HTTPS due to HSTS => %s", v31);
      }
    }
  }
  v32 = *(char **)(a1 + 4480);
  do
    ++v21;
  while ( v32[v21] );
  if ( (unsigned __int64)(v21 - 1) > 6 )
    goto LABEL_109;
  v33 = *(unsigned __int8 **)(a1 + 4480);
  v34 = v21;
  v35 = 978;
  do
  {
    v36 = sub_1E5DCFE8270(*v33++);
    v35 = v36 + 32 * v35;
    --v34;
  }
  while ( v34 );
  v37 = (&off_1E5DD1B0230)[v35 % 0x43];
  if ( !v37 || !sub_1E5DCFE8420(v32, (unsigned __int8 *)*v37, v21) || (*v37)[v21] )
  {
LABEL_109:
    v39 = nullptr;
LABEL_110:
    v56 = byte_1E5DD243C45;
    if ( *(_BYTE *)(a1 + 4953) )
      v56 = " (in redirect)";
    v57 = "not supported";
    if ( v39 )
      v57 = "disabled";
    sub_1E5DCFE90A0(a1, "Protocol \"%s\" %s%s", v32, v57, v56);
    return 1;
  }
  v38 = *((_DWORD *)v37 + 37);
  v39 = v37;
  if ( (v38 & *(_DWORD *)(a1 + 2420)) == 0 || *(_BYTE *)(a1 + 4953) && (v38 & *(_DWORD *)(a1 + 2424)) == 0 )
    goto LABEL_110;
  *(_QWORD *)(a2 + 1000) = v37;
  v40 = a2 + 992;
  *(_QWORD *)(a2 + 992) = v37;
  v41 = (_DWORD *)(a1 + 4948);
  v16 = 3;
  if ( *(_QWORD *)(a1 + 4912) )
  {
    v42 = 0;
    if ( (*v41 & 3) == 2 )
      goto LABEL_76;
    v40 = a2 + 992;
  }
  v43 = sub_1E5DD02F1A0(v7, 3, a1 + 4512, 0);
  if ( v43 )
  {
    v42 = 0;
    if ( v43 != 12 )
      goto LABEL_82;
  }
  else
  {
    result = sub_1E5DCFE5F00(
               *(unsigned __int8 **)(a1 + 4512),
               0,
               &lpMem,
               nullptr,
               (unsigned int)((*(_DWORD *)(*(_QWORD *)v40 + 156LL) & 0x2000) != 0) + 3);
    if ( (_DWORD)result )
      return result;
    v44 = lpMem;
    *(_QWORD *)(a2 + 488) = lpMem;
    result = sub_1E5DCFE21F0((LPVOID *)(a1 + 4912), (__int64)v44);
    v42 = result;
    if ( (_DWORD)result )
      return result;
    *v41 &= ~2u;
    *v41 |= 1u;
  }
LABEL_76:
  if ( !*(_QWORD *)(a1 + 4904) || (*v41 & 3) != 2 )
  {
    v43 = sub_1E5DD02F1A0(v7, 2, a1 + 4504, 0);
    if ( v43 )
    {
      if ( v43 != 11 )
        goto LABEL_82;
    }
    else
    {
      result = sub_1E5DCFE5F00(
                 *(unsigned __int8 **)(a1 + 4504),
                 0,
                 &lpMem,
                 nullptr,
                 (unsigned int)((*(_DWORD *)(*(_QWORD *)v40 + 156LL) & 0x2000) != 0) + 3);
      if ( (_DWORD)result )
        return result;
      v45 = lpMem;
      *(_QWORD *)(a2 + 480) = lpMem;
      v46 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4904), (__int64)v45);
      *v41 &= ~2u;
      v42 = v46;
      *v41 |= 1u;
    }
    if ( v42 )
      return v42;
  }
  v43 = sub_1E5DD02F1A0(v7, 4, a1 + 4520, 64);
  if ( !v43 )
  {
    v49 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 4520));
    *(_QWORD *)(a2 + 496) = v49;
    if ( !v49 )
      return 27;
    goto LABEL_94;
  }
  if ( v43 != 13 )
  {
LABEL_82:
    v47 = v43 - 5;
    if ( v47 )
    {
      v48 = v47 - 2;
      if ( !v48 )
        return 27;
      if ( v48 == 1 )
        return 67;
      return v16;
    }
    return 1;
  }
LABEL_94:
  v50 = sub_1E5DD02F1A0(v7, 7, a1 + 4528, 128);
  if ( v50 )
  {
    v51 = v50 - 5;
    if ( v51 )
    {
      v52 = v51 - 2;
      if ( !v52 )
        return 27;
      if ( v52 == 1 )
        return 67;
      return v16;
    }
    return 1;
  }
  if ( (unsigned int)sub_1E5DD02F1A0(v7, 6, a1 + 4496, 1) )
  {
    if ( !sub_1E5DCFE83B0("file", *(_BYTE **)(a1 + 4480)) )
      return 27;
  }
  else
  {
    v53 = sub_1E5DD0C6C00(*(_QWORD *)(a1 + 4496), 0, 10);
    v54 = *(_WORD *)(a1 + 2604);
    if ( !v54 || !*(_BYTE *)(a1 + 4956) )
      v54 = sub_1E5DCFE84C0(v53);
    *(_DWORD *)(a2 + 1996) = v54;
    *(_DWORD *)(a2 + 372) = v54;
  }
  sub_1E5DD02F1A0(v7, 8, a1 + 4536, 0);
  v55 = *(_DWORD *)(a1 + 2416);
  if ( v55 )
    *(_DWORD *)(a2 + 2004) = v55;
  return 0;
}


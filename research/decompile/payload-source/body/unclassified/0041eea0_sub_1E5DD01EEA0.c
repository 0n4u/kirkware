// RVA 0x41eea0  size 1354 B  kind function
// class -
// symbol sub_1E5DD01EEA0  category unclassified
// body is Hex-Rays output, unmodified: 0041eea0.c
// RVA 0x41EEA0  EA 0x1E5DD01EEA0  size 1354
// name sub_1E5DD01EEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01EEA0(__int64 a1)
{
  __int64 v1; // r13
  void *v2; // r12
  _BYTE *v4; // rcx
  bool v5; // bl
  __int64 v6; // rdi
  char *v7; // r14
  void *v8; // rcx
  __int64 v9; // rax
  const char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  void *v13; // r15
  char *v15; // rcx
  char v16; // al
  __int64 v17; // rax
  char *v18; // r14
  const char *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  void *v22; // rdx
  unsigned int v23; // edi
  __int64 v24; // rdx
  _BYTE *v25; // r14
  _QWORD *i; // rdi
  char v27; // al
  const char *v28; // r10
  const char *v29; // r9
  _BYTE *v30; // r8
  const char *v31; // rcx
  _BYTE *v32; // rax
  __int64 v33; // rbx
  __int128 v34; // [rsp+50h] [rbp-19h] BYREF
  __int128 v35; // [rsp+60h] [rbp-9h]
  __int128 v36; // [rsp+70h] [rbp+7h] BYREF
  __int128 v37; // [rsp+80h] [rbp+17h]
  _BYTE *lpMem; // [rsp+D0h] [rbp+67h]
  void *v39; // [rsp+D8h] [rbp+6Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = nullptr;
  lpMem = nullptr;
  v4 = *(_BYTE **)(a1 + 2224);
  v5 = 0;
  v6 = -1;
  if ( !v4 )
  {
    v13 = (void *)off_1E5DD2F6DB0("<>");
    goto LABEL_25;
  }
  v34 = 0;
  v35 = 0;
  if ( *v4 == 60 )
    ++v4;
  v7 = (char *)off_1E5DD2F6DB0(v4);
  if ( !v7 )
  {
    v8 = nullptr;
LABEL_27:
    off_1E5DD2F6DA0(v8);
    off_1E5DD2F6DA0(nullptr);
    off_1E5DD2F6DA0(nullptr);
    return 27;
  }
  v9 = -1;
  do
    ++v9;
  while ( v7[v9] );
  if ( v9 && v7[v9 - 1] == 62 )
    v7[v9 - 1] = 0;
  v10 = (const char *)sub_1E5DD0D7400(v7, "@");
  *(_QWORD *)&v35 = v10;
  if ( v10 )
  {
    *v10 = 0;
    *(_QWORD *)&v35 = v35 + 1;
    sub_1E5DD034890(&v34);
    v10 = (const char *)v35;
  }
  if ( *(_BYTE *)(v1 + 1907) )
  {
    if ( !*((_QWORD *)&v34 + 1) )
    {
      if ( (unsigned __int8)sub_1E5DD0348A0(v7, v11) && (unsigned __int8)sub_1E5DD0348A0(v35, v12) )
      {
        v10 = (const char *)v35;
        goto LABEL_20;
      }
      v10 = (const char *)v35;
    }
    v5 = 1;
  }
LABEL_20:
  if ( v10 )
    v13 = (void *)sub_1E5DCFE99D0((__int64)"<%s@%s>", v7, v10);
  else
    v13 = (void *)sub_1E5DCFE99D0((__int64)"<%s>", v7);
  off_1E5DD2F6DA0(v7);
LABEL_25:
  if ( !v13 )
  {
LABEL_26:
    v8 = v13;
    goto LABEL_27;
  }
  v15 = *(char **)(a1 + 2232);
  if ( !v15 || !*(_WORD *)(v1 + 1876) )
    goto LABEL_55;
  v16 = *v15;
  if ( !*v15 )
  {
    v2 = (void *)off_1E5DD2F6DB0("<>");
    goto LABEL_53;
  }
  v36 = 0;
  v37 = 0;
  if ( v16 == 60 )
    ++v15;
  v17 = off_1E5DD2F6DB0(v15);
  v18 = (char *)v17;
  if ( !v17 )
    goto LABEL_26;
  do
    ++v6;
  while ( *(_BYTE *)(v17 + v6) );
  if ( v6 && *(_BYTE *)(v6 + v17 - 1) == 62 )
    *(_BYTE *)(v6 + v17 - 1) = 0;
  v19 = (const char *)sub_1E5DD0D7400(v17, "@");
  *(_QWORD *)&v37 = v19;
  if ( v19 )
  {
    *v19 = 0;
    *(_QWORD *)&v37 = v37 + 1;
    sub_1E5DD034890(&v36);
    v19 = (const char *)v37;
  }
  if ( !v5 && *(_BYTE *)(v1 + 1907) )
  {
    if ( !*((_QWORD *)&v36 + 1) )
    {
      if ( (unsigned __int8)sub_1E5DD0348A0(v18, v20) && (unsigned __int8)sub_1E5DD0348A0(v37, v21) )
      {
        v19 = (const char *)v37;
        goto LABEL_48;
      }
      v19 = (const char *)v37;
    }
    v5 = 1;
  }
LABEL_48:
  if ( v19 )
    v2 = (void *)sub_1E5DCFE99D0((__int64)"<%s@%s>", v18, v19);
  else
    v2 = (void *)sub_1E5DCFE99D0((__int64)"<%s>", v18);
  off_1E5DD2F6DA0(v18);
LABEL_53:
  if ( !v2 )
  {
    off_1E5DD2F6DA0(v13);
    off_1E5DD2F6DA0(nullptr);
    off_1E5DD2F6DA0(nullptr);
    return 27;
  }
LABEL_55:
  if ( *(_DWORD *)(a1 + 856) )
  {
    v22 = *(void **)(a1 + 824);
    *(_DWORD *)(a1 + 860) &= ~2u;
    sub_1E5DCFE0C80(a1 + 840, v22, 0);
    v23 = sub_1E5DCFE0060(a1, a1 + 840, nullptr, nullptr, 0);
    if ( v23 )
      goto LABEL_84;
    if ( !sub_1E5DD032CA0(a1, "Mime-Version", 12) )
    {
      v23 = sub_1E5DCFDFE10((__int64 *)(a1 + 912), (__int64)"Mime-Version: 1.0");
      if ( v23 )
        goto LABEL_84;
    }
    v23 = sub_1E5DCFDFD70(a1, a1 + 840);
    if ( v23 )
      goto LABEL_84;
    *(_QWORD *)(a1 + 4448) = sub_1E5DCFE7800(a1);
  }
  else
  {
    v23 = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448));
    if ( v23 )
      goto LABEL_84;
  }
  if ( *(_BYTE *)(v1 + 1906) && (v24 = *(_QWORD *)(a1 + 4448), v24 > 0) )
  {
    lpMem = (_BYTE *)sub_1E5DCFE99D0((__int64)"%lld", v24);
    v25 = lpMem;
    if ( !lpMem )
    {
      off_1E5DD2F6DA0(v13);
      off_1E5DD2F6DA0(v2);
      off_1E5DD2F6DA0(nullptr);
      return 27;
    }
  }
  else
  {
    v25 = nullptr;
  }
  if ( *(_BYTE *)(v1 + 1907) )
  {
    if ( !v5 )
    {
      for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 456) + 16LL); i; v5 = v27 == 0 )
      {
        if ( v5 )
          break;
        v27 = sub_1E5DD0348A0(*i, v24);
        i = (_QWORD *)i[1];
      }
    }
  }
  v39 = nullptr;
  v23 = sub_1E5DCFE72E0(&v39, a1, (__int64)&off_1E5DD1B8D30, 3);
  if ( v23 || (v23 = sub_1E5DCFE7240(a1, (__int64)v39)) != 0 )
  {
    if ( v39 )
      sub_1E5DCFE73F0(a1, v39);
  }
  if ( !v23 )
  {
    v28 = byte_1E5DD243C45;
    v29 = byte_1E5DD243C45;
    if ( v5 )
      v29 = " SMTPUTF8";
    v30 = byte_1E5DD243C45;
    v31 = byte_1E5DD243C45;
    if ( v25 )
    {
      v31 = " SIZE=";
      v30 = v25;
    }
    v32 = byte_1E5DD243C45;
    if ( v2 )
    {
      v28 = " AUTH=";
      v32 = v2;
    }
    v23 = sub_1E5DD03E590(a1, v1 + 1688, "MAIL FROM:%s%s%s%s%s%s", v13, v28, v32, v31, v30, v29);
  }
LABEL_84:
  off_1E5DD2F6DA0(v13);
  off_1E5DD2F6DA0(v2);
  off_1E5DD2F6DA0(lpMem);
  if ( !v23 )
  {
    v33 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v33 + 1888) != 8 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v33 + 1888)], "MAIL");
    *(_DWORD *)(v33 + 1888) = 8;
  }
  return v23;
}


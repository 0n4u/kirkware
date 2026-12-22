// RVA 0x41b700  size 874 B  kind function
// class -
// symbol sub_1E5DD01B700  category unclassified
// body is Hex-Rays output, unmodified: 0041b700.c
// RVA 0x41B700  EA 0x1E5DD01B700  size 874
// name sub_1E5DD01B700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01B700(__int64 a1, bool *a2, bool *a3)
{
  __int64 v3; // r15
  char v4; // di
  __int64 v6; // rbx
  _BYTE *v9; // rcx
  _BYTE *v10; // rdx
  _BYTE *v11; // rcx
  _BYTE *v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rdi
  void *v17; // rcx
  char *v18; // rcx
  const char *v19; // rax
  char *v20; // rdi
  __int64 v21; // rdi
  void *v22; // rdx
  const char *v23; // rax
  char *v24; // rdi

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 456);
  if ( *(_BYTE *)(a1 + 490) )
    *(_DWORD *)v6 = 1;
  *a3 = 0;
  v9 = *(_BYTE **)(v6 + 8);
  if ( v9 )
  {
    v10 = *(_BYTE **)(v3 + 1920);
    if ( v10 )
    {
      if ( sub_1E5DCFE83B0(v9, v10) )
      {
        v11 = *(_BYTE **)(v6 + 16);
        if ( !v11 || (v12 = *(_BYTE **)(v3 + 1928)) == nullptr || sub_1E5DCFE83B0(v11, v12) )
          v4 = 1;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 4969) || *(_DWORD *)(a1 + 856) )
  {
    v21 = *(_QWORD *)(a1 + 456);
    if ( !*(_QWORD *)(v21 + 8) )
    {
      sub_1E5DCFE90A0(a1, "Cannot APPEND without a mailbox.");
      return 3;
    }
    if ( *(_DWORD *)(a1 + 856) )
    {
      v22 = *(void **)(a1 + 824);
      *(_DWORD *)(a1 + 860) &= ~2u;
      sub_1E5DCFE0C80(a1 + 840, v22, 0);
      v14 = sub_1E5DCFE0060(a1, a1 + 840, nullptr, nullptr, 0);
      if ( v14 )
        goto LABEL_48;
      if ( !sub_1E5DD032CA0(a1, "Mime-Version", 12) )
      {
        v14 = sub_1E5DCFDFE10((__int64 *)(a1 + 912), (__int64)"Mime-Version: 1.0");
        if ( v14 )
          goto LABEL_48;
      }
      v14 = sub_1E5DCFDFD70(a1, a1 + 840);
      if ( v14 )
        goto LABEL_48;
      *(_QWORD *)(a1 + 4448) = sub_1E5DCFE72B0(a1);
    }
    else
    {
      v14 = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448));
      if ( v14 )
        return v14;
    }
    if ( *(__int64 *)(a1 + 4448) < 0 )
    {
      sub_1E5DCFE90A0(a1, "Cannot APPEND with unknown input file size");
      return 25;
    }
    v23 = (const char *)sub_1E5DD01AC30(*(char **)(v21 + 8), 0);
    v24 = (char *)v23;
    if ( v23 )
    {
      v14 = sub_1E5DD01BFC0(a1, "APPEND %s (\\Seen) {%lld}", v23, *(_QWORD *)(a1 + 4448));
      off_1E5DD2F6DA0(v24);
      if ( v14 )
        return v14;
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 11;
      goto LABEL_48;
    }
    return 27;
  }
  v13 = *(_QWORD *)(v6 + 64);
  if ( v13 )
  {
    if ( v4 || !*(_QWORD *)(v6 + 8) )
      goto LABEL_15;
LABEL_23:
    if ( !v4 && (v13 || *(_QWORD *)(v6 + 24) || *(_QWORD *)(v6 + 32) || *(_QWORD *)(v6 + 56)) )
    {
      v15 = *(_QWORD *)(a1 + 24);
      v16 = *(_QWORD *)(a1 + 456);
      off_1E5DD2F6DA0(*(LPVOID *)(v15 + 1920));
      v17 = *(void **)(v15 + 1928);
      *(_QWORD *)(v15 + 1920) = 0;
      off_1E5DD2F6DA0(v17);
      *(_QWORD *)(v15 + 1928) = 0;
      v18 = *(char **)(v16 + 8);
      if ( !v18 )
      {
        sub_1E5DCFE90A0(a1, "Cannot SELECT without a mailbox.");
        return 3;
      }
      v19 = (const char *)sub_1E5DD01AC30(v18, 0);
      v20 = (char *)v19;
      if ( v19 )
      {
        v14 = sub_1E5DD01BFC0(a1, "SELECT %s", v19);
        off_1E5DD2F6DA0(v20);
        if ( v14 )
          return v14;
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 8;
        goto LABEL_48;
      }
      return 27;
    }
LABEL_15:
    v14 = sub_1E5DD01BC50(a1);
    goto LABEL_48;
  }
  if ( !v4 )
    goto LABEL_22;
  if ( !*(_QWORD *)(v6 + 24) && !*(_QWORD *)(v6 + 32) )
  {
    if ( *(_QWORD *)(v6 + 56) )
    {
      v14 = sub_1E5DD01BE80(a1);
      goto LABEL_48;
    }
LABEL_22:
    if ( !*(_QWORD *)(v6 + 8) )
      goto LABEL_15;
    goto LABEL_23;
  }
  v14 = sub_1E5DD01BB70(a1);
LABEL_48:
  if ( !v14 )
  {
    v14 = sub_1E5DD01A990(a1, a3);
    *a2 = sub_1E5DD002D10(v3, 0);
  }
  return v14;
}


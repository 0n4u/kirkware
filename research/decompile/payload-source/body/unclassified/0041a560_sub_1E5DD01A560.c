// RVA 0x41a560  size 376 B  kind function
// class -
// symbol sub_1E5DD01A560  category unclassified
// body is Hex-Rays output, unmodified: 0041a560.c
// RVA 0x41A560  EA 0x1E5DD01A560  size 376
// name sub_1E5DD01A560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A560(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  unsigned int v6; // esi
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx

  v2 = *(_QWORD *)(a1 + 456);
  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  if ( !v2 )
    return 0;
  if ( !a2 )
  {
    if ( *(_BYTE *)(a1 + 2618) || *(_QWORD *)(v2 + 64) )
      goto LABEL_17;
    if ( !*(_QWORD *)(v2 + 24) && !*(_QWORD *)(v2 + 32) )
    {
      if ( *(_BYTE *)(a1 + 4969) )
        goto LABEL_14;
      if ( !*(_DWORD *)(a1 + 856) )
        goto LABEL_17;
    }
    if ( !*(_BYTE *)(a1 + 4969) && !*(_DWORD *)(a1 + 856) )
    {
      *(_DWORD *)(v3 + 1936) = 10;
      goto LABEL_16;
    }
LABEL_14:
    v6 = sub_1E5DD03E590(a1, v3 + 1688, "%s", byte_1E5DD243C45);
    if ( v6 )
      goto LABEL_17;
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 12;
LABEL_16:
    v6 = sub_1E5DD01AD50(a1, v3, 0);
    goto LABEL_17;
  }
  sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 1);
  v6 = a2;
LABEL_17:
  off_1E5DD2F6DA0(*(LPVOID *)(v2 + 8));
  v8 = *(void **)(v2 + 16);
  *(_QWORD *)(v2 + 8) = 0;
  off_1E5DD2F6DA0(v8);
  v9 = *(void **)(v2 + 24);
  *(_QWORD *)(v2 + 16) = 0;
  off_1E5DD2F6DA0(v9);
  v10 = *(void **)(v2 + 32);
  *(_QWORD *)(v2 + 24) = 0;
  off_1E5DD2F6DA0(v10);
  v11 = *(void **)(v2 + 40);
  *(_QWORD *)(v2 + 32) = 0;
  off_1E5DD2F6DA0(v11);
  v12 = *(void **)(v2 + 48);
  *(_QWORD *)(v2 + 40) = 0;
  off_1E5DD2F6DA0(v12);
  v13 = *(void **)(v2 + 56);
  *(_QWORD *)(v2 + 48) = 0;
  off_1E5DD2F6DA0(v13);
  v14 = *(void **)(v2 + 64);
  *(_QWORD *)(v2 + 56) = 0;
  off_1E5DD2F6DA0(v14);
  v15 = *(void **)(v2 + 72);
  *(_QWORD *)(v2 + 64) = 0;
  off_1E5DD2F6DA0(v15);
  *(_QWORD *)(v2 + 72) = 0;
  *(_DWORD *)v2 = 0;
  return v6;
}


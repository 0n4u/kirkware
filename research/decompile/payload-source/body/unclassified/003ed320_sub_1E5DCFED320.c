// RVA 0x3ed320  size 605 B  kind function
// class -
// symbol sub_1E5DCFED320  category unclassified
// body is Hex-Rays output, unmodified: 003ed320.c
// RVA 0x3ED320  EA 0x1E5DCFED320  size 605
// name sub_1E5DCFED320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFED320(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax

  *(_BYTE *)(a2 + 104) = *(_BYTE *)(a1 + 104);
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 100);
  *(_BYTE *)(a2 + 105) = *(_BYTE *)(a1 + 105);
  *(_BYTE *)(a2 + 106) = *(_BYTE *)(a1 + 106);
  *(_BYTE *)(a2 + 107) = *(_BYTE *)(a1 + 107);
  *(_BYTE *)(a2 + 108) = *(_BYTE *)(a1 + 108);
  *(_BYTE *)(a2 + 96) = *(_BYTE *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
  {
    v5 = off_1E5DD2F6D98(*(_QWORD *)(v4 + 8) + 24LL);
    v6 = v5;
    if ( !v5 )
      return 0;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v4 + 8);
    *(_QWORD *)v5 = v5 + 24;
    *(_DWORD *)(v5 + 16) = 1;
    memmove((void *)(v5 + 24), *(const void **)v4, *(_QWORD *)(v4 + 8));
    *(_QWORD *)(a2 + 64) = v6;
  }
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 )
  {
    v8 = off_1E5DD2F6D98(*(_QWORD *)(v7 + 8) + 24LL);
    v9 = v8;
    if ( !v8 )
      return 0;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(v7 + 8);
    *(_QWORD *)v8 = v8 + 24;
    *(_DWORD *)(v8 + 16) = 1;
    memmove((void *)(v8 + 24), *(const void **)v7, *(_QWORD *)(v7 + 8));
    *(_QWORD *)(a2 + 72) = v9;
  }
  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 )
  {
    v11 = off_1E5DD2F6D98(*(_QWORD *)(v10 + 8) + 24LL);
    v12 = v11;
    if ( !v11 )
      return 0;
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v10 + 8);
    *(_QWORD *)v11 = v11 + 24;
    *(_DWORD *)(v11 + 16) = 1;
    memmove((void *)(v11 + 24), *(const void **)v10, *(_QWORD *)(v10 + 8));
    *(_QWORD *)(a2 + 80) = v12;
  }
  if ( *(_QWORD *)a1 )
  {
    v13 = off_1E5DD2F6DB0(*(_QWORD *)a1);
    *(_QWORD *)a2 = v13;
    if ( !v13 )
      return 0;
  }
  else
  {
    *(_QWORD *)a2 = 0;
  }
  v14 = *(_QWORD *)(a1 + 8);
  if ( v14 )
  {
    v15 = off_1E5DD2F6DB0(v14);
    *(_QWORD *)(a2 + 8) = v15;
    if ( !v15 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0;
  }
  v16 = *(_QWORD *)(a1 + 16);
  if ( v16 )
  {
    v17 = off_1E5DD2F6DB0(v16);
    *(_QWORD *)(a2 + 16) = v17;
    if ( !v17 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0;
  }
  v18 = *(_QWORD *)(a1 + 24);
  if ( v18 )
  {
    v19 = off_1E5DD2F6DB0(v18);
    *(_QWORD *)(a2 + 24) = v19;
    if ( !v19 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 24) = 0;
  }
  v20 = *(_QWORD *)(a1 + 32);
  if ( v20 )
  {
    v21 = off_1E5DD2F6DB0(v20);
    *(_QWORD *)(a2 + 32) = v21;
    if ( !v21 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 32) = 0;
  }
  v22 = *(_QWORD *)(a1 + 40);
  if ( v22 )
  {
    v23 = off_1E5DD2F6DB0(v22);
    *(_QWORD *)(a2 + 40) = v23;
    if ( !v23 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 40) = 0;
  }
  v24 = *(_QWORD *)(a1 + 48);
  if ( v24 )
  {
    v25 = off_1E5DD2F6DB0(v24);
    *(_QWORD *)(a2 + 48) = v25;
    if ( !v25 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 48) = 0;
  }
  v26 = *(_QWORD *)(a1 + 88);
  if ( !v26 )
  {
    *(_QWORD *)(a2 + 88) = 0;
    goto LABEL_42;
  }
  v27 = off_1E5DD2F6DB0(v26);
  *(_QWORD *)(a2 + 88) = v27;
  if ( !v27 )
    return 0;
LABEL_42:
  v28 = *(_QWORD *)(a1 + 56);
  if ( v28 )
  {
    v29 = off_1E5DD2F6DB0(v28);
    *(_QWORD *)(a2 + 56) = v29;
    if ( !v29 )
      return 0;
  }
  else
  {
    *(_QWORD *)(a2 + 56) = 0;
  }
  return 1;
}


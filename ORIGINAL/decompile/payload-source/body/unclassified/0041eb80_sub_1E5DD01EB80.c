// RVA 0x41eb80  size 617 B  kind function
// class -
// symbol sub_1E5DD01EB80  category unclassified
// body is Hex-Rays output, unmodified: 0041eb80.c
// RVA 0x41EB80  EA 0x1E5DD01EB80  size 617
// name sub_1E5DD01EB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01EB80(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  const char **v4; // r11
  const char *v5; // r9
  int v6; // r8d
  __int64 v7; // rcx
  char v8; // al
  const char *v9; // r10
  unsigned int v10; // eax
  __int64 v11; // rcx
  _BYTE *v12; // rbx
  __int64 v14; // rax
  _BYTE *v15; // rax
  _BYTE *v16; // rdx
  __int64 v17; // rdx
  int v18; // r8d
  const char *v19; // r10
  const char *v20; // rcx
  _BYTE *v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rbx
  __int128 v24; // [rsp+40h] [rbp-28h] BYREF
  __int128 v25; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 456);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(const char ***)(v1 + 16);
  v5 = *(const char **)(v1 + 8);
  if ( v4 )
  {
    if ( v5 && *v5 )
    {
      v6 = 0;
      if ( *(_BYTE *)(v3 + 1907) )
      {
        v7 = 0;
        while ( 1 )
        {
          v8 = v5[v7++];
          if ( v8 != aExpn[v7 - 1] )
            break;
          if ( v7 == 5 )
          {
            v6 = 1;
            break;
          }
        }
      }
      v9 = byte_1E5DD243C45;
      if ( v6 )
        v9 = " SMTPUTF8";
      v10 = sub_1E5DD03E590(a1, v3 + 1688, "%s %s%s", v5, *v4, v9);
      goto LABEL_40;
    }
    v24 = 0;
    v25 = 0;
    v11 = (__int64)(*v4 + 1);
    if ( **v4 != 60 )
      v11 = (__int64)*v4;
    v12 = (_BYTE *)off_1E5DD2F6DB0(v11);
    if ( !v12 )
      return 27;
    v14 = -1;
    do
      ++v14;
    while ( v12[v14] );
    if ( v14 && v12[v14 - 1] == 62 )
      v12[v14 - 1] = 0;
    v15 = (_BYTE *)sub_1E5DD0D7400(v12, "@");
    *(_QWORD *)&v25 = v15;
    v16 = v15;
    if ( v15 )
    {
      *v15 = 0;
      *(_QWORD *)&v25 = v25 + 1;
      sub_1E5DD034890(&v24);
      v16 = (_BYTE *)v25;
    }
    if ( !*(_BYTE *)(v3 + 1907) )
      goto LABEL_28;
    if ( !*((_QWORD *)&v24 + 1) )
    {
      if ( (unsigned __int8)sub_1E5DD0348A0(v12, v16) && (unsigned __int8)sub_1E5DD0348A0(v25, v17) )
      {
        v16 = (_BYTE *)v25;
LABEL_28:
        v18 = 0;
LABEL_29:
        v19 = byte_1E5DD243C45;
        v20 = byte_1E5DD243C45;
        if ( v18 )
          v20 = " SMTPUTF8";
        v21 = byte_1E5DD243C45;
        if ( v16 )
        {
          v21 = v16;
          v19 = "@";
        }
        v22 = sub_1E5DD03E590(a1, v3 + 1688, "VRFY %s%s%s%s", v12, v19, v21, v20);
        off_1E5DD2F6DA0(v12);
        goto LABEL_41;
      }
      v16 = (_BYTE *)v25;
    }
    v18 = 1;
    goto LABEL_29;
  }
  if ( !v5 || !*v5 )
    v5 = "HELP";
  v10 = sub_1E5DD03E590(a1, v3 + 1688, "%s", v5);
LABEL_40:
  v22 = v10;
LABEL_41:
  if ( !v22 )
  {
    v23 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v23 + 1888) != 7 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v23 + 1888)], "COMMAND");
    *(_DWORD *)(v23 + 1888) = 7;
  }
  return v22;
}


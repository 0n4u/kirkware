// RVA 0x421a60  size 626 B  kind function
// class -
// symbol sub_1E5DD021A60  category unclassified
// body is Hex-Rays output, unmodified: 00421a60.c
// RVA 0x421A60  EA 0x1E5DD021A60  size 626
// name sub_1E5DD021A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD021A60(__int64 a1, bool *a2)
{
  __int64 v2; // r13
  const char *v5; // rsi
  __int64 v6; // rax
  const char *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebp
  __int64 v11; // rbx
  bool v12; // r15
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  const char *v16; // r8
  __int64 v17; // rax
  const char *v18; // r8
  __int64 v20; // rbx
  __int64 v21; // r14
  __int64 v22; // rax
  int v23; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 256) = -1;
  sub_1E5DD0070E0(a1, 0);
  sub_1E5DD0070A0(a1, 0);
  sub_1E5DD0070F0(a1, -1);
  sub_1E5DD0070B0(a1, -1);
  *(_BYTE *)(v2 + 1964) = 1;
  v5 = "???";
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
    v7 = off_1E5DD1B9240[*(unsigned __int8 *)(v6 + 1958)];
  else
    v7 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] DO phase starts", v7);
  if ( *(_BYTE *)(a1 + 490) )
    *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) = 1;
  LOBYTE(v9) = 12;
  LOBYTE(v8) = 1;
  *a2 = 0;
  v10 = sub_1E5DD022DA0(a1, v8, v9);
  if ( v10 )
    goto LABEL_33;
  v11 = *(_QWORD *)(a1 + 24);
  v10 = sub_1E5DD03E790(a1, v11 + 1688, 0, 0);
  *a2 = *(_BYTE *)(v11 + 1958) == 0;
  v12 = sub_1E5DD002D10(*(_QWORD *)(a1 + 24), 1);
  v13 = *(_QWORD *)(a1 + 24);
  if ( v12 )
  {
    if ( v13 )
      sub_1E5DCFE9190(
        a1,
        "[FTP] [%s] perform, DATA connection established",
        off_1E5DD1B9240[*(unsigned __int8 *)(v13 + 1958)]);
    else
      sub_1E5DCFE9190(a1, "[FTP] [%s] perform, DATA connection established", "???");
  }
  else
  {
    if ( v13 )
      v16 = off_1E5DD1B9240[*(unsigned __int8 *)(v13 + 1958)];
    else
      v16 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] perform, awaiting DATA connect", v16);
  }
  if ( *a2 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    if ( v17 )
      v18 = off_1E5DD1B9240[*(unsigned __int8 *)(v17 + 1958)];
    else
      v18 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] DO phase is complete1", v18);
  }
  if ( v10 )
  {
LABEL_33:
    sub_1E5DD021230(v2 + 1688);
  }
  else
  {
    if ( !*a2 )
      return 0;
    v20 = *(_QWORD *)(a1 + 24);
    v21 = *(_QWORD *)(a1 + 456);
    if ( v12 && (v10 = sub_1E5DD020820(a1, &v23, v14, v15)) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 24);
      if ( v22 )
        v5 = off_1E5DD1B9240[*(unsigned __int8 *)(v22 + 1958)];
      sub_1E5DCFE9350(a1, (__int64)"[%s] closing DATA connection", v5);
      sub_1E5DD002590(a1, 1u);
      sub_1E5DD002180(a1, *(_QWORD *)(a1 + 24), 1);
    }
    else if ( *(_DWORD *)(v21 + 16) )
    {
      sub_1E5DD0337A0(a1);
      v10 = 0;
      *(_BYTE *)(v20 + 1964) = 1;
    }
    else
    {
      if ( !v12 )
        *(_BYTE *)(v20 + 964) = 1;
      *(_BYTE *)(v20 + 1964) = 1;
      return 0;
    }
  }
  return v10;
}


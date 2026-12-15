// RVA 0x428810  size 776 B  kind function
// class -
// symbol sub_1E5DD028810  category unclassified
// body is Hex-Rays output, unmodified: 00428810.c
// RVA 0x428810  EA 0x1E5DD028810  size 776
// name sub_1E5DD028810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD028810(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  char v4; // r14
  const char *v8; // r13
  __int64 v9; // rax
  const char *v10; // rbx
  int v11; // esi
  CHAR *v12; // rbx
  __int64 v13; // rcx
  CHAR v14; // al
  char v15; // bp
  int v16; // ebx
  __int64 v17; // r14
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  const char *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  _BYTE *v25; // r8
  bool v26; // zf
  _BYTE v28[72]; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v4 = 0;
  v8 = nullptr;
  if ( *(_QWORD *)(a1 + 2000) && !sub_1E5DD032CA0(a1, "Cookie", 6) )
    v8 = *(const char **)(a1 + 2000);
  v9 = *(_QWORD *)(a1 + 2680);
  if ( !v9 && !v8 )
    return v3;
  v10 = byte_1E5DD243C45;
  v11 = 0;
  if ( !v9 || !*(_BYTE *)(a1 + 4963) )
    goto LABEL_35;
  v12 = *(CHAR **)(a1 + 4880);
  if ( !v12 )
    v12 = *(CHAR **)(a2 + 104);
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 992) + 148LL) & 2) != 0
    || sub_1E5DCFE83B0("localhost", v12)
    || !(unsigned int)sub_1E5DD16BEE0(v12, "127.0.0.1") )
  {
LABEL_16:
    v15 = 1;
  }
  else
  {
    v13 = 0;
    while ( 1 )
    {
      v14 = v12[v13++];
      if ( v14 != a1_0[v13 - 1] )
        break;
      if ( v13 == 4 )
        goto LABEL_16;
    }
    v15 = 0;
  }
  sub_1E5DCFF7940(a1, 2, 2);
  v16 = sub_1E5DCFEDDD0(a1, *(_QWORD *)(a1 + 2680), v12, *(_QWORD *)(a1 + 4528), v15, (__int64)v28);
  sub_1E5DCFF7980(a1, 2);
  if ( v16 )
    goto LABEL_34;
  v17 = 8;
  v18 = sub_1E5DCC0EAB0((__int64)v28);
  if ( !v18 )
  {
LABEL_32:
    v4 = 0;
    goto LABEL_33;
  }
  while ( 1 )
  {
    v19 = bxz::detail::bz_stream_wrapper::vfunc5(v18);
    if ( !*(_QWORD *)(v19 + 72) )
      goto LABEL_31;
    if ( !v11 )
    {
      v3 = sub_1E5DCFE8560(a3, (__int64)"Cookie: ", 8);
      if ( v3 )
        goto LABEL_32;
    }
    v20 = *(_QWORD *)(v19 + 72);
    v21 = -1;
    v22 = *(const char **)(v19 + 64);
    do
      ++v21;
    while ( v22[v21] );
    v23 = -1;
    do
      v26 = *(_BYTE *)(v20 + v23++ + 1) == 0;
    while ( !v26 );
    v24 = v21 + v23 + 1;
    if ( (unsigned __int64)(v24 + v17) >= 0x1FFE )
      break;
    v25 = byte_1E5DD243C45;
    if ( v11 )
      v25 = &unk_1E5DD191320;
    v3 = sub_1E5DCFE8520(a3, (__int64)"%s%s=%s", v25, v22, v20);
    if ( v3 )
      goto LABEL_32;
    v17 += v24 + (v11++ != 0 ? 2 : 0);
LABEL_31:
    v18 = bxz::detail::z_stream_wrapper::vfunc7(v18);
    if ( !v18 )
      goto LABEL_32;
  }
  sub_1E5DCFE9190(a1, "Restricted outgoing cookies due to header size, '%s' not sent", v22);
  v4 = 1;
LABEL_33:
  sub_1E5DCFFDBA0((__int64)v28, 0);
LABEL_34:
  v10 = byte_1E5DD243C45;
LABEL_35:
  if ( !v8 || v3 || v4 )
    goto LABEL_44;
  v26 = v11 == 0;
  if ( v11 )
    goto LABEL_41;
  v3 = sub_1E5DCFE8560(a3, (__int64)"Cookie: ", 8);
  if ( !v3 )
  {
    v26 = 1;
LABEL_41:
    if ( !v26 )
      v10 = (const char *)&unk_1E5DD191320;
    v3 = sub_1E5DCFE8520(a3, (__int64)"%s%s", v10, v8);
    ++v11;
LABEL_44:
    if ( v11 && !v3 )
      return (unsigned int)sub_1E5DCFE8560(a3, (__int64)"\r\n", 2);
  }
  return v3;
}


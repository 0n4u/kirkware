// RVA 0x421ce0  size 814 B  kind function
// class -
// symbol sub_1E5DD021CE0  category unclassified
// body is Hex-Rays output, unmodified: 00421ce0.c
// RVA 0x421CE0  EA 0x1E5DD021CE0  size 814
// name sub_1E5DD021CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD021CE0(__int64 a1, __int64 a2, const char **a3)
{
  __int64 v3; // rsi
  const char **v4; // rax
  const char *v6; // rax
  unsigned int v7; // edi
  int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r15d
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // r14
  char v15; // al
  __int64 v16; // r8
  int v17; // eax
  unsigned int v19; // eax
  int Error; // eax
  __int64 v21; // rdi
  __int64 v22; // rax
  const char *v23; // r8
  __int64 v24; // [rsp+30h] [rbp-68h] BYREF
  __int64 v25; // [rsp+38h] [rbp-60h]
  const char *v26; // [rsp+40h] [rbp-58h]
  __int64 v27; // [rsp+48h] [rbp-50h]
  _BYTE v28[72]; // [rsp+50h] [rbp-48h] BYREF
  char v29; // [rsp+A8h] [rbp+10h]
  const char **v30; // [rsp+B0h] [rbp+18h]
  int v31; // [rsp+B8h] [rbp+20h] BYREF

  v30 = a3;
  v3 = a2 + 1688;
  v4 = a3;
  v25 = a2 + 1688;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    v6 = *v4;
    v26 = v6;
    if ( v6 )
      break;
LABEL_33:
    v4 = (const char **)v30[1];
    v30 = v4;
    if ( !v4 )
      return 0;
  }
  v29 = *v6;
  if ( *v6 == 42 )
    v26 = ++v6;
  v7 = sub_1E5DD03E590(a1, v3, "%s", v6);
  if ( v7 )
    return v7;
  v8 = 0;
  *(_OWORD *)(v3 + 40) = *(_OWORD *)sub_1E5DD010AE0((__int64)v28);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = v9 + 1688;
  v27 = *(_QWORD *)(v9 + 568);
  sub_1E5DCFE9350(a1, (__int64)"getFTPResponse start");
  v11 = 0;
  v12 = 0;
  do
  {
    v13 = sub_1E5DD03E6C0(a1, v10, 0);
    if ( v13 <= 0 )
    {
      sub_1E5DCFE90A0(a1, "FTP response timeout");
      return 28;
    }
    v14 = 1000;
    if ( v13 < 1000 )
      v14 = v13;
    if ( (!bxz::detail::bz_stream_wrapper::vfunc5(v10 + 96) || v8 >= 2) && !sub_1E5DD0027B0(a1, 0) )
    {
      v15 = sub_1E5DD03E310(a1, v10);
      v16 = -1;
      if ( v15 )
        v16 = v27;
      v17 = sub_1E5DD015DA0(v27, -1, v16, v14);
      if ( v17 < 0 )
      {
        Error = WSAGetLastError();
        sub_1E5DCFE90A0(a1, "FTP response aborted due to select/poll error: %d", Error);
        return 56;
      }
      if ( !v17 )
      {
        if ( (unsigned int)sub_1E5DD007590(a1) )
          return 42;
        continue;
      }
    }
    if ( (unsigned __int8)sub_1E5DD03E310(a1, v10) )
    {
      v7 = sub_1E5DD03E1C0(a1, v10);
      if ( v7 )
        break;
    }
    v19 = sub_1E5DD03E320(a1, 0, v10, (unsigned int)&v31, (__int64)&v24);
    v11 = v31;
    v7 = v19;
    *(_DWORD *)(a1 + 4984) = v31;
    if ( v11 == 421 )
    {
      sub_1E5DCFE9190(a1, "We got a 421 - timeout");
      v21 = *(_QWORD *)(a1 + 24);
      v22 = *(unsigned __int8 *)(v21 + 1958);
      if ( (_BYTE)v22 )
      {
        if ( v21 )
          v23 = off_1E5DD1B9240[v22];
        else
          v23 = "???";
        sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v23, "STOP");
      }
      *(_BYTE *)(v21 + 1958) = 0;
      *(_BYTE *)(v10 + 8) = 0;
      sub_1E5DCFE9350(a1, (__int64)"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d", 28, v12, 421);
      return 28;
    }
    if ( v19 )
      break;
    if ( v24 || !bxz::detail::bz_stream_wrapper::vfunc5(v10 + 96) )
      v8 = 0;
    else
      ++v8;
    v12 += v24;
  }
  while ( !v11 );
  *(_BYTE *)(v10 + 8) = 0;
  sub_1E5DCFE9350(a1, (__int64)"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d", v7, v12, v11);
  if ( v7 )
    return v7;
  if ( v29 == 42 || v11 < 400 )
  {
    v3 = v25;
    goto LABEL_33;
  }
  sub_1E5DCFE90A0(a1, "QUOT string not accepted: %s", v26);
  return 21;
}


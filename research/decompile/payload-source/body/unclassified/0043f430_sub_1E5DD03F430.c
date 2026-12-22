// RVA 0x43f430  size 1157 B  kind function
// class -
// symbol sub_1E5DD03F430  category unclassified
// body is Hex-Rays output, unmodified: 0043f430.c
// RVA 0x43F430  EA 0x1E5DD03F430  size 1157
// name sub_1E5DD03F430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F430(_DWORD *a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // r15d
  __int64 v6; // r14
  __int64 v10; // r13
  int v11; // esi
  __int16 v12; // di
  _DWORD *v13; // rax
  const char *v14; // rdi
  int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v19; // eax
  __int64 v20; // [rsp+50h] [rbp-88h] BYREF
  __int64 v21; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v23[12]; // [rsp+78h] [rbp-60h] BYREF
  int v24; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+10h]
  int v26; // [rsp+F0h] [rbp+18h]
  _DWORD *v27; // [rsp+F8h] [rbp+20h]

  v27 = a4;
  v4 = *(_QWORD *)(a2 + 1888);
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v26 = 17;
  v25 = v4;
  if ( !v4 )
    v25 = **(_QWORD **)a1;
  v10 = *(_QWORD *)(a2 + 2240);
  sub_1E5DD002B10(a2, 0, &v20, &v21, &v24);
  sub_1E5DD03EAE0(v23);
  sub_1E5DD03EAE0(v22);
  v11 = 1;
  v12 = a1[6] & *((_WORD *)a1 + 13);
  v13 = v27;
  *((_BYTE *)a1 + 32) = a3;
  *((_WORD *)a1 + 14) = 0;
  *v13 = 0;
  if ( (v12 & 0x20) != 0 && !**(_BYTE **)(v6 + 488) )
  {
    *((_WORD *)a1 + 14) = 32;
    v14 = "EXTERNAL";
    v11 = 4;
    if ( a3 || *(_BYTE *)(a2 + 2659) )
      sub_1E5DD042E90(*(_QWORD *)(v6 + 480), v22);
    goto LABEL_8;
  }
  if ( !*(_QWORD *)(a2 + 4904) )
    goto LABEL_21;
  if ( (v12 & 0x10) != 0 && (unsigned __int8)sub_1E5DD043A60() && sub_1E5DD038740(*(_BYTE **)(v6 + 480)) )
  {
    *((_BYTE *)a1 + 31) = 0;
    v14 = "GSSAPI";
    v26 = 11;
    v11 = 10;
    *((_WORD *)a1 + 14) = 16;
    if ( a3 || *(_BYTE *)(a2 + 2659) )
    {
      v19 = sub_1E5DD043720(
              a2,
              *(_QWORD *)(v6 + 480),
              *(_QWORD *)(v6 + 488),
              v25,
              *(_QWORD *)(v6 + 104),
              0,
              0,
              v6 + 1040,
              (__int64)v22);
      goto LABEL_53;
    }
LABEL_54:
    v15 = v26;
    goto LABEL_9;
  }
  if ( (v12 & 8) != 0 && sub_1E5DD037E80() )
  {
    v14 = "DIGEST-MD5";
    *((_WORD *)a1 + 14) = 8;
    v11 = 6;
    goto LABEL_8;
  }
  if ( (v12 & 4) != 0 )
  {
    v14 = "CRAM-MD5";
    *((_WORD *)a1 + 14) = 4;
    v11 = 5;
    goto LABEL_8;
  }
  if ( (v12 & 0x40) != 0 && (unsigned __int8)sub_1E5DD040620() )
  {
    v26 = 9;
    v14 = "NTLM";
    *((_WORD *)a1 + 14) = 64;
    v11 = 8;
    if ( !a3 && !*(_BYTE *)(a2 + 2659) )
      goto LABEL_54;
    v19 = sub_1E5DD040160(a2, *(_QWORD *)(v6 + 480), *(_QWORD *)(v6 + 488), v25, v20, v6 + 1184, (__int64)v22);
LABEL_53:
    v5 = v19;
    if ( v19 )
      goto LABEL_21;
    goto LABEL_54;
  }
  if ( (v12 & 0x100) != 0 && v10 )
  {
    v26 = 14;
    v14 = "OAUTHBEARER";
    *((_WORD *)a1 + 14) = 256;
    v11 = 13;
    if ( !a3 && !*(_BYTE *)(a2 + 2659) )
      goto LABEL_54;
    v19 = sub_1E5DD043240(*(_QWORD *)(v6 + 480), v20, v24, v10, (__int64)v22);
    goto LABEL_53;
  }
  if ( (v12 & 0x80u) == 0 || !v10 )
  {
    if ( (v12 & 2) == 0 )
    {
      if ( (v12 & 1) == 0 )
        goto LABEL_21;
      *((_WORD *)a1 + 14) = 1;
      v11 = 2;
      v14 = "LOGIN";
      v15 = 3;
      if ( a3 || *(_BYTE *)(a2 + 2659) )
        sub_1E5DD042E90(*(_QWORD *)(v6 + 480), v22);
      goto LABEL_9;
    }
    *((_WORD *)a1 + 14) = 2;
    v14 = "PLAIN";
    if ( !a3 && !*(_BYTE *)(a2 + 2659) )
      goto LABEL_8;
    v19 = sub_1E5DD042EC0(*(_QWORD *)(v6 + 504), *(_QWORD *)(v6 + 480), *(_QWORD *)(v6 + 488), v22);
    goto LABEL_53;
  }
  *((_WORD *)a1 + 14) = 128;
  v14 = "XOAUTH2";
  v11 = 13;
  if ( a3 || *(_BYTE *)(a2 + 2659) )
  {
    v19 = sub_1E5DD0432C0(*(_QWORD *)(v6 + 480), v10, v22);
    goto LABEL_53;
  }
LABEL_8:
  v15 = 17;
LABEL_9:
  *((_QWORD *)a1 + 2) = v14;
  if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v22) )
    v5 = sub_1E5DD03F8C0(a1, v22);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 40LL) )
  {
    v16 = NetMessageWriteable::vfunc10((__int64)v22);
    v17 = -1;
    do
      ++v17;
    while ( v14[v17] );
    if ( (unsigned __int64)(v17 + v16) > *(_QWORD *)(*(_QWORD *)a1 + 40LL) )
      sub_1E5DD03EAB0((__int64)v22);
  }
  if ( !v5 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const char *, _QWORD *))(*(_QWORD *)a1 + 8LL))(a2, v14, v22);
    if ( !v5 )
    {
      *v27 = 1;
      if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v22) )
        v11 = v15;
      a1[2] = v11;
    }
  }
LABEL_21:
  sub_1E5DD03EAB0((__int64)v22);
  return v5;
}


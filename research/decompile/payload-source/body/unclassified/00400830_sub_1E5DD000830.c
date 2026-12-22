// RVA 0x400830  size 348 B  kind function
// class -
// symbol sub_1E5DD000830  category unclassified
// body is Hex-Rays output, unmodified: 00400830.c
// RVA 0x400830  EA 0x1E5DD000830  size 348
// name sub_1E5DD000830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000830(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbp
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  _BYTE v15[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 )
    return 0;
  v3 = a1[31];
  if ( v3 && (*(_BYTE *)(v3 + 4) & 0x20) != 0 )
  {
    v4 = v3 + 40;
  }
  else
  {
    v5 = a1[30];
    if ( !v5 )
    {
      v5 = a1[29];
      if ( !v5 )
        return 0;
    }
    v4 = v5 + 392;
  }
  if ( !v4 )
    return 0;
  v6 = *(_QWORD *)(v4 + 136);
  v7 = 0;
  if ( v6 && (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v4 + 120), 5, 2);
  *(_BYTE *)(v4 + 152) = 1;
  sub_1E5DD036550(v4, v15);
  v8 = sub_1E5DD0363D0(v15);
  if ( v8 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v8 + 32);
      v8 = sub_1E5DD0363D0(v15);
      v10 = sub_1E5DCC0EAB0(v9);
      if ( v10 )
        break;
LABEL_16:
      if ( !v8 )
        goto LABEL_19;
    }
    while ( 1 )
    {
      v11 = bxz::detail::bz_stream_wrapper::vfunc5(v10);
      v12 = bxz::detail::z_stream_wrapper::vfunc7(v10);
      v10 = v12;
      if ( *(_QWORD *)(v11 + 48) == a2 )
        break;
      if ( !v12 )
        goto LABEL_16;
    }
    v7 = v11;
  }
LABEL_19:
  v13 = *(_QWORD *)(v4 + 136);
  *(_BYTE *)(v4 + 152) = 0;
  if ( v13 )
  {
    if ( (*(_BYTE *)(v13 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(v4 + 120), 5);
  }
  return v7;
}


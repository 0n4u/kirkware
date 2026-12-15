// RVA 0x400af0  size 474 B  kind function
// class -
// symbol sub_1E5DD000AF0  category unclassified
// body is Hex-Rays output, unmodified: 00400af0.c
// RVA 0x400AF0  EA 0x1E5DD000AF0  size 474
// name sub_1E5DD000AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD000AF0(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF

  if ( a1 )
  {
    v1 = a1[31];
    if ( v1 && (*(_BYTE *)(v1 + 4) & 0x20) != 0 )
    {
      v3 = v1 + 40;
    }
    else
    {
      v4 = a1[30];
      if ( !v4 )
      {
        v4 = a1[29];
        if ( !v4 )
          return;
      }
      v3 = v4 + 392;
    }
    if ( v3 )
    {
      v14 = *(_OWORD *)sub_1E5DD010AE0(v12);
      v5 = *(_QWORD *)(v3 + 136);
      if ( v5 && (*(_BYTE *)(v5 + 4) & 0x20) != 0 )
        sub_1E5DCFF7940(*(_QWORD *)(v3 + 120), 5, 2);
      v6 = *(_OWORD *)(v3 + 72);
      *(_BYTE *)(v3 + 152) = 1;
      v13 = v6;
      v12[0] = v14;
      if ( sub_1E5DD010B70(v12, &v13) >= 1000 )
      {
        while ( 1 )
        {
          sub_1E5DD036550(v3, v12);
          v7 = sub_1E5DD0363D0(v12);
          if ( !v7 )
            break;
          while ( 1 )
          {
            v8 = *(_QWORD *)(v7 + 32);
            v7 = sub_1E5DD0363D0(v12);
            v9 = sub_1E5DCC0EAB0(v8);
            if ( v9 )
              break;
LABEL_17:
            if ( !v7 )
              goto LABEL_18;
          }
          while ( 1 )
          {
            v10 = bxz::detail::bz_stream_wrapper::vfunc5(v9);
            v9 = bxz::detail::z_stream_wrapper::vfunc7(v9);
            if ( sub_1E5DCFF2B90(v10, (__int64)a1, &v14) )
              break;
            if ( !v9 )
              goto LABEL_17;
          }
          sub_1E5DD000280(a1, v10, 0);
        }
LABEL_18:
        *(_OWORD *)(v3 + 72) = v14;
      }
      v11 = *(_QWORD *)(v3 + 136);
      *(_BYTE *)(v3 + 152) = 0;
      if ( v11 )
      {
        if ( (*(_BYTE *)(v11 + 4) & 0x20) != 0 )
          sub_1E5DCFF7980(*(_QWORD *)(v3 + 120), 5);
      }
    }
  }
}


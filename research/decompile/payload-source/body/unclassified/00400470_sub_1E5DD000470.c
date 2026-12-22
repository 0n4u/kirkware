// RVA 0x400470  size 367 B  kind function
// class -
// symbol sub_1E5DD000470  category unclassified
// body is Hex-Rays output, unmodified: 00400470.c
// RVA 0x400470  EA 0x1E5DD000470  size 367
// name sub_1E5DD000470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD000470(_QWORD *a1, __int64 a2, void (__fastcall *a3)(__int64, _QWORD *, __int64), __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[32]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v4 = a1[31];
    if ( v4 && (*(_BYTE *)(v4 + 4) & 0x20) != 0 )
    {
      v9 = v4 + 40;
    }
    else
    {
      v10 = a1[30];
      if ( !v10 )
      {
        v10 = a1[29];
        if ( !v10 )
          return;
      }
      v9 = v10 + 392;
    }
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 136);
      if ( v11 && (*(_BYTE *)(v11 + 4) & 0x20) != 0 )
        sub_1E5DCFF7940(*(_QWORD *)(v9 + 120), 5, 2);
      *(_BYTE *)(v9 + 152) = 1;
      sub_1E5DD036550(v9, v18);
      v12 = sub_1E5DD0363D0(v18);
      if ( v12 )
      {
        while ( 1 )
        {
          v13 = *(_QWORD *)(v12 + 32);
          v12 = sub_1E5DD0363D0(v18);
          v14 = sub_1E5DCC0EAB0(v13);
          if ( v14 )
            break;
LABEL_16:
          if ( !v12 )
            goto LABEL_19;
        }
        while ( 1 )
        {
          v15 = bxz::detail::bz_stream_wrapper::vfunc5(v14);
          v16 = bxz::detail::z_stream_wrapper::vfunc7(v14);
          v14 = v16;
          if ( *(_QWORD *)(v15 + 48) == a2 )
            break;
          if ( !v16 )
            goto LABEL_16;
        }
        a3(v15, a1, a4);
      }
LABEL_19:
      v17 = *(_QWORD *)(v9 + 136);
      *(_BYTE *)(v9 + 152) = 0;
      if ( v17 )
      {
        if ( (*(_BYTE *)(v17 + 4) & 0x20) != 0 )
          sub_1E5DCFF7980(*(_QWORD *)(v9 + 120), 5);
      }
    }
  }
}


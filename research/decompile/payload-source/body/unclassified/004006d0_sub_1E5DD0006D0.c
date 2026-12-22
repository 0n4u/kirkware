// RVA 0x4006d0  size 337 B  kind function
// class -
// symbol sub_1E5DD0006D0  category unclassified
// body is Hex-Rays output, unmodified: 004006d0.c
// RVA 0x4006D0  EA 0x1E5DD0006D0  size 337
// name sub_1E5DD0006D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 __fastcall sub_1E5DD0006D0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 (__fastcall *a4)(__int64, __int64),
        __int64 (__fastcall *a5)(_QWORD, __int64),
        __int64 a6)
{
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  unsigned __int8 v12; // bl
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rax

  if ( !a1 )
    return 0;
  v9 = a1[31];
  if ( v9 && (*(_BYTE *)(v9 + 4) & 0x20) != 0 )
  {
    v10 = v9 + 40;
  }
  else
  {
    v11 = a1[30];
    if ( !v11 )
    {
      v11 = a1[29];
      if ( !v11 )
        return 0;
    }
    v10 = v11 + 392;
  }
  v12 = 0;
  if ( !v10 )
    return 0;
  v13 = *(_QWORD *)(v10 + 136);
  if ( v13 && (*(_BYTE *)(v13 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v10 + 120), 5, 2);
  *(_BYTE *)(v10 + 152) = 1;
  v14 = sub_1E5DD0364A0(v10, a2, a3);
  if ( v14 )
  {
    v15 = sub_1E5DCC0EAB0(v14);
    if ( v15 )
    {
      while ( 1 )
      {
        v16 = bxz::detail::bz_stream_wrapper::vfunc5(v15);
        v15 = bxz::detail::z_stream_wrapper::vfunc7(v15);
        if ( a4(v16, a6) )
          break;
        if ( !v15 )
        {
          v12 = 0;
          goto LABEL_18;
        }
      }
      v12 = 1;
    }
  }
LABEL_18:
  if ( a5 )
    v12 = a5(v12, a6);
  v17 = *(_QWORD *)(v10 + 136);
  *(_BYTE *)(v10 + 152) = 0;
  if ( v17 )
  {
    if ( (*(_BYTE *)(v17 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(v10 + 120), 5);
  }
  return v12;
}


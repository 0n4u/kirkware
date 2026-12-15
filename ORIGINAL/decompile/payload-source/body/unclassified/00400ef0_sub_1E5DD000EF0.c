// RVA 0x400ef0  size 490 B  kind function
// class -
// symbol sub_1E5DD000EF0  category unclassified
// body is Hex-Rays output, unmodified: 00400ef0.c
// RVA 0x400EF0  EA 0x1E5DD000EF0  size 490
// name sub_1E5DD000EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000EF0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 i; // rdi
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    if ( v2 && (*(_BYTE *)(v2 + 4) & 0x20) != 0 )
      sub_1E5DCFF7940(*(_QWORD *)(a1 + 120), 5, 2);
    *(_BYTE *)(a1 + 152) = 1;
  }
  sub_1E5DD036550(a1, v13);
  v3 = sub_1E5DD0363D0(v13);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = sub_1E5DCC0EAB0(*(_QWORD *)(v3 + 32));
      if ( v4 )
        break;
      v3 = sub_1E5DD0363D0(v13);
      if ( !v3 )
        goto LABEL_23;
    }
    for ( i = bxz::detail::bz_stream_wrapper::vfunc5(v4); i; i = bxz::detail::bz_stream_wrapper::vfunc5(v10) )
    {
      v6 = sub_1E5DCC0EAB0(i);
      if ( v6 )
      {
        v7 = sub_1E5DD0364A0(a1, *(_QWORD *)(i + 56), *(_QWORD *)(i + 64));
        v8 = v7;
        if ( v7 )
        {
          if ( v6 == v7 )
          {
            sub_1E5DCFFDD10(i);
            *(_BYTE *)(i + 985) = 0;
            if ( !bxz::detail::z_stream_wrapper::vfunc7(v8) && a1 )
              sub_1E5DD036280(a1, v8 + 40, *(_QWORD *)(v8 + 32));
            *(_BYTE *)(i + 985) = 0;
            --*(_QWORD *)(a1 + 48);
          }
        }
      }
      sub_1E5DD004D60(i, 1);
      sub_1E5DD0010E0(a1, *(_QWORD *)(a1 + 120), i, 0);
      sub_1E5DD036550(a1, v14);
      v9 = sub_1E5DD0363D0(v14);
      if ( !v9 )
        break;
      while ( 1 )
      {
        v10 = sub_1E5DCC0EAB0(*(_QWORD *)(v9 + 32));
        if ( v10 )
          break;
        v9 = sub_1E5DD0363D0(v14);
        if ( !v9 )
          goto LABEL_23;
      }
    }
  }
LABEL_23:
  if ( a1 )
  {
    v11 = *(_QWORD *)(a1 + 136);
    *(_BYTE *)(a1 + 152) = 0;
    if ( v11 )
    {
      if ( (*(_BYTE *)(v11 + 4) & 0x20) != 0 )
        sub_1E5DCFF7980(*(_QWORD *)(a1 + 120), 5);
    }
  }
  sub_1E5DD0017D0(a1, *(_QWORD *)(a1 + 120), 0);
  sub_1E5DD001AF0(a1);
  return sub_1E5DD0137A0(*(_QWORD *)(a1 + 120), *(_QWORD *)(*(_QWORD *)(a1 + 120) + 216LL));
}


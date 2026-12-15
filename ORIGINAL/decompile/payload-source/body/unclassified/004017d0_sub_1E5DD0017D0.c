// RVA 0x4017d0  size 657 B  kind function
// class -
// symbol sub_1E5DD0017D0  category unclassified
// body is Hex-Rays output, unmodified: 004017d0.c
// RVA 0x4017D0  EA 0x1E5DD0017D0  size 657
// name sub_1E5DD0017D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DD0017D0(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r15
  __int128 *result; // rax
  __int128 v7; // xmm6
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 i; // rbx
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-118h] BYREF
  __int128 v18; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v19[160]; // [rsp+70h] [rbp-E8h] BYREF

  v4 = a3;
  result = (__int128 *)sub_1E5DD010AE0(v16);
  v7 = *result;
  if ( a2 )
  {
    sub_1E5DD036550(a1, v17);
    v8 = sub_1E5DD0363D0(v17);
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = sub_1E5DCC0EAB0(*(_QWORD *)(v8 + 32));
        if ( v9 )
          break;
        v8 = sub_1E5DD0363D0(v17);
        if ( !v8 )
          goto LABEL_19;
      }
      for ( i = bxz::detail::bz_stream_wrapper::vfunc5(v9); i; i = bxz::detail::bz_stream_wrapper::vfunc5(v15) )
      {
        v11 = sub_1E5DCC0EAB0(i);
        if ( v11 )
        {
          v12 = sub_1E5DD0364A0(a1, *(_QWORD *)(i + 56), *(_QWORD *)(i + 64));
          v13 = v12;
          if ( v12 )
          {
            if ( v11 == v12 )
            {
              sub_1E5DCFFDD10(i);
              *(_BYTE *)(i + 985) = 0;
              if ( !bxz::detail::z_stream_wrapper::vfunc7(v13) && a1 )
                sub_1E5DD036280(a1, v13 + 40, *(_QWORD *)(v13 + 32));
              *(_BYTE *)(i + 985) = 0;
              --*(_QWORD *)(a1 + 48);
            }
          }
        }
        sub_1E5DD0010E0(a1, a2, i, 0);
        sub_1E5DD036550(a1, v16);
        v14 = sub_1E5DD0363D0(v16);
        if ( !v14 )
          break;
        while ( 1 )
        {
          v15 = sub_1E5DCC0EAB0(*(_QWORD *)(v14 + 32));
          if ( v15 )
            break;
          v14 = sub_1E5DD0363D0(v16);
          if ( !v14 )
            goto LABEL_19;
        }
      }
    }
LABEL_19:
    while ( sub_1E5DCC0EAB0(a1 + 88) )
    {
      sub_1E5DD001450(a1);
      if ( !sub_1E5DCC0EAB0(a1 + 88) )
        break;
      v18 = v7;
      v16[0] = *(_OWORD *)sub_1E5DD010AE0(v17);
      if ( sub_1E5DD010B70(v16, &v18) >= v4 )
        break;
      sub_1E5DD015D80(v16, v19, 10);
      if ( (unsigned int)sub_1E5DD000E00(a1, (__int64)v16) )
      {
        sub_1E5DD015D50(v16);
        return (__int128 *)sub_1E5DD001AF0(a1);
      }
      sub_1E5DD015800(*(_QWORD *)&v16[0], DWORD2(v16[0]));
      sub_1E5DD015D50(v16);
    }
    return (__int128 *)sub_1E5DD001AF0(a1);
  }
  return result;
}


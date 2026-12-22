// RVA 0x3fb440  size 584 B  kind function
// class -
// symbol sub_1E5DCFFB440  category unclassified
// body is Hex-Rays output, unmodified: 003fb440.c
// RVA 0x3FB440  EA 0x1E5DCFFB440  size 584
// name sub_1E5DCFFB440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCFFB440(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // r13
  __int64 v7; // rsi
  __int128 v8; // xmm0
  int v9; // edx
  __int64 v10; // rbx
  __int128 v11; // xmm6
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 i; // rbx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  __int64 v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = *(_QWORD *)(a1 + 232);
  v7 = a4;
  if ( v5 )
  {
    v8 = *a2;
    *((_QWORD *)&v19 + 1) = *((_QWORD *)a2 + 1);
    *(_QWORD *)&v19 = a3 / 1000 + v8;
    v9 = DWORD2(v19) + 1000 * (a3 % 1000);
    DWORD2(v19) = v9;
    if ( v9 >= 1000000 )
    {
      *(_QWORD *)&v19 = a3 / 1000 + v8 + 1;
      DWORD2(v19) = v9 - 1000000;
    }
    v10 = sub_1E5DCC0EAB0(a1 + 3504);
    if ( v10 )
    {
      while ( *(_DWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(v10) + 48) != (_DWORD)v7 )
      {
        v10 = bxz::detail::z_stream_wrapper::vfunc7(v10);
        if ( !v10 )
          goto LABEL_9;
      }
      sub_1E5DCFFDD10(v10);
    }
LABEL_9:
    v11 = v19;
    v12 = 0;
    v13 = a1 + 56 * v7;
    *(_OWORD *)(v13 + 3568) = v19;
    *(_DWORD *)(v13 + 3584) = v7;
    if ( bxz::detail::z_stream_wrapper::vfunc7(a1 + 3504) )
    {
      for ( i = sub_1E5DCC0EAB0(a1 + 3504); i; i = bxz::detail::z_stream_wrapper::vfunc7(i) )
      {
        v15 = *(_OWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(i) + 32);
        v19 = *(_OWORD *)(v13 + 3568);
        v20 = v15;
        if ( sub_1E5DD010B70(&v20, &v19) > 0 )
          break;
        v12 = i;
      }
    }
    sub_1E5DCFFDC90(a1 + 3504, v12, v13 + 3536, v13 + 3536);
    if ( *(_QWORD *)(a1 + 3432) || *(_DWORD *)(a1 + 3440) )
    {
      v16 = *(_OWORD *)(a1 + 3432);
      v19 = v11;
      v20 = v16;
      result = (_UNKNOWN **)sub_1E5DD010B70(&v19, &v20);
      if ( (__int64)result > 0 )
        return result;
      v17 = sub_1E5DD036BE0(*(_QWORD *)(v5 + 240), a1 + 3448, v5 + 240);
      if ( v17 )
        sub_1E5DCFE9190(a1, "Internal error removing splay node = %d", v17);
    }
    *(_OWORD *)(a1 + 3432) = v11;
    sub_1E5DD036D30(a1 + 3448, a1);
    v18 = *(_QWORD *)(v5 + 240);
    v20 = *(_OWORD *)(a1 + 3432);
    result = (_UNKNOWN **)sub_1E5DD036AD0(&v20, v18, a1 + 3448);
    *(_QWORD *)(v5 + 240) = result;
  }
  return result;
}


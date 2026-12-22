// RVA 0x435fa0  size 310 B  kind function
// class -
// symbol sub_1E5DD035FA0  category unclassified
// body is Hex-Rays output, unmodified: 00435fa0.c
// RVA 0x435FA0  EA 0x1E5DD035FA0  size 310
// name sub_1E5DD035FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD035FA0(__int64 a1, const void *a2, size_t a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  _QWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rdi

  if ( !*(_QWORD *)a1 )
  {
    v9 = off_1E5DD2F6D98(32LL * *(_QWORD *)(a1 + 32));
    *(_QWORD *)a1 = v9;
    if ( !v9 )
      return 0;
    v10 = 0;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v11 = 0;
      do
      {
        sub_1E5DCFFDC70((_QWORD *)(v11 + *(_QWORD *)a1), (__int64)&sub_1E5DD0365C0);
        ++v10;
        v11 += 32;
      }
      while ( v10 < *(_QWORD *)(a1 + 32) );
    }
  }
  v12 = (_QWORD *)(32 * (*(__int64 (__fastcall **)(const void *, size_t, _QWORD))(a1 + 8))(a2, a3, *(_QWORD *)(a1 + 32))
                 + *(_QWORD *)a1);
  v13 = sub_1E5DCC0EAB0((__int64)v12);
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = bxz::detail::bz_stream_wrapper::vfunc5(v13);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, size_t))(a1 + 16))(
             v14 + 56,
             *(_QWORD *)(v14 + 48),
             a2,
             a3) )
      {
        break;
      }
      v13 = bxz::detail::z_stream_wrapper::vfunc7(v13);
      if ( !v13 )
        goto LABEL_11;
    }
    sub_1E5DCFFDD20(v13, a1);
    --*(_QWORD *)(a1 + 40);
  }
LABEL_11:
  v15 = off_1E5DD2F6D98(a3 + 64);
  v16 = (_QWORD *)v15;
  if ( v15 )
  {
    memmove((void *)(v15 + 56), a2, a3);
    v16[5] = a5;
    v16[6] = a3;
    v16[4] = a4;
    sub_1E5DCFFDB20(v12, (__int64)v16, v16);
    ++*(_QWORD *)(a1 + 40);
    return a4;
  }
  return 0;
}


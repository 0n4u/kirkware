// RVA 0x435e60  size 309 B  kind function
// class -
// symbol sub_1E5DD035E60  category unclassified
// body is Hex-Rays output, unmodified: 00435e60.c
// RVA 0x435E60  EA 0x1E5DD035E60  size 309
// name sub_1E5DD035E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD035E60(__int64 a1, const void *a2, size_t a3, __int64 a4)
{
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rdi

  if ( !*(_QWORD *)a1 )
  {
    v8 = off_1E5DD2F6D98(32LL * *(_QWORD *)(a1 + 32));
    *(_QWORD *)a1 = v8;
    if ( !v8 )
      return 0;
    v9 = 0;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v10 = 0;
      do
      {
        sub_1E5DCFFDC70((_QWORD *)(v10 + *(_QWORD *)a1), (__int64)&sub_1E5DD0365C0);
        ++v9;
        v10 += 32;
      }
      while ( v9 < *(_QWORD *)(a1 + 32) );
    }
  }
  v11 = (_QWORD *)(32 * (*(__int64 (__fastcall **)(const void *, size_t, _QWORD))(a1 + 8))(a2, a3, *(_QWORD *)(a1 + 32))
                 + *(_QWORD *)a1);
  v12 = sub_1E5DCC0EAB0((__int64)v11);
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = bxz::detail::bz_stream_wrapper::vfunc5(v12);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD, const void *, size_t))(a1 + 16))(
             v13 + 56,
             *(_QWORD *)(v13 + 48),
             a2,
             a3) )
      {
        break;
      }
      v12 = bxz::detail::z_stream_wrapper::vfunc7(v12);
      if ( !v12 )
        goto LABEL_11;
    }
    sub_1E5DCFFDD20(v12, a1);
    --*(_QWORD *)(a1 + 40);
  }
LABEL_11:
  v14 = off_1E5DD2F6D98(a3 + 64);
  v15 = (_QWORD *)v14;
  if ( v14 )
  {
    memmove((void *)(v14 + 56), a2, a3);
    v15[6] = a3;
    v15[4] = a4;
    v15[5] = 0;
    sub_1E5DCFFDB20(v11, (__int64)v15, v15);
    ++*(_QWORD *)(a1 + 40);
    return a4;
  }
  return 0;
}


// RVA 0x401450  size 363 B  kind function
// class -
// symbol sub_1E5DD001450  category unclassified
// body is Hex-Rays output, unmodified: 00401450.c
// RVA 0x401450  EA 0x1E5DD001450  size 363
// name sub_1E5DD001450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD001450(__int64 a1)
{
  __int64 v1; // r15
  __int128 *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 120);
  v3 = nullptr;
  v4 = sub_1E5DCC0EAB0(a1 + 88);
  v5 = 0;
  if ( v4 )
  {
    do
    {
      v6 = bxz::detail::z_stream_wrapper::vfunc7(v4);
      v7 = bxz::detail::bz_stream_wrapper::vfunc5(v4);
      sub_1E5DCFF9A50(v1, v7);
      sub_1E5DD001660(v1, v7, v11);
      sub_1E5DCFF9AB0(v1);
      if ( v11[0] )
      {
        sub_1E5DCFFDD10(v4);
        v8 = *(_QWORD *)(a1 + 120);
        sub_1E5DCFF9A50(v8, v7);
        sub_1E5DD001750(v8, v7);
        sub_1E5DD002590(v8, 1);
        sub_1E5DD002590(v8, 0);
        sub_1E5DCFF9AB0(v8);
        sub_1E5DCFF29D0(v8, v7);
        v9 = *(_QWORD *)(a1 + 128);
        if ( v9 )
          sub_1E5DCFF9D60(v9);
      }
      else
      {
        if ( !v3 )
        {
          v3 = &v13;
          v13 = *(_OWORD *)sub_1E5DD010AE0(v12);
        }
        v10 = sub_1E5DD004C10(v7, v3);
        if ( v10 && v10 < v5 )
          v5 = v10;
      }
      v4 = v6;
    }
    while ( v6 );
    if ( v5 )
      sub_1E5DCFF9AF0(v1, v5, 8u);
  }
}


// RVA 0x3f2b90  size 453 B  kind function
// class -
// symbol sub_1E5DCFF2B90  category unclassified
// body is Hex-Rays output, unmodified: 003f2b90.c
// RVA 0x3F2B90  EA 0x1E5DCFF2B90  size 453
// name sub_1E5DCFF2B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF2B90(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v6; // xmm6
  __int128 v7; // xmm0
  __int64 v8; // rdx
  __int128 v9; // xmm0
  __int64 v10; // rdx
  __int64 v11; // rax
  char v12; // si
  _BYTE v14[16]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  __int128 v16; // [rsp+40h] [rbp-48h] BYREF

  if ( !bxz::detail::z_stream_wrapper::vfunc7(a1 + 1136) )
  {
    if ( !a3 )
    {
      a3 = &v16;
      v16 = *(_OWORD *)sub_1E5DD010AE0(&v15);
    }
    v6 = *a3;
    v7 = *(_OWORD *)(a1 + 552);
    v16 = *a3;
    v15 = v7;
    v8 = sub_1E5DD010B70(&v16, &v15) / 1000;
    if ( v8 > *(int *)(a2 + 768) )
    {
      sub_1E5DCFE9190(a2, "Too old connection (%lld seconds idle), disconnect it", v8);
LABEL_14:
      sub_1E5DCFE9190(a2, "Connection %lld seems to be dead", *(_QWORD *)(a1 + 48));
      return 1;
    }
    v9 = *(_OWORD *)(a1 + 536);
    v16 = v6;
    v15 = v9;
    v10 = sub_1E5DD010B70(&v16, &v15) / 1000;
    v11 = *(int *)(a2 + 772);
    if ( (_DWORD)v11 && v10 > v11 )
    {
      sub_1E5DCFE9190(a2, "Too old connection (%lld seconds since creation), disconnect it", v10);
      goto LABEL_14;
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 992) + 120LL) )
    {
      sub_1E5DCFF9A50(a2, a1);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 992) + 120LL))(a2, a1, 1) & 1;
    }
    else
    {
      v14[0] = 0;
      sub_1E5DCFF9A50(a2, a1);
      v12 = (unsigned __int8)sub_1E5DD002CD0(a2, a1, v14) == 0;
      if ( v14[0] )
        v12 = 1;
    }
    sub_1E5DCFF9AB0(a2);
    if ( v12 )
      goto LABEL_14;
  }
  return 0;
}


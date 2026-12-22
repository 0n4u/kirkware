// RVA 0x4010e0  size 621 B  kind function
// class -
// symbol sub_1E5DD0010E0  category unclassified
// body is Hex-Rays output, unmodified: 004010e0.c
// RVA 0x4010E0  EA 0x1E5DD0010E0  size 621
// name sub_1E5DD0010E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0010E0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // cl
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // [rsp+50h] [rbp+18h] BYREF

  v18 = 0;
  if ( !bxz::detail::z_stream_wrapper::vfunc7(a3 + 1136) || a4 )
  {
    v8 = 1;
    if ( !*(_BYTE *)(a3 + 2017) )
      v8 = a4;
    *(_BYTE *)(a3 + 982) = v8;
    if ( v8 )
    {
      v9 = 1;
    }
    else
    {
      sub_1E5DCFF9A50(a2, a3);
      sub_1E5DD001660(a2, a3, &v18);
      sub_1E5DCFF9AB0(a2);
      v9 = v18;
    }
    if ( !v9 )
    {
      v11 = *(_QWORD *)(a2 + 232);
      if ( v11 )
      {
        if ( *(int *)(v11 + 556) > 0
          && *(_DWORD *)(*(_QWORD *)(a2 + 232) + 556LL) <= (signed int)(bxz::detail::z_stream_wrapper::vfunc7(a1 + 88)
                                                                      + *(_DWORD *)(a1 + 48)) )
        {
          v12 = sub_1E5DCC0EAB0(a1 + 88);
          v13 = v12;
          if ( v12 )
          {
            v14 = bxz::detail::bz_stream_wrapper::vfunc5(v12);
            sub_1E5DCFFDD10(v13);
            v15 = *(_QWORD *)(a1 + 120);
            sub_1E5DCFF9A50(v15, v14);
            sub_1E5DD001750(v15, v14);
            sub_1E5DD002590(v15, 1);
            sub_1E5DD002590(v15, 0);
            sub_1E5DCFF9AB0(v15);
            sub_1E5DCFF29D0(v15, v14);
            v16 = *(_QWORD *)(a1 + 128);
            if ( v16 )
              sub_1E5DCFF9D60(v16);
          }
        }
      }
      v17 = *(_QWORD *)(a2 + 232);
      if ( !v17
        || !*(_QWORD *)(v17 + 152)
        || (*(_OWORD *)(a3 + 672) = 0,
            *(_OWORD *)(a3 + 688) = 0,
            *(_OWORD *)(a3 + 704) = 0,
            *(_QWORD *)(a3 + 720) = 0,
            !(unsigned int)sub_1E5DD001BB0(*(_QWORD *)(a2 + 232), *(_QWORD *)(a1 + 120), a3)) )
      {
        sub_1E5DCFFDB20((_QWORD *)(a1 + 88), a3, (_QWORD *)a3);
        return;
      }
      sub_1E5DCFF9A50(a2, a3);
      sub_1E5DD001750(a2, a3);
      sub_1E5DD002590(a2, 1);
      sub_1E5DD002590(a2, 0);
      sub_1E5DCFF9AB0(a2);
      sub_1E5DCFF29D0(a2, a3);
      goto LABEL_12;
    }
    if ( !a2 )
      a2 = *(_QWORD *)(a1 + 120);
    sub_1E5DCFF9A50(a2, a3);
    sub_1E5DD001750(a2, a3);
    sub_1E5DD002590(a2, 1);
    sub_1E5DD002590(a2, 0);
    sub_1E5DCFF9AB0(a2);
    sub_1E5DCFF29D0(a2, a3);
    if ( a1 )
    {
LABEL_12:
      v10 = *(_QWORD *)(a1 + 128);
      if ( v10 )
        sub_1E5DCFF9D60(v10);
    }
  }
}


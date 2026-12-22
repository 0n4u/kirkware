// RVA 0x400280  size 481 B  kind function
// class -
// symbol sub_1E5DD000280  category unclassified
// body is Hex-Rays output, unmodified: 00400280.c
// RVA 0x400280  EA 0x1E5DD000280  size 481
// name sub_1E5DD000280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD000280(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  char v9; // bp
  __int64 v10; // rax
  unsigned __int8 v11; // r14
  const char *v12; // r8
  __int64 v13; // rax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v4 = a1[31];
    if ( v4 && (*(_BYTE *)(v4 + 4) & 0x20) != 0 )
    {
      v7 = v4 + 40;
    }
    else
    {
      v8 = a1[30];
      if ( !v8 )
      {
        v8 = a1[29];
        if ( !v8 )
          return;
      }
      v7 = v8 + 392;
    }
    if ( v7 && (!bxz::detail::z_stream_wrapper::vfunc7(a2 + 1136) || a3) )
    {
      if ( *(_BYTE *)(v7 + 152) )
      {
        v9 = 0;
      }
      else
      {
        v10 = *(_QWORD *)(v7 + 136);
        v9 = 1;
        if ( v10 && (*(_BYTE *)(v10 + 4) & 0x20) != 0 )
          sub_1E5DCFF7940(*(_QWORD *)(v7 + 120), 5, 2);
        *(_BYTE *)(v7 + 152) = 1;
      }
      if ( *(_BYTE *)(a2 + 985) )
        sub_1E5DD0015C0(v7, a2);
      v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v7 + 144))(a1, a2, a3);
      if ( a1[29] )
      {
        v12 = "shutting down";
        if ( v11 )
          v12 = "closing";
        sub_1E5DCFE9190((__int64)a1, "%s connection #%lld", v12, *(_QWORD *)(a2 + 48));
        sub_1E5DD0010E0(a1[29] + 392LL, a1, a2, v11);
      }
      else
      {
        sub_1E5DCFE9190((__int64)a1, "closing connection #%lld", *(_QWORD *)(a2 + 48));
        sub_1E5DCFF9A50((__int64)a1, a2);
        sub_1E5DD001750(a1, a2);
        if ( !v11 )
          sub_1E5DD001660(a1, a2, &v14);
        sub_1E5DD002590(a1, 1);
        sub_1E5DD002590(a1, 0);
        sub_1E5DCFF9AB0((__int64)a1);
        sub_1E5DCFF29D0((__int64)a1, a2);
      }
      if ( v9 )
      {
        v13 = *(_QWORD *)(v7 + 136);
        *(_BYTE *)(v7 + 152) = 0;
        if ( v13 )
        {
          if ( (*(_BYTE *)(v13 + 4) & 0x20) != 0 )
            sub_1E5DCFF7980(*(_QWORD *)(v7 + 120), 5);
        }
      }
    }
  }
}


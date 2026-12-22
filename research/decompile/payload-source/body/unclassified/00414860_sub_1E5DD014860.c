// RVA 0x414860  size 571 B  kind function
// class -
// symbol sub_1E5DD014860  category unclassified
// body is Hex-Rays output, unmodified: 00414860.c
// RVA 0x414860  EA 0x1E5DD014860  size 571
// name sub_1E5DD014860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD014860(__int64 a1, const CHAR *a2)
{
  int v2; // edi
  const CHAR *v5; // rsi
  __int64 v6; // rbx
  const char *v7; // r15
  const char *v8; // r8
  INT v9; // ecx
  __int64 v10; // rax
  _QWORD *v11; // rsi
  const void *v12; // rdx
  const char *v13; // rax
  _BYTE pAddrBuf[16]; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-78h] BYREF
  CHAR pStringBuf[48]; // [rsp+80h] [rbp-68h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 2649) )
  {
    v5 = a2 + 28;
    if ( a2[28] )
    {
      if ( inet_pton(2, a2 + 28, pAddrBuf) <= 0 && inet_pton(23, v5, v17) <= 0 )
      {
        v6 = *(_QWORD *)a2;
        v7 = "(none)";
        v8 = "(none)";
        if ( *v5 )
          v8 = v5;
        sub_1E5DCFE9190(a1, "Host %s:%d was resolved.", v8, *((unsigned int *)a2 + 6));
        sub_1E5DCFE85A0(v15, 1024);
        sub_1E5DCFE85A0(v16, 1024);
        if ( v6 )
        {
          while ( 1 )
          {
            v9 = *(_DWORD *)(v6 + 4);
            if ( v9 == 23 || v9 == 2 )
            {
              v10 = 0;
              pStringBuf[0] = 0;
              if ( v9 != 2 )
                v10 = 4;
              v11 = &v15[v10];
              if ( v9 == 2 )
                v12 = (const void *)(*(_QWORD *)(v6 + 32) + 4LL);
              else
                v12 = (const void *)(*(_QWORD *)(v6 + 32) + 8LL);
              inet_ntop(v9, v12, pStringBuf, 0x2Eu);
              if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v11) )
                v2 = sub_1E5DCFE8560((__int64)v11, (__int64)", ", 2);
              if ( v2 )
                break;
              v2 = sub_1E5DCFE8500((__int64)v11, (__int64)pStringBuf);
              if ( v2 )
                break;
            }
            v6 = *(_QWORD *)(v6 + 40);
            if ( !v6 )
              goto LABEL_20;
          }
          sub_1E5DCFE9190(a1, "too many IP, cannot show");
        }
        else
        {
LABEL_20:
          if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v16) )
            v13 = (const char *)sub_1E5DCC0EAB0((__int64)v16);
          else
            v13 = "(none)";
          sub_1E5DCFE9190(a1, "IPv6: %s", v13);
          if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v15) )
            v7 = (const char *)sub_1E5DCC0EAB0((__int64)v15);
          sub_1E5DCFE9190(a1, "IPv4: %s", v7);
        }
        sub_1E5DCFE8570((__int64)v15);
        sub_1E5DCFE8570((__int64)v16);
      }
    }
  }
}


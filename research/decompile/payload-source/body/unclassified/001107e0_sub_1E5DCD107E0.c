// RVA 0x1107e0  size 416 B  kind function
// class -
// symbol sub_1E5DCD107E0  category unclassified
// body is Hex-Rays output, unmodified: 001107e0.c
// RVA 0x1107E0  EA 0x1E5DCD107E0  size 416
// name sub_1E5DCD107E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD107E0(__int64 a1)
{
  bool v1; // zf
  int v3; // esi
  __int64 v4; // rax
  SOCKET v5; // rbx
  __int64 (__fastcall ***v6)(); // rbp
  __int64 (__fastcall ***v7)(); // rbx
  volatile signed __int32 *v8; // rbx
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  u_long argp; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8) == -1;
  v3 = 0;
  v9.m128i_i32[0] = 0;
  v9.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( v1 )
  {
    v9.m128i_i32[0] = 0;
    v9.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    goto LABEL_15;
  }
  v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)a1 + 56LL), 0, 0);
  if ( v4 )
    sub_1E5DCCD8660(v4, *(_QWORD *)(a1 + 8));
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 != -1 && closesocket(*(_QWORD *)(a1 + 8)) )
  {
    v6 = sub_1E5DCCD6340();
    v9.m128i_i32[0] = WSAGetLastError();
    v9.m128i_i64[1] = (__int64)v6;
    if ( (v6[1] != sub_1E5DCCD6340()[1] || v9.m128i_i32[0] != 10035)
      && (v6[1] != sub_1E5DCCD6340()[1] || v9.m128i_i32[0] != 1237) )
    {
      v3 = v9.m128i_i32[0];
      goto LABEL_16;
    }
    argp = 0;
    ioctlsocket(v5, -2147195266, &argp);
    *(_BYTE *)(a1 + 16) &= 0xFCu;
    if ( !closesocket(v5) )
    {
      v3 = 0;
      v9.m128i_i32[0] = 0;
      v9.m128i_i64[1] = (__int64)v6;
      goto LABEL_16;
    }
    v7 = sub_1E5DCCD6340();
    v9.m128i_i32[0] = WSAGetLastError();
    v9.m128i_i64[1] = (__int64)v7;
LABEL_15:
    v3 = _mm_cvtsi128_si32(v9);
  }
LABEL_16:
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = -1;
  v8 = *(volatile signed __int32 **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( v3 )
    sub_1E5DCCD6310(&v9, "close");
}


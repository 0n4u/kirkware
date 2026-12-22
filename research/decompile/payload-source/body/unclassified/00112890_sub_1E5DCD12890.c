// RVA 0x112890  size 635 B  kind function
// class -
// symbol sub_1E5DCD12890  category unclassified
// body is Hex-Rays output, unmodified: 00112890.c
// RVA 0x112890  EA 0x1E5DCD12890  size 635
// name sub_1E5DCD12890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD12890(__int64 a1, unsigned __int64 a2)
{
  __int32 v3; // edi
  __int64 v4; // r8
  int v5; // esi
  __int64 (__fastcall ***v6)(); // rbx
  struct sockaddr v7; // xmm0
  double v8; // xmm1_8
  int v9; // eax
  __int64 (__fastcall ***v10)(); // rbx
  __int64 v11; // rax
  __m128i v12; // [rsp+30h] [rbp-D0h] BYREF
  struct sockaddr name; // [rsp+40h] [rbp-C0h] BYREF
  double v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+58h] [rbp-A8h]
  _BYTE v16[24]; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+78h] [rbp-88h]
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  SOCKET s; // [rsp+88h] [rbp-78h]
  char v20; // [rsp+C4h] [rbp-3Ch]
  struct sockaddr v21; // [rsp+C8h] [rbp-38h]
  double v22; // [rsp+D8h] [rbp-28h]
  int v23; // [rsp+E0h] [rbp-20h]
  char v24[160]; // [rsp+120h] [rbp+20h] BYREF
  int optval; // [rsp+1E0h] [rbp+E0h] BYREF
  int optlen; // [rsp+1F0h] [rbp+F0h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 40) - v4) >> 5) <= a2 )
    sub_1E5DCCD2C60();
  sub_1E5DCD0E210((__int64)&v18, (_QWORD *)(v4 + 160 * a2));
  name = v21;
  v14 = v22;
  v15 = v23;
  if ( s != -1 )
  {
    if ( v20 )
    {
      optval = 0;
      optlen = 4;
      v5 = getsockopt(s, 0xFFFF, 28684, (char *)&optval, &optlen);
      if ( v5 )
      {
        v6 = sub_1E5DCCD6340();
        v12.m128i_i32[0] = WSAGetLastError();
        v12.m128i_i64[1] = (__int64)v6;
        if ( v5 == -1 )
          goto LABEL_16;
      }
      else
      {
        v12.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
      }
      if ( optval == -1 )
      {
        v12.m128i_i32[0] = 10057;
        v12.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
        goto LABEL_16;
      }
      v12.m128i_i32[0] = 0;
    }
    else
    {
      optval = 28;
      if ( getpeername(s, &name, &optval) )
      {
        v10 = sub_1E5DCCD6340();
        v12.m128i_i32[0] = WSAGetLastError();
        v12.m128i_i64[1] = (__int64)v10;
        goto LABEL_16;
      }
      v12.m128i_i32[0] = 0;
      v12.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
      if ( (unsigned __int64)optval > 0x80 )
      {
        v12.m128i_i32[0] = 10022;
        v12.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
        sub_1E5DCCD62E0((__int128 *)v12.m128i_i8);
      }
    }
    v7 = name;
    *(struct sockaddr *)v16 = name;
    v8 = v14;
    *(double *)&v16[16] = v14;
    v9 = v15;
    goto LABEL_17;
  }
  v12.m128i_i32[0] = 10009;
  v12.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
LABEL_16:
  *(_OWORD *)&v16[8] = 0;
  v9 = 0;
  *(_QWORD *)v16 = 2;
  v8 = _mm_unpackhi_pd(*(__m128d *)&v16[8], *(__m128d *)&v16[8]).m128d_f64[0];
  v7 = *(struct sockaddr *)v16;
  v3 = v12.m128i_i32[0];
LABEL_17:
  v17 = v9;
  if ( v3 )
    sub_1E5DCCD6310(&v12, "remote_endpoint");
  name = v7;
  v14 = v8;
  v15 = v9;
  v11 = sub_1E5DCD0E210((__int64)v24, &v18);
  sub_1E5DCD14970(a1, v11, &name);
  sub_1E5DCD10700((__int64)&v18);
}


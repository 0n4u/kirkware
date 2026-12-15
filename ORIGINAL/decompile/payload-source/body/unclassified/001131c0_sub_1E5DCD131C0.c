// RVA 0x1131c0  size 306 B  kind function
// class -
// symbol sub_1E5DCD131C0  category unclassified
// body is Hex-Rays output, unmodified: 001131c0.c
// RVA 0x1131C0  EA 0x1E5DCD131C0  size 306
// name sub_1E5DCD131C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD131C0(__int64 a1, __int64 a2)
{
  SOCKET v2; // rcx
  int Error; // esi
  int v5; // eax
  __int64 v6; // xmm1_8
  __m128i v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE name[24]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int namelen; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  *(_QWORD *)name = 2;
  *(_OWORD *)&name[8] = 0;
  if ( v2 == -1 )
  {
    Error = 10009;
    v8.m128i_i32[0] = 10009;
    v8.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    goto LABEL_8;
  }
  namelen = 28;
  if ( getsockname(v2, (struct sockaddr *)name, &namelen) )
  {
    v8.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    Error = WSAGetLastError();
    v8.m128i_i32[0] = Error;
LABEL_8:
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 24) = 0;
    *(_QWORD *)a2 = 2;
    if ( Error )
      sub_1E5DCCD6310(&v8, "local_endpoint");
    return a2;
  }
  v8.m128i_i32[0] = 0;
  v8.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (unsigned __int64)namelen > 0x80 )
  {
    v8.m128i_i32[0] = 10022;
    v8.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    sub_1E5DCCD62E0((__int128 *)v8.m128i_i8);
  }
  v5 = v10;
  v6 = *(_QWORD *)&name[16];
  *(_OWORD *)a2 = *(_OWORD *)name;
  *(_QWORD *)(a2 + 16) = v6;
  *(_DWORD *)(a2 + 24) = v5;
  return a2;
}


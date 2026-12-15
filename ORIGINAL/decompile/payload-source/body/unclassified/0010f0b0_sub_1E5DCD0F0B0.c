// RVA 0x10f0b0  size 159 B  kind function
// class -
// symbol sub_1E5DCD0F0B0  category unclassified
// body is Hex-Rays output, unmodified: 0010f0b0.c
// RVA 0x10F0B0  EA 0x1E5DCD0F0B0  size 159
// name sub_1E5DCD0F0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCD0F0B0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  SOCKET v3; // rcx
  __m128 result; // xmm0
  __m128 v5; // [rsp+30h] [rbp-18h] BYREF
  int optval; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  optval = 1;
  v3 = *(_QWORD *)(v2 + 8);
  if ( v3 == -1 )
  {
    v5.m128_i32[0] = 10009;
    v5.m128_u64[1] = (unsigned __int64)sub_1E5DCCD6340();
    goto LABEL_6;
  }
  if ( setsockopt(v3, 0xFFFF, 4, (const char *)&optval, 4) )
  {
    v5.m128_u64[1] = (unsigned __int64)sub_1E5DCCD6340();
    v5.m128_i32[0] = WSAGetLastError();
    result = v5;
    if ( v5.m128_i32[0] )
LABEL_6:
      sub_1E5DCCD6310((__m128i *)&v5, "set_option");
  }
  return result;
}


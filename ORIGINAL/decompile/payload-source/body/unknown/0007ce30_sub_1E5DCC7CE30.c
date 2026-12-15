// RVA 0x7ce30  size 109 B  kind function
// class -
// symbol sub_1E5DCC7CE30  category unknown
// body is Hex-Rays output, unmodified: 0007ce30.c
// RVA 0x7CE30  EA 0x1E5DCC7CE30  size 109
// name sub_1E5DCC7CE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC7CE30(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // xmm0_8
  __int32 v4; // edx
  bool result; // al
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = sub_1E5DCC7CEA0(&v6, a1);
  v3 = *(_QWORD *)v2;
  v4 = *(_DWORD *)(v2 + 8);
  v6.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  v6.m128i_i32[0] = v4;
  if ( (_DWORD)v3 )
    return (_DWORD)v3 != 1;
  result = 0;
  if ( v4 )
    sub_1E5DCC7C220((__int64)"exists", &v6, a1);
  return result;
}


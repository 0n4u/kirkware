// RVA 0x2ECF30  EA 0x1E5DCEECF30  size 259
// name sub_1E5DCEECF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEECF30()
{
  __int64 v0; // rax
  __int64 result; // rax
  void *v2; // rcx
  _BYTE v3[16]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v4; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  _BYTE v6[56]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v7; // [rsp+A8h] [rbp-10h]

  v7 = 0;
  v4 = 0;
  *(_QWORD *)&v4 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v4, "misc_anonymous_join_leave_notify");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v3, &v4);
  result = sub_1E5DCE0A810("join / leave notifications", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v6, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v4;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v4 - 8);
      if ( (unsigned __int64)(v4 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEED032LL);
      }
    }
    return sub_1E5DD09C290(v2);
  }
  return result;
}


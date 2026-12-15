// RVA 0x29f2a0  size 801 B  kind function
// class -
// symbol sub_1E5DCE9F2A0  category unclassified
// body is Hex-Rays output, unmodified: 0029f2a0.c
// RVA 0x29F2A0  EA 0x1E5DCE9F2A0  size 801
// name sub_1E5DCE9F2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE9F2A0(__int64 a1)
{
  __int128 v1; // xmm6
  _QWORD *v2; // rcx
  char v3; // bl
  void *v4; // rcx
  _QWORD *v5; // rcx
  char v6; // bl
  void *v7; // rcx
  _QWORD *v8; // rcx
  bool v9; // bl
  void *v10; // rcx
  _BYTE v12[16]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+90h] [rbp+10h] BYREF
  int v17; // [rsp+94h] [rbp+14h]
  int v18; // [rsp+98h] [rbp+18h] BYREF

  v17 = HIDWORD(a1);
  v16 = 0;
  v1 = (unsigned int)dword_1E5DD2FAA50;
  *(float *)&v1 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0))
                + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0);
  v14 = 0;
  *(_QWORD *)&v14 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v14, "menu_exploits_lists");
  v2 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)v12, &v14) + 48LL);
  v16 = 0;
  v3 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v2, (__int64)v13, (unsigned __int8 *)&v16) + 20LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  if ( v3 )
    *(float *)&v1 = *(float *)&v1 + (float)(*(float *)&dword_1E5DD2FAA50 * 33.0);
  v14 = 0;
  si128 = 0;
  *(_QWORD *)&v14 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v14, "menu_exploits_lists");
  v5 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)v13, &v14) + 48LL);
  v16 = 1;
  v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v5, (__int64)v12, (unsigned __int8 *)&v16) + 20LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( v6 )
    *(float *)&v1 = *(float *)&v1 + (float)(*(float *)&dword_1E5DD2FAA50 * 33.0);
  v14 = 0;
  si128 = 0;
  *(_QWORD *)&v14 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v14, "menu_exploits_lists");
  v16 = 1;
  v8 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)v13, &v14) + 48LL);
  v18 = 2;
  v9 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v8, (__int64)v12, (unsigned __int8 *)&v18) + 20LL) && qword_1E5DD3D4A30;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v14;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  if ( v9 )
    *(float *)&v1 = *(float *)&v1 + (float)(*(float *)&dword_1E5DD2FAA50 * 14.0);
  return (__m128)v1;
}


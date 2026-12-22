// RVA 0x289e00  size 1581 B  kind function
// class -
// symbol sub_1E5DCE89E00  category unknown
// body is Hex-Rays output, unmodified: 00289e00.c
// RVA 0x289E00  EA 0x1E5DCE89E00  size 1581
// name sub_1E5DCE89E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE89E00(__int64 a1, const char *a2, __int64 a3, char a4)
{
  float v8; // xmm6_4
  __int64 v9; // rbx
  const char *v10; // r8
  const char *v11; // rax
  char *v12; // rcx
  char *v13; // rax
  char *v14; // rbx
  char v15; // si
  const char *v16; // r8
  const char *v17; // r8
  const char *v18; // r8
  const char *v19; // r8
  int v20; // eax
  const char *v21; // r8
  const char *v22; // r8
  void *v23; // rcx
  __m128 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-80h]
  __m128 v30; // [rsp+90h] [rbp-78h] BYREF
  char v31[176]; // [rsp+A8h] [rbp-60h] BYREF

  v8 = *(float *)&dword_1E5DD2FAA50;
  if ( !qword_1E5DD3EA8B8 )
    return;
  v9 = *(_QWORD *)(a1 + 220);
  v26[0] = v9;
  if ( qword_1E5DD76C700 && !sub_1E5DCE885E0(v9) )
  {
    v24.m128_u64[0] = v9;
    sub_1E5DCE88C60((__int64 *)&v24);
  }
  *(float *)&v25 = v8 * 10.0;
  *((float *)&v25 + 1) = v8 * 5.0;
  sub_1E5DCDC7AC0(14, &v25);
  *(float *)&v25 = v8 * 12.0;
  *((float *)&v25 + 1) = v8 * 11.0;
  sub_1E5DCDC7AC0(2, &v25);
  v30 = 0;
  *(__m128i *)&v26[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FA0);
  v25 = 0x3F8000003F800000LL;
  v27 = 0;
  v24.m128_f32[0] = v8 * 72.0;
  v24.m128_f32[1] = v8 * 72.0;
  sub_1E5DCE0A450(a3, v24.m128_f32, (int *)&v27, (int *)&v25, (__m128 *)&v26[1], &v30);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCDD6FA0();
  if ( *(_QWORD *)(a1 + 48) )
  {
    v10 = (const char *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 56) > 0xFu )
      v10 = *(const char **)v10;
  }
  else
  {
    v10 = a2;
  }
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14820), "in-game: %s", v10);
  if ( qword_1E5DD76BCF0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1E5DD76BCF0 + 296LL))(
      qword_1E5DD76BCF0,
      *(_QWORD *)(a1 + 220),
      0);
    v11 = (const char *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76BCF0 + 56LL))(
                          qword_1E5DD76BCF0,
                          *(_QWORD *)(a1 + 220));
    if ( v11 )
    {
      if ( *v11 )
        a2 = v11;
    }
  }
  v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.88;
  sub_1E5DCE08930(&v24, "steam: %s", a2);
  sub_1E5DCC2B4F0((int)v31, 160, (int)"https://steamcommunity.com/profiles/%llu", v9);
  *(__m128i *)&v26[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283ED0);
  sub_1E5DCE08930(&v26[1], "profile: %s", v31);
  v12 = *(char **)(qword_1E5DD76B878
                 + 16
                 * (qword_1E5DD76B890
                  & (0x100000001B3LL
                   * (HIBYTE(v26[0])
                    ^ (0x100000001B3LL
                     * (BYTE6(v26[0])
                      ^ (0x100000001B3LL
                       * (BYTE5(v26[0])
                        ^ (0x100000001B3LL
                         * (BYTE4(v26[0])
                          ^ (0x100000001B3LL
                           * (BYTE3(v26[0])
                            ^ (0x100000001B3LL
                             * (BYTE2(v26[0])
                              ^ (0x100000001B3LL
                               * (BYTE1(v26[0]) ^ (0x100000001B3LL * ((unsigned __int8)v9 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                 + 8);
  if ( v12 != qword_1E5DD76B868 )
  {
    if ( v9 == *((_QWORD *)v12 + 2) )
      goto LABEL_19;
    while ( v12 != *(char **)(qword_1E5DD76B878
                            + 16
                            * (qword_1E5DD76B890
                             & (0x100000001B3LL
                              * (HIBYTE(v26[0])
                               ^ (0x100000001B3LL
                                * (BYTE6(v26[0])
                                 ^ (0x100000001B3LL
                                  * (BYTE5(v26[0])
                                   ^ (0x100000001B3LL
                                    * (BYTE4(v26[0])
                                     ^ (0x100000001B3LL
                                      * (BYTE3(v26[0])
                                       ^ (0x100000001B3LL
                                        * (BYTE2(v26[0])
                                         ^ (0x100000001B3LL
                                          * (BYTE1(v26[0])
                                           ^ (0x100000001B3LL * ((unsigned __int8)v9 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
    {
      v12 = *((char **)v12 + 1);
      if ( v9 == *((_QWORD *)v12 + 2) )
        goto LABEL_19;
    }
  }
  v12 = nullptr;
LABEL_19:
  v13 = (char *)qword_1E5DD76B868;
  if ( v12 )
    v13 = v12;
  v14 = v13 + 24;
  if ( v13 == qword_1E5DD76B868 )
    v14 = nullptr;
  if ( v14 && v14[132] )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    if ( !v14 )
    {
LABEL_32:
      sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14836), "vanity: loading");
LABEL_33:
      if ( !v14 )
        goto LABEL_38;
      goto LABEL_34;
    }
  }
  if ( !*((_QWORD *)v14 + 2) )
  {
    if ( !v15 )
      goto LABEL_33;
    goto LABEL_32;
  }
  v16 = v14;
  if ( *((_QWORD *)v14 + 3) > 0xFu )
    v16 = *(const char **)v14;
  *(__m128i *)&v26[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283EF0);
  sub_1E5DCE08930(&v26[1], "vanity: steamcommunity.com/id/%s", v16);
LABEL_34:
  if ( *((_QWORD *)v14 + 6) )
  {
    v17 = v14 + 32;
    if ( *((_QWORD *)v14 + 7) > 0xFu )
      v17 = *(const char **)v17;
    *(__m128i *)&v26[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283EE0);
    sub_1E5DCE08930(&v26[1], "profile state: %s", v17);
    goto LABEL_41;
  }
LABEL_38:
  if ( v15 )
    sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14836), "profile state: loading");
  if ( !v14 )
  {
LABEL_45:
    if ( v15 )
      sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14836), "account since: loading");
    if ( !v14 )
      goto LABEL_52;
    goto LABEL_48;
  }
LABEL_41:
  if ( !*((_QWORD *)v14 + 10) )
    goto LABEL_45;
  v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.85000002;
  v18 = v14 + 64;
  if ( *((_QWORD *)v14 + 11) > 0xFu )
    v18 = *(const char **)v18;
  sub_1E5DCE08930(&v24, "account since: %s", v18);
LABEL_48:
  if ( *((_QWORD *)v14 + 14) )
  {
    v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.81999999;
    v19 = v14 + 96;
    if ( *((_QWORD *)v14 + 15) > 0xFu )
      v19 = *(const char **)v19;
    sub_1E5DCE08930(&v24, "gmod playtime: %s", v19);
  }
LABEL_52:
  if ( qword_1E5DD76BCF0 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76BCF0 + 80LL))(
            qword_1E5DD76BCF0,
            *(_QWORD *)(a1 + 220));
    if ( v20 > 0 )
    {
      v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.75;
      sub_1E5DCE08930(&v24, "steam level: %d", v20);
    }
  }
  sub_1E5DCE88E20((__int64)v28, *(float *)(a1 + 240), *(float *)qword_1E5DD3EA8B8);
  v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.81999999;
  v21 = (const char *)v28;
  if ( v29 > 0xF )
    v21 = (const char *)v28[0];
  sub_1E5DCE08930(&v24, "active this session: %s", v21);
  v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
  v24.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * 0.55000001;
  v22 = (const char *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) > 0xFu )
    v22 = *(const char **)v22;
  sub_1E5DCE08930(&v24, "team: %s", v22);
  if ( a4 )
  {
    *(__m128i *)&v26[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F80);
    sub_1E5DCE08930(&v26[1], "secretservice: connected");
  }
  sub_1E5DCDD70E0();
  sub_1E5DCDC7B50(2);
  if ( v29 > 0xF )
  {
    v23 = (void *)v28[0];
    if ( v29 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v28[0] - 8LL);
      if ( (unsigned __int64)(v28[0] - (_QWORD)v23 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
}


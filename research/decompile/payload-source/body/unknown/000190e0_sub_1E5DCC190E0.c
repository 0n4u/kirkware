// RVA 0x190e0  size 660 B  kind function
// class -
// symbol sub_1E5DCC190E0  category unknown
// body is Hex-Rays output, unmodified: 000190e0.c
// RVA 0x190E0  EA 0x1E5DCC190E0  size 660
// name sub_1E5DCC190E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC190E0(_QWORD *a1, int a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rbx
  void *v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _BYTE *v12; // rcx
  _BYTE v14[16]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE *v15; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-1h]
  __int128 v17; // [rsp+60h] [rbp+7h] BYREF
  __m128i si128; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+27h]
  _QWORD v20[2]; // [rsp+88h] [rbp+2Fh] BYREF
  __m128i v21; // [rsp+98h] [rbp+3Fh]
  __int64 v22; // [rsp+A8h] [rbp+4Fh]
  int v23; // [rsp+C8h] [rbp+6Fh] BYREF

  v23 = a2;
  v3 = (__int64 *)(a1[7]
                 + 16
                 * (a1[10]
                  & (0x100000001B3LL
                   * ((0x100000001B3LL
                     * (BYTE2(a2)
                      ^ (0x100000001B3LL
                       * (BYTE1(a2) ^ (0x100000001B3LL * ((unsigned __int8)a2 ^ 0xCBF29CE484222325uLL))))))
                    ^ HIBYTE(a2)))));
  v4 = v3[1];
  v5 = a1[5];
  if ( v4 != v5 )
  {
    v6 = *v3;
    if ( a2 == *(_DWORD *)(v4 + 16) )
      goto LABEL_7;
    while ( v4 != v6 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( a2 == *(_DWORD *)(v4 + 16) )
        goto LABEL_7;
    }
  }
  v4 = 0;
LABEL_7:
  if ( !v4 )
    v4 = a1[5];
  if ( v4 == v5 )
  {
    v22 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
    v17 = 0x6E776F6E6B6E75uLL;
    v19 = 0xFFFFFFFFLL;
    v20[1] = 0;
    v21 = si128;
    v20[0] = 0x6E776F6E6B6E75LL;
    v7 = *(_QWORD *)sub_1E5DCC1FDA0(a1 + 4, v14, &v23);
    sub_1E5DCC1EB30(v7 + 24, &v17);
    *(_DWORD *)(v7 + 56) = v19;
    sub_1E5DCC1EB30(v7 + 64, v20);
    *(_BYTE *)(v7 + 96) = v22;
    if ( v21.m128i_i64[1] > 0xFuLL )
    {
      v8 = (void *)v20[0];
      if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
      {
        v8 = *(void **)(v20[0] - 8LL);
        if ( (unsigned __int64)(v20[0] - (_QWORD)v8 - 8LL) > 0x1F )
          goto LABEL_25;
      }
      operator_delete(v8);
    }
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_18:
      a2 = v23;
      goto LABEL_19;
    }
    v9 = (void *)v17;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v9 = *(void **)(v17 - 8), (unsigned __int64)(v17 - (_QWORD)v9 - 8) <= 0x1F) )
    {
      operator_delete(v9);
      goto LABEL_18;
    }
LABEL_25:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_19:
  v10 = sub_1E5DCC17160(&v15, a2);
  v11 = (_QWORD *)sub_1E5DCC1FDA0(a1 + 4, v14, &v23);
  sub_1E5DCC1EB30(*v11 + 64LL, v10);
  if ( v16 > 0xF )
  {
    v12 = v15;
    if ( v16 + 1 >= 0x1000 )
    {
      v12 = *((_BYTE **)v15 - 1);
      if ( (unsigned __int64)(v15 - v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  return *(_QWORD *)sub_1E5DCC1FDA0(a1 + 4, v14, &v23) + 24LL;
}


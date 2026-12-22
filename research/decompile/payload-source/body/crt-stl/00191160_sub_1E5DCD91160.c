// RVA 0x191160  size 543 B  kind function
// class -
// symbol sub_1E5DCD91160  category crt-stl
// body is Hex-Rays output, unmodified: 00191160.c
// RVA 0x191160  EA 0x1E5DCD91160  size 543
// name sub_1E5DCD91160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD91160()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 *v5; // rdx
  size_t v6; // r8
  const void *v7; // rcx
  char v8; // cl
  const char *v9; // rdx
  size_t v10; // r8
  __int64 v11; // rdx
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  int v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+54h] [rbp-34h]

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = qword_1E5DD76B578;
  v1 = qword_1E5DD76B580;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    v2 = *((_QWORD *)&xmmword_1E5DD2FAD20 + 1);
    v3 = xmmword_1E5DD2FAD20;
    v4 = qword_1E5DD2FAD10;
    while ( 1 )
    {
      v5 = &qword_1E5DD2FAD10;
      if ( v2 > 0xF )
        v5 = (__int64 *)v4;
      v6 = *(_QWORD *)(v0 + 16);
      v7 = (const void *)v0;
      if ( *(_QWORD *)(v0 + 24) > 0xFu )
        v7 = *(const void **)v0;
      if ( v6 == v3 && (!v6 || !memcmp(v7, v5, v6)) )
        break;
      v0 += 64;
      if ( v0 == v1 )
        return sub_1E5DD0A02D0(&unk_1E5DD2FA280);
    }
    v8 = *(_BYTE *)(v0 + 56);
    *(_BYTE *)(v0 + 56) = v8 == 0;
    v14 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v14) = 0;
    v16 = 0;
    v17 = 1;
    v9 = "logging stopped...";
    if ( !v8 )
      v9 = "logging started...";
    v10 = -1;
    do
      ++v10;
    while ( v9[v10] );
    sub_1E5DCC2A700((__int64)&v14, v9, v10);
    v16 = 0;
    v17 = 1;
    v11 = *(_QWORD *)(v0 + 40);
    if ( v11 == *(_QWORD *)(v0 + 48) )
    {
      sub_1E5DCD914F0(v0 + 32, v11, &v14);
    }
    else
    {
      *(_OWORD *)v11 = 0;
      *(_QWORD *)(v11 + 16) = 0;
      *(_QWORD *)(v11 + 24) = 0;
      *(_OWORD *)v11 = v14;
      *(__m128i *)(v11 + 16) = si128;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v14) = 0;
      *(_DWORD *)(v11 + 32) = v16;
      *(_DWORD *)(v11 + 36) = v17;
      *(_QWORD *)(v0 + 40) += 40LL;
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v14;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v14 - 8);
        if ( (unsigned __int64)(v14 - (_QWORD)v12 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v12);
    }
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FA280);
}


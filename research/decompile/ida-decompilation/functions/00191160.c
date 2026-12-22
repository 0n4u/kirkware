// RVA 0x191160  EA 0x1E5DCD91160  size 543
// name sub_1E5DCD91160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD91160()
{
  __int64 v0; // r9
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // cl
  const char *v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  void *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  int v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+54h] [rbp-34h]

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
    goto LABEL_27;
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v1 = qword_1E5DD76B578;
  v2 = qword_1E5DD76B580;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    v3 = *((_QWORD *)&xmmword_1E5DD2FAD20 + 1);
    v4 = xmmword_1E5DD2FAD20;
    v5 = qword_1E5DD2FAD10;
    while ( 1 )
    {
      v6 = &qword_1E5DD2FAD10;
      if ( v3 > 0xF )
        v6 = (__int64 *)v5;
      v7 = *(_QWORD *)(v1 + 16);
      v8 = v1;
      if ( *(_QWORD *)(v1 + 24) > 0xFu )
        v8 = *(_QWORD *)v1;
      if ( v7 == v4 && (!v7 || !(unsigned int)sub_1E5DD16BBF0(v8, v6, v7, v0)) )
        break;
      v1 += 64;
      if ( v1 == v2 )
        return sub_1E5DD0A02D0(&unk_1E5DD2FA280);
    }
    v9 = *(_BYTE *)(v1 + 56);
    *(_BYTE *)(v1 + 56) = v9 == 0;
    v15 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v15) = 0;
    v17 = 0;
    v18 = 1;
    v10 = "logging stopped...";
    if ( !v9 )
      v10 = "logging started...";
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] );
    sub_1E5DCC2A700((__int64)&v15, (__int64)v10, v11);
    v17 = 0;
    v18 = 1;
    v12 = *(_QWORD *)(v1 + 40);
    if ( v12 == *(_QWORD *)(v1 + 48) )
    {
      sub_1E5DCD914F0(v1 + 32, v12, &v15);
    }
    else
    {
      *(_OWORD *)v12 = 0;
      *(_QWORD *)(v12 + 16) = 0;
      *(_QWORD *)(v12 + 24) = 0;
      *(_OWORD *)v12 = v15;
      *(__m128i *)(v12 + 16) = si128;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v15) = 0;
      *(_DWORD *)(v12 + 32) = v17;
      *(_DWORD *)(v12 + 36) = v18;
      *(_QWORD *)(v1 + 40) += 40LL;
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v15;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v13 = *(void **)(v15 - 8), (unsigned __int64)(v15 - (_QWORD)v13 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v13);
        return sub_1E5DD0A02D0(&unk_1E5DD2FA280);
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_27:
      sub_1E5DD0A0268(5);
    }
  }
  return sub_1E5DD0A02D0(&unk_1E5DD2FA280);
}


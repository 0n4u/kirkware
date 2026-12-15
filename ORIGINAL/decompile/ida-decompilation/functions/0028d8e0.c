// RVA 0x28D8E0  EA 0x1E5DCE8D8E0  size 363
// name sub_1E5DCE8D8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE8D8E0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 *v4; // rax
  bool v5; // r9
  unsigned __int64 v6; // rdx
  void *v7; // rcx
  unsigned __int8 *v8; // rcx
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  if ( *(_QWORD *)(a2 + 16) )
  {
    v12 = 0;
    si128 = 0;
    v3 = -1;
    do
      ++v3;
    while ( *(_BYTE *)(a1 + v3) );
    sub_1E5DCC0CA90((__int64 *)&v12, a1, v3);
    v4 = sub_1E5DCC2A7F0((unsigned __int64 *)&v12, (__int64)"##trace_sec", 0xBu);
    v10 = 0;
    v11 = 0;
    v10 = *(_OWORD *)v4;
    v11 = *((_OWORD *)v4 + 1);
    *(_BYTE *)v4 = 0;
    v4[2] = 0;
    v4[3] = 15;
    v6 = si128.m128i_u64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v12;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v12 - 8);
        if ( (unsigned __int64)(v12 - (_QWORD)v7 - 8) > 0x1F )
          goto LABEL_16;
      }
      sub_1E5DD09C290(v7);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v12) = 0;
    v8 = (unsigned __int8 *)&v10;
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
      v8 = (unsigned __int8 *)v10;
    sub_1E5DCE8AF10(v8, v6, (const char *)a2, v5);
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
    {
      v9 = (void *)v10;
      if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) < 0x1000
        || (v9 = *(void **)(v10 - 8), (unsigned __int64)(v10 - (_QWORD)v9 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v9);
        return;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_16:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE8DA4ALL);
    }
  }
}


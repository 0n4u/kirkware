// RVA 0x35480  size 1279 B  kind function
// class -
// symbol sub_1E5DCC35480  category unknown
// body is Hex-Rays output, unmodified: 00035480.c
// RVA 0x35480  EA 0x1E5DCC35480  size 1279
// name sub_1E5DCC35480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC35480(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __m128i si128; // xmm1
  __int64 v6; // r9
  __m128i v7; // xmm6
  int v8; // r15d
  int v9; // r14d
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // r14
  unsigned __int64 v13; // r8
  __int128 v15; // [rsp+28h] [rbp-A9h]
  __int128 v16; // [rsp+50h] [rbp-81h]
  __int128 v17; // [rsp+60h] [rbp-71h]
  __int128 v18; // [rsp+78h] [rbp-59h] BYREF
  __m128i v19; // [rsp+88h] [rbp-49h]
  __int64 v20; // [rsp+98h] [rbp-39h]
  __int128 v21; // [rsp+A0h] [rbp-31h]
  __int128 v22; // [rsp+B0h] [rbp-21h]
  __int64 v23; // [rsp+C0h] [rbp-11h]
  _BYTE v24[56]; // [rsp+D0h] [rbp-1h] BYREF
  int v25; // [rsp+150h] [rbp+7Fh]

  if ( !sub_1E5DCC35190(a1) )
  {
    *(_OWORD *)(a2 + 16) = 0;
    *(_OWORD *)(a2 + 32) = 0;
    *(_OWORD *)(a2 + 48) = 0;
    *(_OWORD *)(a2 + 64) = 0;
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 7;
    *(_QWORD *)(a2 + 24) = 15;
    *(_DWORD *)a2 = 1852534389;
    *(_WORD *)(a2 + 4) = 30575;
    *(_BYTE *)(a2 + 6) = 110;
    *(_BYTE *)(a2 + 7) = 0;
    *(_DWORD *)(a2 + 32) = -1;
    *(_OWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 56) = 7;
    *(_QWORD *)(a2 + 64) = 15;
    *(_DWORD *)(a2 + 40) = 1852534389;
    *(_WORD *)(a2 + 44) = 30575;
    *(_BYTE *)(a2 + 46) = 110;
    *(_BYTE *)(a2 + 47) = 0;
    *(_BYTE *)(a2 + 72) = 0;
    return a2;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
  sub_1E5DCC55970(v4, (unsigned int)dword_1E5DD3EA100);
  qword_1E5DD3EA590(v4);
  qword_1E5DD3EA110(v4, 4294967294LL);
  qword_1E5DD3EA138(v4, 4294967294LL);
  if ( !(unsigned __int8)sub_1E5DCC55CA0(v4, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v4, 1);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
    v15 = 0x6E776F6E6B6E75uLL;
    *(_QWORD *)&v17 = 7;
    *((_QWORD *)&v17 + 1) = 15;
    v16 = 0x6E776F6E6B6E75uLL;
LABEL_5:
    *(_OWORD *)a2 = v15;
    *(__m128i *)(a2 + 16) = si128;
    *(_DWORD *)(a2 + 32) = -1;
    *(_OWORD *)(a2 + 40) = v16;
    *(_OWORD *)(a2 + 56) = v17;
    *(_BYTE *)(a2 + 72) = 1;
    return a2;
  }
  v6 = sub_1E5DCC76800(v4, &qword_1E5DD76B250);
  if ( !v6 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
    v15 = 0x6E776F6E6B6E75uLL;
    *(_QWORD *)&v17 = 7;
    *((_QWORD *)&v17 + 1) = 15;
    v16 = 0x6E776F6E6B6E75uLL;
    goto LABEL_5;
  }
  v23 = 1;
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v19 = v7;
  v18 = 0x6E776F6E6B6E75uLL;
  v20 = 0xFFFFFFFFLL;
  *(_QWORD *)&v22 = 7;
  *((_QWORD *)&v22 + 1) = 15;
  v21 = 0x6E776F6E6B6E75uLL;
  sub_1E5DCC558B0(v4, v6, 0);
  sub_1E5DCC559B0(v4, 0xFFFFFFFFLL, "Color");
  if ( (unsigned __int8)sub_1E5DCC55CA0(v4, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC559B0(v4, 0xFFFFFFFFLL, "r");
    LOBYTE(v8) = 0;
    if ( (unsigned int)qword_1E5DD3EA130(v4, 0xFFFFFFFFLL) )
      v8 = (int)qword_1E5DD3EA128(v4, 0xFFFFFFFFLL);
    sub_1E5DCC55E80(v4, 1);
    sub_1E5DCC559B0(v4, 0xFFFFFFFFLL, "g");
    LOBYTE(v9) = 0;
    if ( (unsigned int)qword_1E5DD3EA130(v4, 0xFFFFFFFFLL) )
      v9 = (int)qword_1E5DD3EA128(v4, 0xFFFFFFFFLL);
    sub_1E5DCC55E80(v4, 1);
    sub_1E5DCC559B0(v4, 0xFFFFFFFFLL, "b");
    LOBYTE(v10) = 0;
    if ( (unsigned int)qword_1E5DD3EA130(v4, 0xFFFFFFFFLL) )
      v10 = (int)qword_1E5DD3EA128(v4, 0xFFFFFFFFLL);
    sub_1E5DCC55E80(v4, 1);
    LOBYTE(v25) = v8;
    BYTE1(v25) = v9;
    BYTE2(v25) = v10;
    HIBYTE(v25) = -1;
    v11 = v25;
    LODWORD(v20) = v25;
  }
  else
  {
    v11 = v20;
  }
  sub_1E5DCC55E80(v4, 1);
  sub_1E5DCC559B0(v4, 0xFFFFFFFFLL, "Name");
  if ( (unsigned int)qword_1E5DD3EA118(v4, 0xFFFFFFFFLL) )
  {
    v12 = sub_1E5DCC557E0(v24, v4, 0xFFFFFFFFLL);
    if ( &v18 != (__int128 *)v12 )
    {
      v13 = _mm_srli_si128(v7, 8).m128i_u64[0];
      if ( v13 > 0xF )
        sub_1E5DCC11830((__int64)&v18, (void *)v18, v13);
      v18 = *(_OWORD *)v12;
      v7 = *(__m128i *)(v12 + 16);
      v19 = v7;
      *(_QWORD *)(v12 + 16) = 0;
      *(_QWORD *)(v12 + 24) = 15;
      *(_BYTE *)v12 = 0;
    }
    std::string::_Tidy_deallocate((__int64)v24);
  }
  sub_1E5DCC55E80(v4, 1);
  sub_1E5DCC55E80(v4, 1);
  *(_OWORD *)a2 = v18;
  *(__m128i *)(a2 + 16) = v7;
  *(_DWORD *)(a2 + 32) = v11;
  *(_OWORD *)(a2 + 40) = v21;
  *(_OWORD *)(a2 + 56) = v22;
  *(_BYTE *)(a2 + 72) = 1;
  return a2;
}


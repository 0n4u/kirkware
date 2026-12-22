// RVA 0x2f70  size 583 B  kind function
// class -
// symbol sub_1E5DCC02F70  category unclassified
// body is Hex-Rays output, unmodified: 00002f70.c
// RVA 0x2F70  EA 0x1E5DCC02F70  size 583
// name sub_1E5DCC02F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC02F70()
{
  _QWORD *v0; // r14
  int *v1; // rbx
  __int64 v2; // rax
  __int128 v3; // xmm6
  LPVOID v4; // rdi
  __int64 v5; // rsi
  LPVOID *v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+28h] [rbp-D8h]
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h]
  __m128i si128; // [rsp+90h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-60h]
  __int128 v19; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  int v22; // [rsp+C8h] [rbp-38h]
  _OWORD v23[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v24; // [rsp+F0h] [rbp-10h]
  __int128 v25; // [rsp+F8h] [rbp-8h]
  __int64 v26; // [rsp+108h] [rbp+8h]
  __int64 v27; // [rsp+110h] [rbp+10h]
  char v28; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v29[48]; // [rsp+120h] [rbp+20h] BYREF

  v11 = 0;
  v13 = 8;
  v14 = 15;
  v12 = 0x797469746E656469uLL;
  v15 = 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v16 = 0x6574616C666564uLL;
  v18 = 2;
  v19 = 0;
  v20 = 4;
  v21 = 15;
  strcpy((char *)&v19, "zlib");
  v22 = 3;
  v23[0] = 0;
  v23[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v23, "gzip");
  v24 = 4;
  v26 = 8;
  v27 = 15;
  v25 = 0x64656C6261736964uLL;
  v0 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD769750 = v0;
  v1 = &v11;
  do
  {
    v2 = sub_1E5DCD11090(&qword_1E5DD769750, v29, v0, v1, v7);
    v3 = *(_OWORD *)v2;
    v10 = *(_QWORD *)(v2 + 16);
    if ( !(_BYTE)v10 )
    {
      if ( qword_1E5DD769758 == 0x38E38E38E38E38ELL )
        sub_1E5DCC2D740();
      v4 = qword_1E5DD769750;
      v7 = &qword_1E5DD769750;
      v5 = sub_1E5DD09BEE4(72);
      *(_DWORD *)(v5 + 32) = *v1;
      sub_1E5DCC0F400(v5 + 40, v1 + 2);
      *(_QWORD *)v5 = v4;
      *(_QWORD *)(v5 + 8) = v4;
      *(_QWORD *)(v5 + 16) = v4;
      *(_WORD *)(v5 + 24) = 0;
      v8 = 0;
      v9 = v3;
      sub_1E5DCC2E560(&qword_1E5DD769750, &v9, v5);
    }
    v1 += 10;
  }
  while ( v1 != (int *)&v28 );
  sub_1E5DD09C2C4(&v11, 40, 5, sub_1E5DCC07670, v7, v8, v9);
  return sub_1E5DD09C278(sub_1E5DD18ADB0);
}


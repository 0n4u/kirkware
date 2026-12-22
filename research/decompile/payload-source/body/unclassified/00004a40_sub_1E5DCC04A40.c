// RVA 0x4a40  size 611 B  kind function
// class -
// symbol sub_1E5DCC04A40  category unclassified
// body is Hex-Rays output, unmodified: 00004a40.c
// RVA 0x4A40  EA 0x1E5DCC04A40  size 611
// name sub_1E5DCC04A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC04A40()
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
  _BYTE v11[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  int v16; // [rsp+98h] [rbp-68h]
  __int128 v17; // [rsp+A0h] [rbp-60h]
  __m128i si128; // [rsp+B0h] [rbp-50h]
  int v19; // [rsp+C0h] [rbp-40h]
  __int128 v20; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-28h]
  __int64 v22; // [rsp+E0h] [rbp-20h]
  int v23; // [rsp+E8h] [rbp-18h]
  _OWORD v24[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v25; // [rsp+110h] [rbp+10h]
  __int128 v26; // [rsp+118h] [rbp+18h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  __int64 v28; // [rsp+130h] [rbp+30h]
  char v29; // [rsp+138h] [rbp+38h] BYREF

  v12 = 0;
  v14 = 8;
  v15 = 15;
  v13 = 0x797469746E656469uLL;
  v16 = 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v17 = 0x6574616C666564uLL;
  v19 = 2;
  v20 = 0;
  v21 = 4;
  v22 = 15;
  strcpy((char *)&v20, "zlib");
  v23 = 3;
  v24[0] = 0;
  v24[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v24, "gzip");
  v25 = 4;
  v27 = 8;
  v28 = 15;
  v26 = 0x64656C6261736964uLL;
  v0 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD3E3D20 = v0;
  v1 = &v12;
  do
  {
    v2 = sub_1E5DCD11090(&qword_1E5DD3E3D20, v11, v0, v1, v7);
    v3 = *(_OWORD *)v2;
    v10 = *(_QWORD *)(v2 + 16);
    if ( !(_BYTE)v10 )
    {
      if ( qword_1E5DD3E3D28 == 0x38E38E38E38E38ELL )
        sub_1E5DCC2D740();
      v4 = qword_1E5DD3E3D20;
      v7 = &qword_1E5DD3E3D20;
      v5 = sub_1E5DD09BEE4(72);
      *(_DWORD *)(v5 + 32) = *v1;
      sub_1E5DCC0F400(v5 + 40, v1 + 2);
      *(_QWORD *)v5 = v4;
      *(_QWORD *)(v5 + 8) = v4;
      *(_QWORD *)(v5 + 16) = v4;
      *(_WORD *)(v5 + 24) = 0;
      v8 = 0;
      v9 = v3;
      sub_1E5DCC2E560(&qword_1E5DD3E3D20, &v9, v5);
    }
    v1 += 10;
  }
  while ( v1 != (int *)&v29 );
  sub_1E5DD09C2C4(&v12, 40, 5, sub_1E5DCC07670, v7, v8, v9);
  return sub_1E5DD09C278(sub_1E5DD18E120);
}


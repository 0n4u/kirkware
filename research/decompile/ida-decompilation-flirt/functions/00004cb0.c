// RVA 0x4CB0  EA 0x1E5DCC04CB0  size 611
// name sub_1E5DCC04CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC04CB0()
{
  _QWORD *v0; // r14
  int *v1; // rbx
  __int64 v2; // rax
  __int128 v3; // xmm6
  LPVOID v4; // rdi
  _DWORD *v5; // rsi
  LPVOID *v7; // [rsp+20h] [rbp-E0h]
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h]
  _BYTE v10[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+70h] [rbp-90h] BYREF
  __int128 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  int v15; // [rsp+98h] [rbp-68h]
  __int128 v16; // [rsp+A0h] [rbp-60h]
  __m128i si128; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+C0h] [rbp-40h]
  __int128 v19; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-28h]
  __int64 v21; // [rsp+E0h] [rbp-20h]
  int v22; // [rsp+E8h] [rbp-18h]
  _OWORD v23[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v24; // [rsp+110h] [rbp+10h]
  __int128 v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+128h] [rbp+28h]
  __int64 v27; // [rsp+130h] [rbp+30h]
  char v28; // [rsp+138h] [rbp+38h] BYREF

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
  v0 = operator new(0x48u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD3E3D88 = v0;
  v1 = &v11;
  do
  {
    v2 = sub_1E5DCD11090(&qword_1E5DD3E3D88, v10, v0, v1, v7);
    v3 = *(_OWORD *)v2;
    v9 = *(_QWORD *)(v2 + 16);
    if ( !(_BYTE)v9 )
    {
      if ( qword_1E5DD3E3D90 == 0x38E38E38E38E38ELL )
        unknown_libname_73();
      v4 = qword_1E5DD3E3D88;
      v7 = &qword_1E5DD3E3D88;
      v5 = operator new(0x48u);
      v5[8] = *v1;
      sub_1E5DCC0F400(v5 + 10, v1 + 2);
      *(_QWORD *)v5 = v4;
      *((_QWORD *)v5 + 1) = v4;
      *((_QWORD *)v5 + 2) = v4;
      *((_WORD *)v5 + 12) = 0;
      v8 = v3;
      sub_1E5DCC2E560(&qword_1E5DD3E3D88, &v8, v5);
    }
    v1 += 10;
  }
  while ( v1 != (int *)&v28 );
  `eh vector destructor iterator'(&v11, 0x28u, 5u, (void (*)(void *))sub_1E5DCC07670);
  return atexit(sub_1E5DD18E1B0);
}


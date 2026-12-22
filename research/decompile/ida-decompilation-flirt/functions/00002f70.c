// RVA 0x2F70  EA 0x1E5DCC02F70  size 583
// name sub_1E5DCC02F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC02F70()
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
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  int v14; // [rsp+78h] [rbp-88h]
  __int128 v15; // [rsp+80h] [rbp-80h]
  __m128i si128; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+A0h] [rbp-60h]
  __int128 v18; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+C8h] [rbp-38h]
  _OWORD v22[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v23; // [rsp+F0h] [rbp-10h]
  __int128 v24; // [rsp+F8h] [rbp-8h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+10h]
  char v27; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v28[48]; // [rsp+120h] [rbp+20h] BYREF

  v10 = 0;
  v12 = 8;
  v13 = 15;
  v11 = 0x797469746E656469uLL;
  v14 = 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v15 = 0x6574616C666564uLL;
  v17 = 2;
  v18 = 0;
  v19 = 4;
  v20 = 15;
  strcpy((char *)&v18, "zlib");
  v21 = 3;
  v22[0] = 0;
  v22[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v22, "gzip");
  v23 = 4;
  v25 = 8;
  v26 = 15;
  v24 = 0x64656C6261736964uLL;
  v0 = operator new(0x48u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD769750 = v0;
  v1 = &v10;
  do
  {
    v2 = sub_1E5DCD11090(&qword_1E5DD769750, v28, v0, v1, v7);
    v3 = *(_OWORD *)v2;
    v9 = *(_QWORD *)(v2 + 16);
    if ( !(_BYTE)v9 )
    {
      if ( qword_1E5DD769758 == 0x38E38E38E38E38ELL )
        unknown_libname_73();
      v4 = qword_1E5DD769750;
      v7 = &qword_1E5DD769750;
      v5 = operator new(0x48u);
      v5[8] = *v1;
      sub_1E5DCC0F400(v5 + 10, v1 + 2);
      *(_QWORD *)v5 = v4;
      *((_QWORD *)v5 + 1) = v4;
      *((_QWORD *)v5 + 2) = v4;
      *((_WORD *)v5 + 12) = 0;
      v8 = v3;
      sub_1E5DCC2E560(&qword_1E5DD769750, &v8, v5);
    }
    v1 += 10;
  }
  while ( v1 != (int *)&v27 );
  `eh vector destructor iterator'(&v10, 0x28u, 5u, (void (*)(void *))sub_1E5DCC07670);
  return atexit(sub_1E5DD18ADB0);
}


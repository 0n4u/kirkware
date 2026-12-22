// RVA 0x4ba390  size 805 B  kind method
// class ix::SocketMbedTLS  vtable slot 1
// symbol ix::SocketMbedTLS::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 004ba390.c
// RVA 0x4BA390  EA 0x1E5DD0BA390  size 805
// name ix::SocketMbedTLS::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ix::SocketMbedTLS::vfunc1(__int64 a1, void **a2)
{
  void **v2; // r14
  char v4; // bl
  void *v5; // rcx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  char *v12; // rbx
  unsigned int v13; // eax
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // rax
  char *v17; // rbx
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // rbx
  __int128 v22; // [rsp+30h] [rbp-358h] BYREF
  __m128i si128; // [rsp+40h] [rbp-348h]
  _BYTE v24[256]; // [rsp+50h] [rbp-338h] BYREF
  _BYTE v25[512]; // [rsp+150h] [rbp-238h] BYREF

  v2 = a2;
  v22 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v22) = 0;
  v4 = sub_1E5DD0BA9B0(a1, &v22, 0, a2);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v5 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v5, si128.m128i_i64[1] + 40);
    }
    operator_delete(v5);
  }
  if ( !v4 )
    goto LABEL_31;
  sub_1E5DD13B130(a1 + 104, a1 + 8, (unsigned int)sub_1E5DD145D40, (unsigned int)sub_1E5DD145CE0, 0);
  do
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 3820) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 3820) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v6 = sub_1E5DD138D70(a1 + 104);
    sub_1E5DD0A02D0(a1 + 3744);
  }
  while ( v6 == -26880 || v6 == -26752 );
  if ( v6 )
  {
    sub_1E5DD101530(v6, v24, 256);
    sub_1E5DCC2A700((__int64)v2, "error in handshake : ", 0x15u);
    v7 = -1;
    v8 = -1;
    do
      ++v8;
    while ( v24[v8] );
    v9 = (char *)v2[2];
    v10 = (unsigned __int64)v2[3];
    if ( v8 > v10 - (unsigned __int64)v9 )
    {
      sub_1E5DCF5C720(v2, v8, 0, v24, v8);
    }
    else
    {
      v2[2] = &v9[v8];
      v11 = (char *)v2;
      if ( v10 > 0xF )
        v11 = (char *)*v2;
      v12 = &v9[(_QWORD)v11];
      memmove(&v9[(_QWORD)v11], v24, v8);
      v12[v8] = 0;
    }
    if ( v6 == -9984 )
    {
      v13 = sub_1E5DD138D50(a1 + 104);
      sub_1E5DD160330(v25, 512, "  ! ", v13);
      v14 = (char *)v2[2];
      v15 = (unsigned __int64)v2[3];
      if ( v15 - (unsigned __int64)v14 < 3 )
      {
        sub_1E5DCF5C720(v2, 3u, 0, " : ", 3u);
      }
      else
      {
        v2[2] = v14 + 3;
        v16 = (char *)v2;
        if ( v15 > 0xF )
          v16 = (char *)*v2;
        v17 = &v14[(_QWORD)v16];
        memmove(&v14[(_QWORD)v16], " : ", 3u);
        v17[3] = 0;
      }
      do
        ++v7;
      while ( v25[v7] );
      v18 = (char *)v2[2];
      v19 = (unsigned __int64)v2[3];
      if ( v7 > v19 - (unsigned __int64)v18 )
      {
        sub_1E5DCF5C720(v2, v7, 0, v25, v7);
      }
      else
      {
        v2[2] = &v18[v7];
        if ( v19 > 0xF )
          v2 = (void **)*v2;
        v20 = &v18[(_QWORD)v2];
        memmove(&v18[(_QWORD)v2], v25, v7);
        v20[v7] = 0;
      }
    }
LABEL_31:
    ix::SocketMbedTLS::vfunc3(a1);
    return 0;
  }
  return 1;
}


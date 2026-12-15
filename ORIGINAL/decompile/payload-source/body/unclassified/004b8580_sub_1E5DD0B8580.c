// RVA 0x4b8580  size 1055 B  kind function
// class -
// symbol sub_1E5DD0B8580  category unclassified
// body is Hex-Rays output, unmodified: 004b8580.c
// RVA 0x4B8580  EA 0x1E5DD0B8580  size 1055
// name sub_1E5DD0B8580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B8580(__int64 a1, __int64 a2, __int64 a3)
{
  SOCKET v6; // rsi
  unsigned int v7; // eax
  _BYTE *v8; // rax
  unsigned int v9; // ebx
  size_t v10; // r8
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int Error; // eax
  _BYTE *v17; // rax
  size_t v18; // r8
  void **v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  unsigned int v22; // eax
  _BYTE *v23; // rax
  size_t v24; // r8
  void **v25; // rax
  void *v26; // rcx
  u_long argp[2]; // [rsp+30h] [rbp-39h] BYREF
  char optval[8]; // [rsp+38h] [rbp-31h] BYREF
  void *v29[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  __int128 v32; // [rsp+70h] [rbp+7h]

  sub_1E5DCC2A700(a2, "no error", 8u);
  v6 = socket(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12));
  *(_DWORD *)optval = 1;
  setsockopt((int)v6, 6, 1, optval, 4);
  argp[0] = 1;
  ioctlsocket((int)v6, -2147195266, argp);
  if ( connect(v6, *(const struct sockaddr **)(a1 + 32), *(_DWORD *)(a1 + 16)) != -1 || sub_1E5DD0B2010() )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(a3 + 56);
      if ( v11 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11) )
      {
        sub_1E5DD0B1EF0(v6);
        sub_1E5DCC2A700(a2, "Cancelled", 9u);
        return -1;
      }
      v12 = sub_1E5DD0B81C0((__int64 *)optval);
      v13 = *v12;
      *v12 = 0;
      *(_QWORD *)argp = v13;
      if ( *(_QWORD *)optval )
        (***(void (__fastcall ****)(_QWORD, __int64))optval)(*(_QWORD *)optval, 1);
      v14 = sub_1E5DD0B2080(0, 10, v6, argp);
      if ( v14 != 2 )
        break;
      if ( *(_QWORD *)argp )
        (***(void (__fastcall ****)(_QWORD, __int64))argp)(*(_QWORD *)argp, 1);
    }
    if ( v14 == 3 )
    {
      sub_1E5DD0B1EF0(v6);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
      strcpy((char *)v29, "Connect error: ");
      Error = WSAGetLastError();
      v17 = (_BYTE *)sub_1E5DD0D7B3C(Error);
      v9 = -1;
      v18 = -1;
      do
        ++v18;
      while ( v17[v18] );
      v19 = sub_1E5DCC2A7F0(v29, v17, v18);
      v31 = *(_OWORD *)v19;
      v32 = *((_OWORD *)v19 + 1);
      v19[2] = nullptr;
      v19[3] = (void *)15;
      *(_BYTE *)v19 = 0;
      sub_1E5DCC1EB30(a2, (__int64)&v31);
      if ( *((_QWORD *)&v32 + 1) > 0xFu )
      {
        v20 = (void *)v31;
        if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
        {
          v20 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v20 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v20, *((_QWORD *)&v32 + 1) + 40LL);
        }
        operator_delete(v20);
      }
      if ( si128.m128i_i64[1] <= 0xFuLL )
        goto LABEL_37;
      v21 = v29[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *((void **)v29[0] - 1);
        if ( (unsigned __int64)((char *)v29[0] - (char *)v21 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v21, si128.m128i_i64[1] + 40);
      }
    }
    else
    {
      if ( v14 == 1 )
      {
        v9 = v6;
        goto LABEL_37;
      }
      sub_1E5DD0B1EF0(v6);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
      strcpy((char *)v29, "Connect error: ");
      v22 = WSAGetLastError();
      v23 = (_BYTE *)sub_1E5DD0D7B3C(v22);
      v9 = -1;
      v24 = -1;
      do
        ++v24;
      while ( v23[v24] );
      v25 = sub_1E5DCC2A7F0(v29, v23, v24);
      v31 = *(_OWORD *)v25;
      v32 = *((_OWORD *)v25 + 1);
      v25[2] = nullptr;
      v25[3] = (void *)15;
      *(_BYTE *)v25 = 0;
      sub_1E5DCC1EB30(a2, (__int64)&v31);
      if ( *((_QWORD *)&v32 + 1) > 0xFu )
      {
        v26 = (void *)v31;
        if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
        {
          v26 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v26 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v26, *((_QWORD *)&v32 + 1) + 40LL);
        }
        operator_delete(v26);
      }
      if ( si128.m128i_i64[1] <= 0xFuLL )
        goto LABEL_37;
      v21 = v29[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *((void **)v29[0] - 1);
        if ( (unsigned __int64)((char *)v29[0] - (char *)v21 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v21, si128.m128i_i64[1] + 40);
      }
    }
    operator_delete(v21);
LABEL_37:
    if ( *(_QWORD *)argp )
      (***(void (__fastcall ****)(_QWORD, __int64))argp)(*(_QWORD *)argp, 1);
    return v9;
  }
  v7 = WSAGetLastError();
  v8 = (_BYTE *)sub_1E5DD0D7B3C(v7);
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( v8[v10] );
  sub_1E5DCC2A700(a2, v8, v10);
  sub_1E5DD0B1EF0(v6);
  return v9;
}


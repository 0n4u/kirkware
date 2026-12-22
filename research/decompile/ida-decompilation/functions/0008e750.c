// RVA 0x8E750  EA 0x1E5DCC8E750  size 1386
// name sub_1E5DCC8E750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC8E750(__int64 *a1)
{
  __int64 v1; // rdi
  __int128 *v3; // rax
  int v4; // r12d
  void *v5; // rcx
  __m128i v6; // xmm6
  _DWORD *v7; // rax
  int v8; // eax
  volatile signed __int32 *v9; // r14
  int v10; // edx
  int *v11; // rsi
  __m128i *v12; // rax
  WCHAR *v13; // rcx
  int v14; // ebx
  char *v15; // rdi
  __int64 v16; // rbx
  int *v17; // rax
  int *v18; // r8
  __int16 v19; // cx
  __int64 v20; // rax
  _WORD *v21; // r8
  _WORD *v22; // rax
  __int128 *v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  volatile signed __int32 *v28; // rbx
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+38h] [rbp-C8h]
  WCHAR WideCharStr[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v34; // [rsp+58h] [rbp-A8h]
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _OWORD v38[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v39[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v40; // [rsp+C0h] [rbp-40h]
  __int128 v41; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v42[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v43[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v44; // [rsp+180h] [rbp+80h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v36 = 0;
  *(_QWORD *)&v36 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v36, "C:/secretservice/configs");
  v3 = &v36;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v3 = (__int128 *)v36;
  *(_QWORD *)&v35 = v3;
  *((_QWORD *)&v35 + 1) = si128.m128i_i64[0];
  sub_1E5DCC881C0(v43, &v35);
  v4 = 7;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v36;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_67:
        sub_1E5DCC7C1B0((__int64)"directory_entry::status", v10, v1 + 32);
      }
    }
    sub_1E5DD09C290(v5);
  }
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v6;
  LOBYTE(v36) = 0;
  v7 = sub_1E5DCC7CEA0(v38, (__int64)v43);
  v30 = *(_QWORD *)v7;
  v31 = v7[2];
  if ( (unsigned int)v30 >= 2 )
  {
    v38[0] = 0;
    v8 = sub_1E5DCC84BB0(v38, (__int64)v43);
    v44 = v8;
    v9 = *((volatile signed __int32 **)&v38[0] + 1);
    if ( *((_QWORD *)&v38[0] + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v38[0] + 1) + 8LL));
    v35 = v38[0];
    if ( v9 )
      _InterlockedIncrement(v9 + 2);
    v38[1] = 0;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      v8 = v44;
    }
    while ( 1 )
    {
      v1 = v35;
      if ( !(_QWORD)v35 || v8 )
      {
        v28 = *((volatile signed __int32 **)&v35 + 1);
        if ( *((_QWORD *)&v35 + 1) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
            if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
          }
        }
        if ( v9 )
        {
          if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
            if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
          }
        }
        sub_1E5DCCD2E40(*a1, a1[1], (a1[1] - *a1) >> 5, 0);
        goto LABEL_64;
      }
      sub_1E5DCC7C280((_DWORD *)v35, &v30, 3);
      v10 = v31;
      if ( v31 && (((_DWORD)v30 - 1) & 0xFFFFFFF7) != 0 )
        goto LABEL_67;
      if ( (_DWORD)v30 == 2 )
      {
        *(_QWORD *)&v41 = ".ss";
        *((_QWORD *)&v41 + 1) = 3;
        sub_1E5DCC881C0(WideCharStr, &v41);
        v4 |= 8u;
        v11 = (int *)(v1 + 32);
        v12 = (__m128i *)sub_1E5DCC7AD60(v1 + 32, (__int64)v39);
        v13 = WideCharStr;
        if ( v34 > 7 )
          v13 = *(WCHAR **)WideCharStr;
        v42[0] = v13;
        v42[1] = v33;
        v14 = sub_1E5DCC8E4F0(v12, (__int64)v42);
        sub_1E5DCC877E0((__int64)v39);
        sub_1E5DCC877E0((__int64)WideCharStr);
        if ( !v14 )
          break;
      }
LABEL_49:
      v26 = sub_1E5DCC7C410((__int64 *)&v35);
      if ( v26 )
        sub_1E5DCC7C0C0(v27, v26);
      v8 = v44;
    }
    if ( *(_QWORD *)(v1 + 56) > 7u )
      v11 = *(int **)v11;
    v15 = (char *)v11 + 2 * *(_QWORD *)(v1 + 48);
    v16 = (__int64)v15;
    v17 = sub_1E5DCC7A4E0(v11, v15);
    if ( v17 != (int *)v15 )
    {
      do
      {
        if ( *(_WORD *)v17 != 92 && *(_WORD *)v17 != 47 )
          break;
        v17 = (int *)((char *)v17 + 2);
      }
      while ( v17 != (int *)v15 );
      if ( v17 != (int *)v15 )
      {
        do
        {
          v18 = (int *)(v16 - 2);
          v19 = *(_WORD *)(v16 - 2);
          if ( v19 == 92 )
            break;
          if ( v19 == 47 )
            break;
          v16 -= 2;
        }
        while ( v17 != v18 );
      }
    }
    v20 = sub_1E5DD09F6A0(v16, v15, 58);
    v21 = (_WORD *)v20;
    if ( v16 != v20 )
    {
      v22 = (_WORD *)(v20 - 2);
      if ( (_WORD *)v16 != v22 )
      {
        if ( *v22 == 46 )
        {
          if ( (_WORD *)v16 == v22 - 1 && *(v22 - 1) == 46 )
            goto LABEL_41;
        }
        else
        {
          if ( (_WORD *)v16 == --v22 )
            goto LABEL_41;
          while ( *v22 != 46 )
          {
            if ( (_WORD *)v16 == --v22 )
              goto LABEL_41;
          }
        }
        v21 = v22;
      }
    }
LABEL_41:
    *(_OWORD *)WideCharStr = 0;
    v33 = 0;
    v34 = 0;
    sub_1E5DCC86CD0((unsigned __int64 *)WideCharStr, v16, ((__int64)v21 - v16) >> 1);
    v4 |= 0x70u;
    v23 = (__int128 *)sub_1E5DCC7AA90(WideCharStr, v39);
    sub_1E5DCC384D0(a1, v23);
    if ( v40.m128i_i64[1] > 0xFuLL )
    {
      v24 = (void *)v39[0];
      if ( (unsigned __int64)(v40.m128i_i64[1] + 1) >= 0x1000 )
      {
        v24 = *(void **)(v39[0] - 8);
        if ( v39[0] - (unsigned __int64)v24 - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_69:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCC8ECB9LL);
        }
      }
      sub_1E5DD09C290(v24);
    }
    v40 = v6;
    LOBYTE(v39[0]) = 0;
    if ( v34 > 7 )
    {
      v25 = *(void **)WideCharStr;
      if ( 2 * v34 + 2 >= 0x1000 )
      {
        v25 = *(void **)(*(_QWORD *)WideCharStr - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)WideCharStr - (_QWORD)v25 - 8LL) > 0x1F )
          goto LABEL_69;
      }
      sub_1E5DD09C290(v25);
    }
    goto LABEL_49;
  }
LABEL_64:
  sub_1E5DCC877E0((__int64)v43);
  return a1;
}


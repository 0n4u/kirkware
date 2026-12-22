// RVA 0x8E750  EA 0x1E5DCC8E750  size 1386
// name sub_1E5DCC8E750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC8E750(__int64 *a1)
{
  __int128 *v2; // rax
  int v3; // r12d
  void *v4; // rcx
  __m128i v5; // xmm6
  _DWORD *v6; // rax
  int v7; // eax
  volatile signed __int32 *v8; // r14
  __int64 v9; // rdi
  int *v10; // rsi
  __m128i *v11; // rax
  WCHAR *v12; // rcx
  int v13; // ebx
  char *v14; // rdi
  char *v15; // rbx
  int *v16; // rax
  int *v17; // r8
  __int16 v18; // cx
  __int64 traits; // rax
  char *v20; // r8
  char *v21; // rax
  __int128 *v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  volatile signed __int32 *v27; // rbx
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+38h] [rbp-C8h]
  WCHAR WideCharStr[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v33; // [rsp+58h] [rbp-A8h]
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _OWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  CHAR v38[16]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v39; // [rsp+C0h] [rbp-40h]
  __int128 v40; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v42[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v43; // [rsp+180h] [rbp+80h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v35 = 0;
  *(_QWORD *)&v35 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v35, "C:/secretservice/configs");
  v2 = &v35;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v2 = (__int128 *)v35;
  *(_QWORD *)&v34 = v2;
  *((_QWORD *)&v34 + 1) = si128.m128i_i64[0];
  sub_1E5DCC881C0(v42, &v34);
  v3 = 7;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v35;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v4 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v4);
  }
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v35) = 0;
  v6 = sub_1E5DCC7CEA0(v37, (__int64)v42);
  v29 = *(_QWORD *)v6;
  v30 = v6[2];
  if ( (unsigned int)v29 >= 2 )
  {
    v37[0] = 0;
    v7 = sub_1E5DCC84BB0(v37, (__int64)v42);
    v43 = v7;
    v8 = *((volatile signed __int32 **)&v37[0] + 1);
    if ( *((_QWORD *)&v37[0] + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v37[0] + 1) + 8LL));
    v34 = v37[0];
    if ( v8 )
      _InterlockedIncrement(v8 + 2);
    v37[1] = 0;
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      v7 = v43;
    }
    while ( 1 )
    {
      v9 = v34;
      if ( !(_QWORD)v34 || v7 )
      {
        v27 = *((volatile signed __int32 **)&v34 + 1);
        if ( *((_QWORD *)&v34 + 1) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 8LL), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
            if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
          }
        }
        if ( v8 )
        {
          if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
            if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
          }
        }
        sub_1E5DCCD2E40(*a1, a1[1], (a1[1] - *a1) >> 5, 0);
        goto LABEL_64;
      }
      sub_1E5DCC7C280((_DWORD *)v34, &v29, 3);
      if ( v30 && (((_DWORD)v29 - 1) & 0xFFFFFFF7) != 0 )
        sub_1E5DCC7C1B0((__int64)"directory_entry::status", v30, v9 + 32);
      if ( (_DWORD)v29 == 2 )
      {
        *(_QWORD *)&v40 = ".ss";
        *((_QWORD *)&v40 + 1) = 3;
        sub_1E5DCC881C0(WideCharStr, &v40);
        v3 |= 8u;
        v10 = (int *)(v9 + 32);
        v11 = (__m128i *)sub_1E5DCC7AD60(v9 + 32, (__int64)v38);
        v12 = WideCharStr;
        if ( v33 > 7 )
          v12 = *(WCHAR **)WideCharStr;
        v41[0] = v12;
        v41[1] = v32;
        v13 = sub_1E5DCC8E4F0(v11, (__int64)v41);
        sub_1E5DCC877E0((__int64)v38);
        sub_1E5DCC877E0((__int64)WideCharStr);
        if ( !v13 )
          break;
      }
LABEL_49:
      v25 = sub_1E5DCC7C410((__int64 *)&v34);
      if ( v25 )
        sub_1E5DCC7C0C0(v26, v25);
      v7 = v43;
    }
    if ( *(_QWORD *)(v9 + 56) > 7u )
      v10 = *(int **)v10;
    v14 = (char *)v10 + 2 * *(_QWORD *)(v9 + 48);
    v15 = v14;
    v16 = sub_1E5DCC7A4E0(v10, v14);
    if ( v16 != (int *)v14 )
    {
      do
      {
        if ( *(_WORD *)v16 != 92 && *(_WORD *)v16 != 47 )
          break;
        v16 = (int *)((char *)v16 + 2);
      }
      while ( v16 != (int *)v14 );
      if ( v16 != (int *)v14 )
      {
        do
        {
          v17 = (int *)(v15 - 2);
          v18 = *((_WORD *)v15 - 1);
          if ( v18 == 92 )
            break;
          if ( v18 == 47 )
            break;
          v15 -= 2;
        }
        while ( v16 != v17 );
      }
    }
    traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_2,unsigned short>(
               v15,
               v14,
               58);
    v20 = (char *)traits;
    if ( v15 != (char *)traits )
    {
      v21 = (char *)(traits - 2);
      if ( v15 != v21 )
      {
        if ( *(_WORD *)v21 == 46 )
        {
          if ( v15 == v21 - 2 && *((_WORD *)v21 - 1) == 46 )
            goto LABEL_41;
        }
        else
        {
          v21 -= 2;
          if ( v15 == v21 )
            goto LABEL_41;
          while ( *(_WORD *)v21 != 46 )
          {
            v21 -= 2;
            if ( v15 == v21 )
              goto LABEL_41;
          }
        }
        v20 = v21;
      }
    }
LABEL_41:
    *(_OWORD *)WideCharStr = 0;
    v32 = 0;
    v33 = 0;
    sub_1E5DCC86CD0(WideCharStr, v15, (v20 - v15) >> 1);
    v3 |= 0x70u;
    v22 = (__int128 *)sub_1E5DCC7AA90(WideCharStr, v38);
    sub_1E5DCC384D0(a1, v22);
    if ( v39.m128i_i64[1] > 0xFuLL )
    {
      v23 = *(void **)v38;
      if ( (unsigned __int64)(v39.m128i_i64[1] + 1) >= 0x1000 )
      {
        v23 = *(void **)(*(_QWORD *)v38 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v38 - (_QWORD)v23 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v23);
    }
    v39 = v5;
    v38[0] = 0;
    if ( v33 > 7 )
    {
      v24 = *(void **)WideCharStr;
      if ( 2 * v33 + 2 >= 0x1000 )
      {
        v24 = *(void **)(*(_QWORD *)WideCharStr - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)WideCharStr - (_QWORD)v24 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v24);
    }
    goto LABEL_49;
  }
LABEL_64:
  sub_1E5DCC877E0((__int64)v42);
  return a1;
}


// RVA 0x4BC210  EA 0x1E5DD0BC210  size 1288
// name sub_1E5DD0BC210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BC210(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  _QWORD *v6; // r14
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  void *v15; // r9
  HANDLE Thread; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  LARGE_INTEGER v19; // rbx
  LARGE_INTEGER v20; // rax
  LONGLONG v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int128 v30; // [rsp+30h] [rbp-59h]
  __int128 v31; // [rsp+40h] [rbp-49h]
  __int64 v32; // [rsp+58h] [rbp-31h] BYREF
  _QWORD *v33; // [rsp+60h] [rbp-29h]
  __int64 v34; // [rsp+68h] [rbp-21h]
  __int64 v35; // [rsp+70h] [rbp-19h]
  __int128 v36; // [rsp+78h] [rbp-11h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h]

  v5 = a3;
  v34 = a3;
  v6 = a2;
  v33 = a2;
  v35 = (__int64)a2;
  sub_1E5DCC2A700(a3, "no error", 8);
  if ( *(_BYTE *)(a1 + 272) )
  {
    *v6 = 0;
    v6[1] = 0;
    return v6;
  }
  v9 = *(_QWORD *)(a1 + 8);
  if ( !v9 || (v10 = *(_DWORD *)(v9 + 8)) == 0 )
LABEL_67:
    sub_1E5DCCD60F0();
  while ( 1 )
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v10 + 1, v10);
    if ( v11 == v10 )
      break;
    if ( !v10 )
      goto LABEL_67;
  }
  *(_QWORD *)&v30 = *(_QWORD *)a1;
  v12 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v30 + 1) = v12;
  v31 = 0;
  if ( v12 )
  {
    v31 = v30;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
  }
  v13 = *(_DWORD *)(a1 + 48);
  sub_1E5DCC0F400(&v36, a1 + 16);
  v14 = sub_1E5DD09BEE4(64);
  v15 = (void *)v14;
  v35 = v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = a1;
    *(_QWORD *)(v14 + 8) = 0;
    *(_QWORD *)(v14 + 16) = 0;
    if ( *((_QWORD *)&v31 + 1) )
    {
      *(_OWORD *)(v14 + 8) = v31;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 12LL));
    }
    *(_OWORD *)(v14 + 24) = v36;
    *(__m128i *)(v14 + 40) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v36) = 0;
    *(_DWORD *)(v14 + 56) = v13;
  }
  else
  {
    v15 = nullptr;
  }
  Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DD0BBBE0, v15, 0, nullptr);
  if ( Thread )
    CloseHandle(Thread);
  if ( !*(_BYTE *)(a1 + 272) )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(a1 + 56);
      sub_1E5DCCD6C60(&v32);
      v18 = v32;
      if ( v17 > 0 )
      {
        if ( v32 >= 0x7FFFFFFFFFFFFFFFLL - 1000000 * v17 )
          v18 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v18 = 1000000 * v17 + v32;
      }
      while ( 1 )
      {
        v19 = sub_1E5DD0A26E8();
        v20 = sub_1E5DD0A26CC();
        if ( v19.QuadPart == 10000000 )
          v21 = 100 * v20.QuadPart;
        else
          v21 = v19.QuadPart == 24000000
              ? 1000000000 * (v20.QuadPart / 24000000) + 1000000000 * (v20.QuadPart % 24000000) / 24000000
              : 1000000000 * (v20.QuadPart / v19.QuadPart) + 1000000000 * (v20.QuadPart % v19.QuadPart) / v19.QuadPart;
        if ( v21 >= v18 )
          break;
        v22 = v18 - v21;
        if ( v18 - v21 < 86400000000000LL )
        {
          v23 = v22 / 1000000;
          if ( 1000000 * (v22 / 1000000) < v22 )
            LODWORD(v23) = v23 + 1;
          Sleep(v23);
        }
        else
        {
          Sleep(0x5265C00u);
        }
      }
      v24 = *(_QWORD *)(a4 + 56);
      v6 = v33;
      v5 = v34;
      if ( !v24 )
        break;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24) )
        goto LABEL_39;
      if ( *(_BYTE *)(a1 + 272) )
        goto LABEL_37;
    }
LABEL_70:
    sub_1E5DD09D5FC();
  }
LABEL_37:
  v25 = *(_QWORD *)(a4 + 56);
  if ( !v25 )
    goto LABEL_70;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25) )
  {
    if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 192) )
    {
      if ( *(_DWORD *)(a1 + 268) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 268) = 2147483646;
        goto LABEL_66;
      }
      sub_1E5DD0A02D0(a1 + 192);
      if ( v5 != a1 + 160 )
      {
        v28 = a1 + 160;
        if ( *(_QWORD *)(a1 + 184) > 0xFu )
          v28 = *(_QWORD *)(a1 + 160);
        sub_1E5DCC2A700(v5, v28, *(_QWORD *)(a1 + 176));
      }
      if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 80) )
      {
        if ( *(_DWORD *)(a1 + 156) != 0x7FFFFFFF )
        {
          *v6 = 0;
          v6[1] = 0;
          v29 = *(_QWORD *)(a1 + 72);
          if ( v29 )
            _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
          *v6 = *(_QWORD *)(a1 + 64);
          v6[1] = *(_QWORD *)(a1 + 72);
          sub_1E5DD0A02D0(a1 + 80);
          if ( si128.m128i_i64[1] <= 0xFuLL )
            goto LABEL_43;
          v26 = (void *)v36;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
            goto LABEL_42;
          v27 = si128.m128i_i64[1] + 40;
          v26 = *(void **)(v36 - 8);
          if ( (unsigned __int64)(v36 - (_QWORD)v26 - 8) <= 0x1F )
            goto LABEL_42;
LABEL_68:
          sub_1E5DD0C1FF4(v26, v27);
        }
        *(_DWORD *)(a1 + 156) = 2147483646;
LABEL_66:
        sub_1E5DD0A0268(6);
      }
    }
    sub_1E5DD0A0268(5);
  }
LABEL_39:
  sub_1E5DCC2A700(v5, "cancellation requested", 22);
  *v6 = 0;
  v6[1] = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_43;
  v26 = (void *)v36;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v27 = si128.m128i_i64[1] + 40;
    v26 = *(void **)(v36 - 8);
    if ( (unsigned __int64)(v36 - (_QWORD)v26 - 8) > 0x1F )
      goto LABEL_68;
  }
LABEL_42:
  sub_1E5DD09C290(v26);
LABEL_43:
  if ( *((_QWORD *)&v31 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 12LL), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v31 + 1) + 8LL))(*((_QWORD *)&v31 + 1));
  }
  if ( *((_QWORD *)&v30 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (***((void (__fastcall ****)(_QWORD))&v30 + 1))(*((_QWORD *)&v30 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v30 + 1) + 8LL))(*((_QWORD *)&v30 + 1));
    }
  }
  return v6;
}


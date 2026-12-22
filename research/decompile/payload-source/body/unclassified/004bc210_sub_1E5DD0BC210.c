// RVA 0x4bc210  size 1288 B  kind function
// class -
// symbol sub_1E5DD0BC210  category unclassified
// body is Hex-Rays output, unmodified: 004bc210.c
// RVA 0x4BC210  EA 0x1E5DD0BC210  size 1288
// name sub_1E5DD0BC210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BC210(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  _QWORD *v6; // r14
  __int64 v8; // rcx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rax
  void *v16; // r9
  HANDLE Thread; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  LARGE_INTEGER v20; // rbx
  LARGE_INTEGER v21; // rax
  LONGLONG v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rdx
  const void *v29; // rdx
  __int64 v30; // rax
  __int128 v31; // [rsp+30h] [rbp-59h]
  __int128 v32; // [rsp+40h] [rbp-49h]
  __int64 v33; // [rsp+58h] [rbp-31h] BYREF
  _QWORD *v34; // [rsp+60h] [rbp-29h]
  __int64 v35; // [rsp+68h] [rbp-21h]
  __int64 v36; // [rsp+70h] [rbp-19h]
  __int128 v37; // [rsp+78h] [rbp-11h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h]

  v5 = a3;
  v35 = a3;
  v6 = a2;
  v34 = a2;
  v36 = (__int64)a2;
  sub_1E5DCC2A700(a3, "no error", 8u);
  v8 = *(unsigned __int8 *)(a1 + 272);
  if ( (_BYTE)v8 )
  {
    *v6 = 0;
    v6[1] = 0;
    return v6;
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( !v10 || (v11 = *(_DWORD *)(v10 + 8)) == 0 )
LABEL_67:
    sub_1E5DCCD60F0(v8, v10);
  while ( 1 )
  {
    v8 = (unsigned int)(v11 + 1);
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v8, v11);
    if ( v12 == v11 )
      break;
    if ( !v11 )
      goto LABEL_67;
  }
  *(_QWORD *)&v31 = *(_QWORD *)a1;
  v13 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v31 + 1) = v13;
  v32 = 0;
  if ( v13 )
  {
    v32 = v31;
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
  }
  v14 = *(_DWORD *)(a1 + 48);
  sub_1E5DCC0F400((__int64)&v37, a1 + 16);
  v15 = sub_1E5DD09BEE4(64);
  v16 = (void *)v15;
  v36 = v15;
  if ( v15 )
  {
    *(_QWORD *)v15 = a1;
    *(_QWORD *)(v15 + 8) = 0;
    *(_QWORD *)(v15 + 16) = 0;
    if ( *((_QWORD *)&v32 + 1) )
    {
      *(_OWORD *)(v15 + 8) = v32;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL));
    }
    *(_OWORD *)(v15 + 24) = v37;
    *(__m128i *)(v15 + 40) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v37) = 0;
    *(_DWORD *)(v15 + 56) = v14;
  }
  else
  {
    v16 = nullptr;
  }
  Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DD0BBBE0, v16, 0, nullptr);
  if ( Thread )
    CloseHandle(Thread);
  if ( !*(_BYTE *)(a1 + 272) )
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)(a1 + 56);
      sub_1E5DCCD6C60(&v33);
      v19 = v33;
      if ( v18 > 0 )
      {
        if ( v33 >= 0x7FFFFFFFFFFFFFFFLL - 1000000 * v18 )
          v19 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v19 = 1000000 * v18 + v33;
      }
      while ( 1 )
      {
        v20 = sub_1E5DD0A26E8();
        v21 = sub_1E5DD0A26CC();
        if ( v20.QuadPart == 10000000 )
          v22 = 100 * v21.QuadPart;
        else
          v22 = v20.QuadPart == 24000000
              ? 1000000000 * (v21.QuadPart / 24000000) + 1000000000 * (v21.QuadPart % 24000000) / 24000000
              : 1000000000 * (v21.QuadPart / v20.QuadPart) + 1000000000 * (v21.QuadPart % v20.QuadPart) / v20.QuadPart;
        if ( v22 >= v19 )
          break;
        v23 = v19 - v22;
        if ( v19 - v22 < 86400000000000LL )
        {
          v24 = v23 / 1000000;
          if ( 1000000 * (v23 / 1000000) < v23 )
            LODWORD(v24) = v24 + 1;
          Sleep(v24);
        }
        else
        {
          Sleep(0x5265C00u);
        }
      }
      v25 = *(_QWORD *)(a4 + 56);
      v6 = v34;
      v5 = v35;
      if ( !v25 )
        break;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25) )
        goto LABEL_39;
      if ( *(_BYTE *)(a1 + 272) )
        goto LABEL_37;
    }
LABEL_70:
    sub_1E5DD09D5FC();
  }
LABEL_37:
  v26 = *(_QWORD *)(a4 + 56);
  if ( !v26 )
    goto LABEL_70;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26) )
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
        v29 = (const void *)(a1 + 160);
        if ( *(_QWORD *)(a1 + 184) > 0xFu )
          v29 = *(const void **)(a1 + 160);
        sub_1E5DCC2A700(v5, v29, *(_QWORD *)(a1 + 176));
      }
      if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 80) )
      {
        if ( *(_DWORD *)(a1 + 156) != 0x7FFFFFFF )
        {
          *v6 = 0;
          v6[1] = 0;
          v30 = *(_QWORD *)(a1 + 72);
          if ( v30 )
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
          *v6 = *(_QWORD *)(a1 + 64);
          v6[1] = *(_QWORD *)(a1 + 72);
          sub_1E5DD0A02D0(a1 + 80);
          if ( si128.m128i_i64[1] <= 0xFuLL )
            goto LABEL_43;
          v27 = (void *)v37;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000 )
            goto LABEL_42;
          v28 = si128.m128i_i64[1] + 40;
          v27 = *(void **)(v37 - 8);
          if ( (unsigned __int64)(v37 - (_QWORD)v27 - 8) <= 0x1F )
            goto LABEL_42;
LABEL_68:
          sub_1E5DD0C1FF4(v27, v28);
        }
        *(_DWORD *)(a1 + 156) = 2147483646;
LABEL_66:
        sub_1E5DD0A0268(6);
      }
    }
    sub_1E5DD0A0268(5);
  }
LABEL_39:
  sub_1E5DCC2A700(v5, "cancellation requested", 0x16u);
  *v6 = 0;
  v6[1] = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_43;
  v27 = (void *)v37;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v28 = si128.m128i_i64[1] + 40;
    v27 = *(void **)(v37 - 8);
    if ( (unsigned __int64)(v37 - (_QWORD)v27 - 8) > 0x1F )
      goto LABEL_68;
  }
LABEL_42:
  operator_delete(v27);
LABEL_43:
  if ( *((_QWORD *)&v32 + 1)
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v32 + 1) + 8LL))(*((_QWORD *)&v32 + 1));
  }
  if ( *((_QWORD *)&v31 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (***((void (__fastcall ****)(_QWORD))&v31 + 1))(*((_QWORD *)&v31 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v31 + 1) + 8LL))(*((_QWORD *)&v31 + 1));
    }
  }
  return v6;
}


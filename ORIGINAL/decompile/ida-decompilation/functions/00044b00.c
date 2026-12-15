// RVA 0x44B00  EA 0x1E5DCC44B00  size 637
// name sub_1E5DCC44B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC44B00(__int64 a1, int a2, __int64 a3, ...)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  _BYTE *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  _QWORD *v12; // r8
  void *v13; // rcx
  unsigned __int64 v15[2]; // [rsp+38h] [rbp-61h] BYREF
  __m128i v16; // [rsp+48h] [rbp-51h]
  __int128 v17; // [rsp+58h] [rbp-41h] BYREF
  __m128i v18; // [rsp+68h] [rbp-31h]
  __int128 v19; // [rsp+78h] [rbp-21h] BYREF
  __m128i si128; // [rsp+88h] [rbp-11h]
  _QWORD v21[3]; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+17h]
  _BYTE *v23; // [rsp+B8h] [rbp+1Fh] BYREF
  unsigned __int64 v24; // [rsp+D0h] [rbp+37h]
  __int64 v25; // [rsp+118h] [rbp+7Fh] BYREF
  va_list va; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v25 = va_arg(va1, _QWORD);
  v19 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v19) = 0;
  v17 = 0;
  *(_QWORD *)&v17 = sub_1E5DCC108E0(0x20u);
  v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v17, "invalid_iterator");
  v6 = sub_1E5DCC17160((__int64 *)&v23, a2);
  LOBYTE(v25) = 46;
  sub_1E5DCC41630(v15, v7, &v17, va, v6);
  if ( v24 > 0xF )
  {
    v8 = v23;
    if ( v24 + 1 >= 0x1000 )
    {
      v8 = *((_BYTE **)v23 - 1);
      if ( (unsigned __int64)(v23 - v8 - 8) > 0x1F )
        goto LABEL_25;
    }
    sub_1E5DD09C290(v8);
  }
  sub_1E5DCC45F00(v21, v15, &v19, a3);
  if ( v16.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v15[0];
    if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v15[0] - 8);
      if ( v15[0] - (unsigned __int64)v9 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_27;
      }
    }
    sub_1E5DD09C290(v9);
  }
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v15[0]) = 0;
  if ( v18.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v10 = (void *)v17;
  if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v17 - 8);
    if ( (unsigned __int64)(v17 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_27:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_28;
    }
  }
  sub_1E5DD09C290(v10);
LABEL_13:
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v11 = (void *)v19;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v11 = *(void **)(v19 - 8);
    if ( (unsigned __int64)(v19 - (_QWORD)v11 - 8) > 0x1F )
    {
LABEL_28:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCC44D7CLL);
    }
  }
  sub_1E5DD09C290(v11);
LABEL_17:
  v12 = v21;
  if ( v22 > 0xF )
    v12 = (_QWORD *)v21[0];
  sub_1E5DCC3E6D0(a1, a2, (__int64)v12);
  if ( v22 > 0xF )
  {
    v13 = (void *)v21[0];
    if ( v22 + 1 < 0x1000 || (v13 = *(void **)(v21[0] - 8LL), (unsigned __int64)(v21[0] - (_QWORD)v13 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      return a1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_25:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return a1;
}

